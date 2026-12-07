/*
 * XREFs of ?StartInactiveTimer@CAudioSession@@QEAAXXZ
 * Callers:
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 *     ?FinishConstruction@CAudioSession@@UEAAJPEAVCAudioSessionManager@@PEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKU_GUID@@@Z
 *     ?NewState@CAudioSession@@MEAAXW4_AudioSessionState@@@Z
 * Callees:
 *     ??$?4U?$default_delete@U_RecurringTask@@@std@@$0A@@?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$_Construct_in_place@V?$function@$$A6AXXZ@std@@AEAV12@@std@@YAXAEAV?$function@$$A6AXXZ@0@0@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@U_RecurringTask@@@std@@QEBAXPEAU_RecurringTask@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAudioSession::StartInactiveTimer(CAudioSession *this)
{
  _RTL_CRITICAL_SECTION *v2; // r15
  __int64 v3; // rsi
  __int64 v4; // r12
  _QWORD *v5; // r14
  signed int v6; // ebx
  PTP_POOL Threadpool; // rax
  signed int v8; // eax
  PTP_CLEANUP_GROUP ThreadpoolCleanupGroup; // rax
  signed int v10; // eax
  PTP_TIMER *v11; // rax
  __int64 v12; // rcx
  PTP_TIMER *v13; // rdi
  _QWORD *v14; // rdx
  HANDLE ProcessHeap; // rax
  _DWORD *v16; // rax
  _DWORD *v17; // rbx
  volatile signed __int32 *v18; // r14
  _BYTE *v19; // rdx
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v21; // rsi
  signed int LastError; // eax
  signed int v23; // eax
  _QWORD v24[7]; // [rsp+20h] [rbp-59h] BYREF
  _QWORD *v25; // [rsp+58h] [rbp-21h]
  _BYTE v26[56]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE *v27; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  _FILETIME pftDueTime; // [rsp+E8h] [rbp+6Fh] BYREF
  PTP_TIMER *v30; // [rsp+F0h] [rbp+77h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 560);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 14);
  v3 = (*(__int64 (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 120LL))(g_AudioService);
  v24[0] = off_180171B00;
  v24[1] = this;
  v25 = v24;
  v4 = *((unsigned int *)this + 60);
  v5 = 0LL;
  v6 = 0;
  if ( std::_Atomic_storage<bool,1>::load(v3 + 80) )
  {
    goto LABEL_19;
  }
  if ( *(_QWORD *)v3 )
  {
LABEL_13:
    v11 = (PTP_TIMER *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v11;
    if ( v11 )
    {
      *v11 = 0LL;
      v11[1] = 0LL;
      v11[2] = 0LL;
    }
    else
    {
      v13 = 0LL;
    }
    v30 = v13;
    if ( v13 )
    {
      v27 = 0LL;
      if ( v25 )
      {
        v27 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD *, _BYTE *))*v25)(v25, v26);
      }
      v13[3] = (PTP_TIMER)v3;
      ProcessHeap = GetProcessHeap();
      v16 = HeapAlloc(ProcessHeap, 0, 0x50uLL);
      v17 = v16;
      if ( v16 )
      {
        v16[2] = 1;
        v16[3] = 1;
        *(_QWORD *)v16 = &std::_Ref_count_obj2<std::function<long (SystemEffectDescriptor *,SystemEffectChainDescriptor *)>>::`vftable';
        std::_Construct_in_place<std::function<void (void)>,std::function<void (void)> &>(
          (__int64)(v16 + 4),
          (__int64)v26);
      }
      else
      {
        v17 = 0LL;
      }
      v13[1] = (PTP_TIMER)(v17 + 4);
      v18 = (volatile signed __int32 *)v13[2];
      v13[2] = (PTP_TIMER)v17;
      if ( v18 )
      {
        if ( _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
          if ( _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
          }
        }
      }
      v5 = v13[1];
      v6 = v5 == 0LL ? 0x8007000E : 0;
      v12 = (__int64)v27;
      if ( v27 )
      {
        v19 = v26;
        LOBYTE(v19) = v27 != v26;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v27 + 32LL))(v27, v19);
        v27 = 0LL;
      }
      if ( !v5 )
      {
        goto LABEL_17;
      }
      ThreadpoolTimer = CreateThreadpoolTimer(CSerialWorkQueue::TimerCallback, v13, (PTP_CALLBACK_ENVIRON)(v3 + 8));
      v21 = ThreadpoolTimer;
      v5 = 0LL;
      if ( ThreadpoolTimer )
      {
        v6 = 0;
        *v13 = ThreadpoolTimer;
      }
      else
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
        {
          v6 = (unsigned __int16)LastError | 0x80070000;
        }
        *v13 = 0LL;
        if ( v6 < 0 )
        {
          goto LABEL_17;
        }
      }
      pftDueTime = (_FILETIME)(-10000 * v4);
      SetThreadpoolTimer(v21, &pftDueTime, 0, 0);
      std::unique_ptr<_RecurringTask>::operator=<std::default_delete<_RecurringTask>,0>(
        (__int64 *)this + 75,
        (__int64 *)&v30);
    }
    else
    {
      v6 = -2147024882;
    }
LABEL_17:
    if ( v30 )
    {
      std::default_delete<_RecurringTask>::operator()(v12, (__int64)v30);
    }
    goto LABEL_19;
  }
  Threadpool = CreateThreadpool(0LL);
  *(_QWORD *)v3 = Threadpool;
  if ( Threadpool )
  {
    goto LABEL_11;
  }
  v23 = GetLastError();
  v6 = v23;
  if ( v23 > 0 )
  {
    v6 = (unsigned __int16)v23 | 0x80070000;
  }
  if ( v6 >= 0 )
  {
LABEL_11:
    if ( SetThreadpoolThreadMinimum(*(PTP_POOL *)v3, 1u) )
    {
      goto LABEL_51;
    }
    v8 = GetLastError();
    v6 = v8;
    if ( v8 > 0 )
    {
      v6 = (unsigned __int16)v8 | 0x80070000;
    }
    if ( v6 >= 0 )
    {
LABEL_51:
      ThreadpoolCleanupGroup = CreateThreadpoolCleanupGroup();
      *(_QWORD *)(v3 + 120) = ThreadpoolCleanupGroup;
      if ( ThreadpoolCleanupGroup )
      {
        goto LABEL_12;
      }
      v10 = GetLastError();
      v6 = v10;
      if ( v10 > 0 )
      {
        v6 = (unsigned __int16)v10 | 0x80070000;
      }
      if ( v6 >= 0 )
      {
LABEL_12:
        SetThreadpoolThreadMaximum(*(PTP_POOL *)v3, 1u);
        *(_QWORD *)(v3 + 16) = *(_QWORD *)v3;
        *(_QWORD *)(v3 + 24) = *(_QWORD *)(v3 + 120);
        *(_QWORD *)(v3 + 32) = 0LL;
        goto LABEL_13;
      }
    }
  }
LABEL_19:
  if ( v25 )
  {
    v14 = v24;
    LOBYTE(v14) = v25 != v24;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v25 + 32LL))(v25, v14);
    v25 = v5;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3809LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
