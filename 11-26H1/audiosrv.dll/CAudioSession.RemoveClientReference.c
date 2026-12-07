/*
 * XREFs of ?RemoveClientReference@CAudioSession@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ??_G_WorkTask@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_qdd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSession::RemoveClientReference(CAudioSession *this, char a2)
{
  bool v3; // di
  __int64 v4; // r15
  signed int v5; // edi
  PTP_POOL Threadpool; // rax
  signed int v7; // eax
  PTP_CLEANUP_GROUP ThreadpoolCleanupGroup; // rax
  signed int v9; // eax
  __int64 *v10; // rax
  __int64 *v11; // r14
  HANDLE ProcessHeap; // rax
  _DWORD *v13; // rax
  _DWORD *v14; // rbp
  volatile signed __int32 *v15; // rdi
  __int64 v16; // rsi
  _BYTE *v17; // rdx
  _TP_WORK *ThreadpoolWork; // rsi
  _QWORD *v19; // rdx
  signed int v21; // eax
  signed int LastError; // eax
  _QWORD v23[7]; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD *v24; // [rsp+68h] [rbp-70h]
  _BYTE v25[56]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE *v26; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = 0;
  if ( a2 )
  {
    v3 = _InterlockedAdd((volatile signed __int32 *)this + 83, 0xFFFFFFFF) == 0;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 82, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 256LL))(this);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids);
    }
LABEL_7:
    if ( this )
    {
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 8LL))(this);
    }
    v4 = (*(__int64 (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 120LL))(g_AudioService);
    if ( this )
    {
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 8LL))(this);
    }
    v23[0] = off_180181A80;
    v23[1] = this;
    v24 = v23;
    v5 = 0;
    if ( std::_Atomic_storage<bool,1>::load(v4 + 80) )
    {
      goto LABEL_40;
    }
    if ( !*(_QWORD *)v4 )
    {
      Threadpool = CreateThreadpool(0LL);
      *(_QWORD *)v4 = Threadpool;
      if ( !Threadpool )
      {
        LastError = GetLastError();
        v5 = LastError;
        if ( LastError > 0 )
        {
          v5 = (unsigned __int16)LastError | 0x80070000;
        }
        if ( v5 < 0 )
        {
          goto LABEL_40;
        }
      }
      if ( !SetThreadpoolThreadMinimum(*(PTP_POOL *)v4, 1u) )
      {
        v7 = GetLastError();
        v5 = v7;
        if ( v7 > 0 )
        {
          v5 = (unsigned __int16)v7 | 0x80070000;
        }
        if ( v5 < 0 )
        {
          goto LABEL_40;
        }
      }
      ThreadpoolCleanupGroup = CreateThreadpoolCleanupGroup();
      *(_QWORD *)(v4 + 168) = ThreadpoolCleanupGroup;
      if ( !ThreadpoolCleanupGroup )
      {
        v9 = GetLastError();
        v5 = v9;
        if ( v9 > 0 )
        {
          v5 = (unsigned __int16)v9 | 0x80070000;
        }
        if ( v5 < 0 )
        {
          goto LABEL_40;
        }
      }
      SetThreadpoolThreadMaximum(*(PTP_POOL *)v4, 1u);
      *(_QWORD *)(v4 + 16) = *(_QWORD *)v4;
      *(_QWORD *)(v4 + 24) = *(_QWORD *)(v4 + 168);
      *(_QWORD *)(v4 + 32) = 0LL;
    }
    v10 = (__int64 *)operator new[](0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( !v10 )
    {
      v5 = -2147024882;
      goto LABEL_40;
    }
    *v10 = 0LL;
    v10[1] = 0LL;
    v10[2] = 0LL;
    v26 = 0LL;
    if ( v24 )
    {
      v26 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD *, _BYTE *))*v24)(v24, v25);
    }
    v11[2] = v4;
    ProcessHeap = GetProcessHeap();
    v13 = HeapAlloc(ProcessHeap, 0, 0x50uLL);
    v14 = v13;
    if ( v13 )
    {
      v13[2] = 1;
      v13[3] = 1;
      *(_QWORD *)v13 = &std::_Ref_count_obj2<std::function<long (SystemEffectDescriptor *,SystemEffectChainDescriptor *)>>::`vftable';
      std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)(v13 + 4), (__int64)v25);
    }
    else
    {
      v14 = 0LL;
    }
    *v11 = (__int64)(v14 + 4);
    v15 = (volatile signed __int32 *)v11[1];
    v11[1] = (__int64)v14;
    if ( v15 )
    {
      if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
        if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
        }
      }
    }
    v16 = *v11;
    v5 = -2147024882;
    if ( *v11 )
    {
      v5 = 0;
    }
    if ( v26 )
    {
      v17 = v25;
      LOBYTE(v17) = v26 != v25;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v26 + 32LL))(v26, v17);
    }
    if ( v16 )
    {
      ThreadpoolWork = CreateThreadpoolWork(
                         (PTP_WORK_CALLBACK)CSerialWorkQueue::WorkCallback,
                         v11,
                         (PTP_CALLBACK_ENVIRON)(v4 + 8));
      if ( ThreadpoolWork )
      {
        v5 = 0;
LABEL_39:
        SubmitThreadpoolWork(ThreadpoolWork);
LABEL_40:
        if ( v24 )
        {
          v19 = v23;
          LOBYTE(v19) = v24 != v23;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v24 + 32LL))(v24, v19);
          v24 = 0LL;
        }
        if ( v5 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3569LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
            (const char *)(unsigned int)v5);
        }
        if ( this )
        {
          (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 16LL))(this);
        }
        return 0LL;
      }
      v21 = GetLastError();
      v5 = v21;
      if ( v21 > 0 )
      {
        v5 = (unsigned __int16)v21 | 0x80070000;
      }
      if ( v5 >= 0 )
      {
        goto LABEL_39;
      }
    }
    _WorkTask::`scalar deleting destructor'((_WorkTask *)v11);
    goto LABEL_40;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qdd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Du,
      (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
      this,
      *((_DWORD *)this + 82),
      *((_DWORD *)this + 83));
  }
  if ( v3 )
  {
    goto LABEL_7;
  }
  return 0LL;
}
