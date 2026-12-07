/*
 * XREFs of ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AERTLockCurrentThread@@YAJXZ
 *     ?AERTUnlockCurrentThread@@YAJXZ
 *     ?AttachToMMCSS@CAudioPump@@AEAAXXZ
 *     ?CancelDeadline@CAudioPump@@AEAAXXZ
 *     ?CheckForPause@CAudioPump@@AEAAXXZ
 *     ?ResetEngineThreadPriority@@YAJPEAPEAXK@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SignalWorkCompleted@CAudioPump@@AEAAXXZ
 *     ?SignalWorkStarted@CAudioPump@@AEAAXXZ
 *     ?Yield@CAudioPump@@AEAA?AW4TEventType@1@PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0p_EtwEventWriteTransfer
 *     McTemplateU0pi_EtwEventWriteTransfer
 *     McTemplateU0pq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioPump::InputPumpWorkRoutine(CAudioPump *this)
{
  __int64 v2; // rcx
  void *v3; // rdx
  __int64 v4; // rsi
  void (__fastcall *v5)(__int64, HANDLE, char *); // rbx
  HANDLE CurrentThread; // rax
  __int64 v7; // rcx
  bool v8; // r15
  __int64 v9; // rcx
  __int64 v10; // r14
  bool v11; // si
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rcx
  double v22; // xmm0_8
  double v23; // xmm0_8
  unsigned __int64 v24; // rcx
  double v25; // xmm1_8
  double v26; // xmm0_8
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  bool v34; // cl
  __int64 v35; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+38h] [rbp-C8h] BYREF
  int v37; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+58h] [rbp-A8h] BYREF
  CAudioPump *v40; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+68h] [rbp-98h] BYREF
  __int64 v42; // [rsp+70h] [rbp-90h] BYREF
  CAudioPump *v43; // [rsp+78h] [rbp-88h] BYREF
  CAudioPump *v44; // [rsp+80h] [rbp-80h] BYREF
  __int128 v45; // [rsp+88h] [rbp-78h] BYREF
  __int128 v46; // [rsp+98h] [rbp-68h]
  __int64 v47; // [rsp+A8h] [rbp-58h]
  GUID v48; // [rsp+B0h] [rbp-50h]
  GUID ActivityId; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v50; // [rsp+D0h] [rbp-30h] BYREF
  CAudioPump **v51; // [rsp+E0h] [rbp-20h]
  __int64 v52; // [rsp+E8h] [rbp-18h]
  __int64 *v53; // [rsp+F0h] [rbp-10h]
  __int64 v54; // [rsp+F8h] [rbp-8h]
  __int64 *v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  _EVENT_DATA_DESCRIPTOR v57; // [rsp+110h] [rbp+10h] BYREF
  CAudioPump **v58; // [rsp+120h] [rbp+20h]
  __int64 v59; // [rsp+128h] [rbp+28h]
  int *v60; // [rsp+130h] [rbp+30h]
  __int64 v61; // [rsp+138h] [rbp+38h]
  _EVENT_DATA_DESCRIPTOR v62; // [rsp+140h] [rbp+40h] BYREF
  CAudioPump **v63; // [rsp+150h] [rbp+50h]
  __int64 v64; // [rsp+158h] [rbp+58h]

  v48 = (GUID)*((_OWORD *)this + 294);
  ActivityId = v48;
  EtwEventActivityIdControl(4u, &ActivityId);
  v35 = 0LL;
  v38 = 0LL;
  v36 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  if ( (byte_1400C4641 & 8) != 0 )
  {
    McTemplateU0pq_EtwEventWriteTransfer(v2, &AudioCore_Pump_Process_Start, (__int64)this, 0);
  }
  CAudioPump::AttachToMMCSS(this);
  v4 = *((_QWORD *)this + 586);
  if ( v4 )
  {
    v5 = *(void (__fastcall **)(__int64, HANDLE, char *))(*(_QWORD *)v4 + 40LL);
    CurrentThread = GetCurrentThread();
    v5(v4, CurrentThread, (char *)this + 4696);
  }
  wil::details::SetEvent(*((wil::details **)this + 33), v3);
  v8 = (int)AERTLockCurrentThread() >= 0;
  if ( (byte_1400C4641 & 8) != 0 )
  {
    McTemplateU0p_EtwEventWriteTransfer(v7, &AudioCore_Pump_Process_Stop, (__int64)this);
  }
  CAudioPump::Yield((__int64)this, (__int64)&v36);
  v36 = *((_QWORD *)this + 584);
  if ( (byte_1400C4641 & 8) != 0 )
  {
    McTemplateU0pq_EtwEventWriteTransfer(v9, &AudioCore_Pump_Process_Start, (__int64)this, 1);
  }
  while ( !*((_BYTE *)this + 76) )
  {
    v10 = 0LL;
    v11 = *((_BYTE *)this + 4680) == 0;
    CAudioPump::CheckForPause(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 84, 0, 0) )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, __int128 *))(**((_QWORD **)this + 26) + 24LL))(
        *((_QWORD *)this + 26),
        &v35,
        &v45);
      v15 = v35;
      if ( v35 <= 0 )
      {
        if ( (byte_1400C4641 & 4) != 0 )
        {
          McTemplateU0pi_EtwEventWriteTransfer(v13, v12, this, v35);
          v15 = v35;
        }
      }
      else
      {
        CAudioPump::SignalWorkStarted(this, v12, v14);
        v15 = v35;
        v10 = v35;
      }
      if ( v15 > 0 )
      {
        while ( !*((_BYTE *)this + 76) )
        {
          v11 = 1;
          v16 = v35;
          if ( v35 > 0 )
          {
            while ( !*((_BYTE *)this + 76) )
            {
              v17 = v35;
              if ( v35 > *((_QWORD *)this + 13) )
              {
                v17 = *((_QWORD *)this + 13);
              }
              v38 = v17;
              (*(void (__fastcall **)(_QWORD, __int64 *, __int128 *))(**((_QWORD **)this + 10) + 32LL))(
                *((_QWORD *)this + 10),
                &v38,
                &v45);
              v18 = (unsigned int)(int)(*((float *)this + 28) * (double)(int)v38 / 10000000.0 + 0.5);
              *((_QWORD *)&v45 + 1) += v18;
              *(_QWORD *)&v46 = v46 - v18;
              v16 = v35 - v38;
              v35 = v16;
              if ( v16 < *((_QWORD *)this + 13) / 2LL )
              {
                v16 = 0LL;
                v35 = 0LL;
                goto LABEL_23;
              }
              if ( v16 <= 0 )
              {
                goto LABEL_23;
              }
            }
            v16 = v35;
          }
LABEL_23:
          if ( !*((_QWORD *)this + 39) )
          {
            (*(void (__fastcall **)(_QWORD, __int64 *, __int128 *))(**((_QWORD **)this + 26) + 24LL))(
              *((_QWORD *)this + 26),
              &v35,
              &v45);
            v16 = v35;
            if ( v35 < *((_QWORD *)this + 13) / 2LL )
            {
              v35 = 0LL;
              break;
            }
          }
          if ( v16 <= 0 )
          {
            break;
          }
        }
      }
    }
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v21 = PerformanceCount.QuadPart - v36;
    if ( PerformanceCount.QuadPart - v36 < 0 )
    {
      v22 = (double)(int)(v21 & 1 | (v21 >> 1)) + (double)(int)(v21 & 1 | (v21 >> 1));
    }
    else
    {
      v22 = (double)(int)v21;
    }
    v23 = v22 * 10000000.0;
    v24 = g_u64QPCFrequency;
    if ( (g_u64QPCFrequency & 0x8000000000000000uLL) != 0LL )
    {
      v24 = g_u64QPCFrequency & 1;
      v25 = (double)(int)(v24 | (g_u64QPCFrequency >> 1)) + (double)(int)(v24 | (g_u64QPCFrequency >> 1));
    }
    else
    {
      v25 = (double)(int)g_u64QPCFrequency;
    }
    v26 = v23 / v25;
    v27 = (unsigned int)(int)v26;
    *((_QWORD *)this + 45) = v27;
    *((_QWORD *)this + 49) += v27;
    ++*((_DWORD *)this + 100);
    if ( (byte_1400C4641 & 8) != 0 )
    {
      v42 = *((_QWORD *)this + 44);
      v41 = (unsigned int)(int)v26;
      v40 = this;
      v51 = &v40;
      v52 = 8LL;
      v53 = &v41;
      v54 = 8LL;
      v55 = &v42;
      v56 = 8LL;
      McGenEventWrite_EtwEventWriteTransfer(v24, &AudioCore_Pump_ProcPassDuration, v20, 4u, &v50);
    }
    if ( v27 > *((_QWORD *)this + 44) && _InterlockedCompareExchange((volatile signed __int32 *)this + 84, 0, 0) )
    {
      *((_QWORD *)this + 48) = _InterlockedIncrement64((volatile signed __int64 *)this + 48);
    }
    else
    {
      _InterlockedExchange64((volatile __int64 *)this + 48, 0LL);
    }
    if ( v10 )
    {
      CAudioPump::SignalWorkCompleted(this, v19, v20);
    }
    if ( *((_BYTE *)this + 4680) )
    {
      if ( *((_BYTE *)this + 4760) )
      {
        _InterlockedExchange((volatile __int32 *)this + 1189, 2);
        WakeByAddressAll((char *)this + 4756);
        *((_BYTE *)this + 4760) = 0;
      }
      v34 = 0;
      if ( *((_DWORD *)this + 1189) == 1 )
      {
        v34 = v11;
      }
      *((_BYTE *)this + 4681) = v34;
    }
    (*(void (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10), v11);
    if ( (byte_1400C4641 & 8) != 0 )
    {
      v43 = this;
      v63 = &v43;
      v64 = 8LL;
      McGenEventWrite_EtwEventWriteTransfer(v28, &AudioCore_Pump_Process_Stop, v29, 2u, &v62);
    }
    CAudioPump::Yield((__int64)this, (__int64)&v36);
    v36 = *((_QWORD *)this + 584);
    if ( (byte_1400C4641 & 8) != 0 )
    {
      v37 = 2;
      v44 = this;
      v58 = &v44;
      v59 = 8LL;
      v60 = &v37;
      v61 = 4LL;
      McGenEventWrite_EtwEventWriteTransfer(v30, &AudioCore_Pump_Process_Start, v31, 3u, &v57);
    }
  }
  CAudioPump::CancelDeadline(this);
  ResetEngineThreadPriority((void **)this + 29, *((_DWORD *)this + 61));
  *((_DWORD *)this + 61) = 0;
  if ( v8 )
  {
    AERTUnlockCurrentThread();
  }
  if ( (byte_1400C4641 & 8) != 0 )
  {
    McTemplateU0p_EtwEventWriteTransfer(v32, &AudioCore_Pump_Process_Stop, (__int64)this);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
