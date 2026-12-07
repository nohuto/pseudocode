/*
 * XREFs of ?SetDeadlineForNextProcessingPass@CAudioPump@@AEAAXXZ
 * Callers:
 *     ?SignalWorkCompleted@CAudioPump@@AEAAXXZ
 * Callees:
 *     ?UpdateProcessingStart@CAudioPump@@AEAA_JXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0pqit_EtwEventWriteTransfer
 */

void __fastcall CAudioPump::SetDeadlineForNextProcessingPass(CAudioPump *this)
{
  __int64 v1; // rax
  float v3; // xmm0_4
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 updated; // rcx
  __int64 v7; // rdi
  double LowPart; // xmm0_8
  unsigned __int64 v9; // rcx
  double v10; // xmm0_8
  double v11; // xmm1_8
  __int64 v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // r8
  int v17; // r14d
  void *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // [rsp+28h] [rbp-81h]
  int v21; // [rsp+30h] [rbp-79h] BYREF
  int v22; // [rsp+38h] [rbp-71h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-69h] BYREF
  __int64 v24; // [rsp+48h] [rbp-61h] BYREF
  CAudioPump *v25; // [rsp+50h] [rbp-59h] BYREF
  __int64 v26; // [rsp+58h] [rbp-51h] BYREF
  __int64 v27; // [rsp+60h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+70h] [rbp-39h] BYREF
  CAudioPump **v29; // [rsp+80h] [rbp-29h]
  __int64 v30; // [rsp+88h] [rbp-21h]
  int *v31; // [rsp+90h] [rbp-19h]
  __int64 v32; // [rsp+98h] [rbp-11h]
  __int64 *v33; // [rsp+A0h] [rbp-9h]
  __int64 v34; // [rsp+A8h] [rbp-1h]
  __int64 *v35; // [rsp+B0h] [rbp+7h]
  __int64 v36; // [rsp+B8h] [rbp+Fh]
  int *v37; // [rsp+C0h] [rbp+17h]
  __int64 v38; // [rsp+C8h] [rbp+1Fh]

  v1 = *((_QWORD *)this + 13);
  if ( CAudioPump::InputPumpWorkRoutine == *((unsigned int (__fastcall **)(CAudioPump *))this + 27) )
  {
    v3 = FLOAT_0_5;
    v4 = 20000LL;
  }
  else
  {
    v3 = FLOAT_0_60000002;
    v4 = 50000LL;
  }
  v5 = (unsigned int)(int)(float)(v3 * (float)(int)v1);
  if ( v1 >= 1000000 )
  {
    updated = *((_QWORD *)this + 583);
  }
  else
  {
    updated = CAudioPump::UpdateProcessingStart(this);
  }
  v7 = updated + *((_QWORD *)this + 13);
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  if ( PerformanceCount.QuadPart < 0 )
  {
    LowPart = (double)(int)(PerformanceCount.LowPart & 1 | ((unsigned __int64)PerformanceCount.QuadPart >> 1))
            + (double)(int)(PerformanceCount.LowPart & 1 | ((unsigned __int64)PerformanceCount.QuadPart >> 1));
  }
  else
  {
    LowPart = (double)(int)PerformanceCount.LowPart;
  }
  v9 = g_u64QPCFrequency;
  v10 = LowPart * 10000000.0;
  if ( (g_u64QPCFrequency & 0x8000000000000000uLL) != 0LL )
  {
    v9 = g_u64QPCFrequency & 1;
    v11 = (double)(int)(v9 | (g_u64QPCFrequency >> 1)) + (double)(int)(v9 | (g_u64QPCFrequency >> 1));
  }
  else
  {
    v11 = (double)(int)g_u64QPCFrequency;
  }
  v12 = (unsigned int)(int)(v10 / v11);
  v13 = v7 - v12 + v5 - 20000;
  if ( v13 < 0 )
  {
    if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
    {
      LODWORD(v20) = 1;
      McTemplateU0pqit_EtwEventWriteTransfer(
        v9,
        (const EVENT_DESCRIPTOR *)"v",
        (__int64)this,
        *((_DWORD *)this + 61),
        v13,
        v20);
    }
    v13 = 0LL;
  }
  v14 = *((unsigned int *)this + 60);
  v24 = 0LL;
  v15 = v13 - v4;
  if ( v13 - v4 <= 0 )
  {
    v15 = 0LL;
  }
  v17 = RtwqSetDeadline2(v14, v13 + v12, v15 + v12, (__int64)&v24);
  if ( v17 >= 0 )
  {
    v18 = (void *)*((_QWORD *)this + 31);
    if ( v18 )
    {
      RtwqCancelDeadline(v18);
    }
  }
  v19 = v24;
  *((_QWORD *)this + 31) = v24;
  if ( (byte_1400E5EC1 & 8) != 0 )
  {
    v27 = (unsigned int)v13;
    v26 = (unsigned int)v15;
    v21 = *((_DWORD *)this + 61);
    v29 = &v25;
    v31 = &v21;
    v33 = &v26;
    v35 = &v27;
    v37 = &v22;
    v22 = v17;
    v25 = this;
    v30 = 8LL;
    v32 = 4LL;
    v34 = 8LL;
    v36 = 8LL;
    v38 = 4LL;
    McGenEventWrite_EtwEventWriteTransfer(v19, &AudioCore_Pump_SetDeadline, v16, 6u, &v28);
  }
}
