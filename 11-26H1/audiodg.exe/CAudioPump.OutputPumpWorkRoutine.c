/*
 * XREFs of ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AERTLockCurrentThread@@YAJXZ
 *     ?AERTUnlockCurrentThread@@YAJXZ
 *     ?AttachToMMCSS@CAudioPump@@AEAAXXZ
 *     ?CancelDeadline@CAudioPump@@AEAAXXZ
 *     ?CancelTimer@CAudioPump@@AEAAXPEAX@Z
 *     ?CheckForPause@CAudioPump@@AEAAXXZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?ResetEngineThreadPriority@@YAJPEAPEAXK@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SignalWorkCompleted@CAudioPump@@AEAAXXZ
 *     ?UpdatePresentationTimestamp@CAudioPump@@AEAAXXZ
 *     ?Yield@CAudioPump@@AEAA?AW4TEventType@1@PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0p_EtwEventWriteTransfer
 *     McTemplateU0pi_EtwEventWriteTransfer
 *     McTemplateU0pq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAudioPump::OutputPumpWorkRoutine(CAudioPump *this)
{
  __int64 v2; // rcx
  void *v3; // rdx
  __int64 *v4; // rdi
  __int64 v5; // rbx
  HANDLE CurrentThread; // rax
  __int64 v7; // rcx
  bool v8; // r12
  __int64 v9; // rcx
  int v10; // r15d
  DWORD LastError; // esi
  signed __int32 v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rsi
  LARGE_INTEGER *v19; // rax
  const EVENT_DESCRIPTOR *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  void (__fastcall *v24)(__int64, __int64); // rax
  void *v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned __int64 v28; // rcx
  double v29; // xmm0_8
  double v30; // xmm0_8
  unsigned __int64 v31; // rcx
  double v32; // xmm1_8
  double v33; // xmm0_8
  __int64 v34; // rsi
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rcx
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // esi
  CAudioPump *v45; // rcx
  void *v46; // rdx
  wil::details *v47; // rcx
  __int64 v48; // rcx
  void *v49; // rax
  wil::details *v50; // rcx
  __int64 v51; // rcx
  int v52; // eax
  const char *v53; // [rsp+28h] [rbp-D8h]
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp-D0h] BYREF
  CAudioPump *v55; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v56; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v57; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v58; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v59; // [rsp+58h] [rbp-A8h] BYREF
  BOOL v60; // [rsp+60h] [rbp-A0h]
  __int64 v61; // [rsp+68h] [rbp-98h] BYREF
  __int128 v62; // [rsp+70h] [rbp-90h] BYREF
  __int128 v63; // [rsp+80h] [rbp-80h]
  __int64 v64; // [rsp+90h] [rbp-70h]
  __int128 v65; // [rsp+98h] [rbp-68h]
  GUID ActivityId; // [rsp+A8h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v67; // [rsp+C0h] [rbp-40h] BYREF
  CAudioPump **p_PerformanceCount; // [rsp+D0h] [rbp-30h]
  __int64 v69; // [rsp+D8h] [rbp-28h]
  LARGE_INTEGER *v70; // [rsp+E0h] [rbp-20h]
  __int64 v71; // [rsp+E8h] [rbp-18h]
  CAudioPump **v72; // [rsp+F0h] [rbp-10h]
  __int64 v73; // [rsp+F8h] [rbp-8h]
  LARGE_INTEGER *v74; // [rsp+100h] [rbp+0h]
  __int64 v75; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v65 = *((_OWORD *)this + 294);
  ActivityId = (GUID)*((_OWORD *)this + 294);
  EtwEventActivityIdControl(4u, &ActivityId);
  v58 = 0LL;
  v61 = 0LL;
  v59 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  if ( (byte_1400E5EC1 & 8) != 0 )
  {
    McTemplateU0pq_EtwEventWriteTransfer(v2, &AudioCore_Pump_Process_Start, (__int64)this, 3);
  }
  *((_DWORD *)this + 85) = 40;
  CAudioPump::AttachToMMCSS(this);
  v4 = (__int64 *)*((_QWORD *)this + 586);
  if ( v4 )
  {
    v5 = *v4;
    CurrentThread = GetCurrentThread();
    (*(void (__fastcall **)(__int64 *, HANDLE, char *))(v5 + 40))(v4, CurrentThread, (char *)this + 4696);
  }
  wil::details::SetEvent(*((wil::details **)this + 33), v3);
  v8 = (int)AERTLockCurrentThread() >= 0;
  v60 = v8;
  if ( (byte_1400E5EC1 & 8) != 0 )
  {
    McTemplateU0p_EtwEventWriteTransfer(v7, &AudioCore_Pump_Process_Stop, (__int64)this);
  }
  v10 = CAudioPump::Yield((__int64)this, (unsigned __int64 *)&v59);
  if ( (byte_1400E5EC1 & 8) != 0 )
  {
    McTemplateU0pq_EtwEventWriteTransfer(v9, &AudioCore_Pump_Process_Start, (__int64)this, 4);
  }
  v59 = *((_QWORD *)this + 584);
  if ( !*((_BYTE *)this + 76) )
  {
    while ( 1 )
    {
      if ( !*((_BYTE *)this + 4680) )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
        if ( *((_BYTE *)this + 76) )
        {
          if ( this != (CAudioPump *)-168LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
          }
        }
        else
        {
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
          v55 = (CAudioPump *)((char *)this + 128);
          if ( this != (CAudioPump *)-168LL )
          {
            LastError = GetLastError();
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
            SetLastError(LastError);
          }
          v56 = 0LL;
          v12 = _InterlockedCompareExchange((volatile signed __int32 *)this + 84, 0, 0) - 1;
          if ( v12 )
          {
            if ( v12 == 1 )
            {
              *((_DWORD *)this + 85) = 40;
            }
          }
          else
          {
            v41 = *((_DWORD *)this + 85);
            if ( v41 && (v42 = v41 - 1, (*((_DWORD *)this + 85) = v42) == 0)
              || CAudioPump::InputPumpWorkRoutine == *((unsigned int (__fastcall **)(CAudioPump *))this + 27)
              || *((_BYTE *)this + 4680) )
            {
              *((_DWORD *)this + 85) = 40;
              v43 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 40LL))(*((_QWORD *)this + 26));
              v44 = 0;
              if ( v43 != -2147418113 )
              {
                v44 = v43;
              }
              wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                735LL,
                (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
                (const char *)(unsigned int)v44,
                (unsigned __int64)"SetPinInactive failed",
                v53);
              if ( v44 >= 0 )
              {
                _InterlockedExchange((volatile __int32 *)this + 84, 0);
                CAudioPump::CancelTimer(v45, *((void **)this + 37));
                CAudioPump::CancelDeadline(this);
                v51 = *((_QWORD *)this + 41);
                if ( v51 )
                {
                  v52 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v51 + 24LL))(v51);
                  if ( v52 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      751LL,
                      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
                      (const char *)(unsigned int)v52);
                  }
                }
              }
              else
              {
                CAudioPump::CancelTimer(v45, *((void **)this + 37));
                CAudioPump::CancelDeadline(this);
              }
              v47 = (wil::details *)*((_QWORD *)this + 54);
              if ( v47 )
              {
                wil::details::SetEvent(v47, v46);
              }
            }
          }
          if ( this != (CAudioPump *)-128LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
          }
        }
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
      switch ( v10 )
      {
        case 2:
          if ( *((_BYTE *)this + 4680) )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10), 1LL);
            goto LABEL_48;
          }
          break;
        case 32:
          if ( *((_BYTE *)this + 4680) )
          {
            CAudioPump::UpdatePresentationTimestamp(this);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10), 0LL);
LABEL_99:
            v50 = (wil::details *)*((_QWORD *)this + 54);
            if ( v50 )
            {
              wil::details::SetEvent(v50, v25);
            }
            goto LABEL_48;
          }
          break;
        case 16:
          if ( *((_BYTE *)this + 4680) )
          {
            CAudioPump::UpdatePresentationTimestamp(this);
            CAudioPump::CheckForPause(this);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10), 0LL);
            goto LABEL_48;
          }
          break;
        default:
          if ( *((_BYTE *)this + 4680) )
          {
            goto LABEL_26;
          }
          break;
      }
      v13 = 0LL;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 84, 0, 0) )
      {
        goto LABEL_46;
      }
LABEL_26:
      if ( (byte_1400E5EC1 & 8) != 0 )
      {
        PerformanceCount.QuadPart = (LONGLONG)this;
        p_PerformanceCount = (CAudioPump **)&PerformanceCount;
        v69 = 8LL;
        McGenEventWrite_EtwEventWriteTransfer(v13, &AudioCore_Pump_GetCurrentPaddingStart, v14, 2u, &v67);
      }
      (*(void (__fastcall **)(_QWORD, __int64 *, __int128 *))(**((_QWORD **)this + 26) + 24LL))(
        *((_QWORD *)this + 26),
        &v58,
        &v62);
      if ( HIDWORD(v64) )
      {
        v16 = *((_QWORD *)this + 13);
        if ( *((_QWORD *)this + 39) )
        {
          if ( v58 )
          {
            v18 = 0LL;
            if ( v16 + *((_QWORD *)this + 28) - v58 > 0 )
            {
              v18 = *((_QWORD *)this + 13);
            }
          }
          else
          {
            v18 = 2 * v16;
          }
        }
        else
        {
          v18 = v16 + *((_QWORD *)this + 28) - v58;
          v15 = v18 % v16;
          if ( v18 % v16 )
          {
            v18 = v16 + v16 + *((_QWORD *)this + 28) - v58 - v18 % v16;
          }
        }
      }
      else
      {
        v58 = 0LL;
        v18 = 0LL;
      }
      if ( (byte_1400E5EC1 & 8) != 0 )
      {
        v56 = v18;
        v57 = v58;
        PerformanceCount.QuadPart = (LONGLONG)this;
        p_PerformanceCount = (CAudioPump **)&PerformanceCount;
        v69 = 8LL;
        v70 = (LARGE_INTEGER *)&v57;
        v71 = 8LL;
        v72 = (CAudioPump **)&v56;
        v73 = 8LL;
        McGenEventWrite_EtwEventWriteTransfer(v16, &AudioCore_Pump_GetCurrentPaddingStop, v17, 4u, &v67);
      }
      if ( !v18 )
      {
        goto LABEL_67;
      }
      *((_BYTE *)this + 74) = 1;
      v16 = *((_QWORD *)this + 46);
      if ( v16 && v16 < 10000 )
      {
        if ( (byte_1400E5EC1 & 8) != 0 )
        {
          PerformanceCount.LowPart = *((unsigned __int8 *)this + 75);
          v55 = (CAudioPump *)v16;
          LODWORD(v57) = *((_DWORD *)this + 61);
          v56 = (__int64)this;
          p_PerformanceCount = (CAudioPump **)&v56;
          v70 = (LARGE_INTEGER *)&v57;
          v72 = &v55;
          v19 = &PerformanceCount;
          v20 = (const EVENT_DESCRIPTOR *)&AudioCore_Pump_MMBufferingSkippedStart;
LABEL_40:
          v74 = v19;
          v69 = 8LL;
          v71 = 4LL;
          v73 = 8LL;
          v75 = 4LL;
          McGenEventWrite_EtwEventWriteTransfer(v16, v20, v17, 5u, &v67);
        }
      }
      else if ( !*((_BYTE *)this + 75) )
      {
        RtwqSetLongRunning(*((_DWORD *)this + 60), 1);
        *((_BYTE *)this + 75) = 1;
        if ( (byte_1400E5EC1 & 8) != 0 )
        {
          LODWORD(v57) = 1;
          v56 = *((_QWORD *)this + 46);
          PerformanceCount.LowPart = *((_DWORD *)this + 61);
          v55 = this;
          p_PerformanceCount = &v55;
          v70 = &PerformanceCount;
          v72 = (CAudioPump **)&v56;
          v19 = (LARGE_INTEGER *)&v57;
          v20 = (const EVENT_DESCRIPTOR *)&AudioCore_Pump_MMBufferingStart;
          goto LABEL_40;
        }
      }
      if ( v18 > 0 && (int)(*((float *)this + 28) * (double)(int)v18 / 10000000.0 + 0.5) )
      {
        do
        {
          v21 = *((_QWORD *)this + 13);
          if ( v18 <= v21 )
          {
            v21 = v18;
          }
          v61 = v21;
          (*(void (__fastcall **)(_QWORD, __int64 *, __int128 *))(**((_QWORD **)this + 10) + 32LL))(
            *((_QWORD *)this + 10),
            &v61,
            &v62);
          v22 = (unsigned int)(int)(*((float *)this + 28) * (double)(int)v61 / 10000000.0 + 0.5);
          *(_QWORD *)&v63 = v22 + v63;
          *((_QWORD *)&v62 + 1) += v22;
          v18 -= v61;
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 32LL))(*((_QWORD *)this + 26));
        }
        while ( (int)(*((float *)this + 28) * (double)(int)v18 / 10000000.0 + 0.5) );
        goto LABEL_46;
      }
LABEL_67:
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        McTemplateU0pi_EtwEventWriteTransfer(v16, v15, this, v18);
      }
      if ( !*((_QWORD *)this + 39) && v58 > 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 32LL))(*((_QWORD *)this + 26));
      }
LABEL_46:
      v23 = *((_QWORD *)this + 10);
      v24 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 48LL);
      if ( v10 == 4 )
      {
        v24(v23, 0LL);
        v48 = *((_QWORD *)this + 53);
        if ( v48 )
        {
          v49 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 24LL))(v48);
          SetEvent(v49);
        }
        goto LABEL_48;
      }
      v24(v23, 1LL);
      if ( v10 == 32 )
      {
        goto LABEL_99;
      }
LABEL_48:
      PerformanceCount.QuadPart = 0LL;
      QueryPerformanceCounter(&PerformanceCount);
      v28 = PerformanceCount.QuadPart - v59;
      if ( PerformanceCount.QuadPart - v59 < 0 )
      {
        v29 = (double)(int)(v28 & 1 | (v28 >> 1)) + (double)(int)(v28 & 1 | (v28 >> 1));
      }
      else
      {
        v29 = (double)(int)v28;
      }
      v30 = v29 * 10000000.0;
      v31 = g_u64QPCFrequency;
      if ( (g_u64QPCFrequency & 0x8000000000000000uLL) != 0LL )
      {
        v31 = g_u64QPCFrequency & 1;
        v32 = (double)(int)(v31 | (g_u64QPCFrequency >> 1)) + (double)(int)(v31 | (g_u64QPCFrequency >> 1));
      }
      else
      {
        v32 = (double)(int)g_u64QPCFrequency;
      }
      v33 = v30 / v32;
      v34 = (unsigned int)(int)v33;
      *((_QWORD *)this + 45) = v34;
      *((_QWORD *)this + 49) += v34;
      ++*((_DWORD *)this + 100);
      if ( (byte_1400E5EC1 & 8) != 0 )
      {
        v57 = *((_QWORD *)this + 44);
        v56 = (unsigned int)(int)v33;
        v55 = this;
        p_PerformanceCount = &v55;
        v69 = 8LL;
        v70 = (LARGE_INTEGER *)&v56;
        v71 = 8LL;
        v72 = (CAudioPump **)&v57;
        v73 = 8LL;
        McGenEventWrite_EtwEventWriteTransfer(v31, &AudioCore_Pump_ProcPassDuration, v27, 4u, &v67);
      }
      if ( v34 > *((_QWORD *)this + 44) && _InterlockedCompareExchange((volatile signed __int32 *)this + 84, 0, 0) )
      {
        *((_QWORD *)this + 48) = _InterlockedIncrement64((volatile signed __int64 *)this + 48);
      }
      else
      {
        _InterlockedExchange64((volatile __int64 *)this + 48, 0LL);
      }
      CAudioPump::SignalWorkCompleted(this, v26, v27);
      if ( (byte_1400E5EC1 & 8) != 0 )
      {
        v55 = this;
        p_PerformanceCount = &v55;
        v69 = 8LL;
        McGenEventWrite_EtwEventWriteTransfer(v35, &AudioCore_Pump_Process_Stop, v36, 2u, &v67);
      }
      v10 = CAudioPump::Yield((__int64)this, (unsigned __int64 *)&v59);
      v38 = *((_QWORD *)this + 584);
      v59 = v38;
      if ( (byte_1400E5EC1 & 8) != 0 )
      {
        PerformanceCount.LowPart = 5;
        v55 = this;
        p_PerformanceCount = &v55;
        v69 = 8LL;
        v70 = &PerformanceCount;
        v71 = 4LL;
        McGenEventWrite_EtwEventWriteTransfer(v38, &AudioCore_Pump_Process_Start, v37, 3u, &v67);
      }
      if ( *((_BYTE *)this + 76) )
      {
        v8 = v60;
        break;
      }
    }
  }
  CAudioPump::CancelDeadline(this);
  ResetEngineThreadPriority((void **)this + 29, *((_DWORD *)this + 61));
  *((_DWORD *)this + 61) = 0;
  if ( v8 )
  {
    AERTUnlockCurrentThread();
  }
  if ( (byte_1400E5EC1 & 8) != 0 )
  {
    McTemplateU0p_EtwEventWriteTransfer(v39, &AudioCore_Pump_Process_Stop, (__int64)this);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
