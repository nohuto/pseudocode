/*
 * XREFs of ?PostStateCheckExpirationWork@CAudioSession@@AEAAXXZ
 * Callers:
 *     ?Disconnect@CAudioSession@@UEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?OnProcessTerminated@CAudioSession@@UEAAXPEAUIAudioProcess@@@Z
 *     ?RemoveStream@CAudioSession@@QEAAJPEAVCAudioStream@@_N@Z
 *     _lambda_e84261e39c6833060792dde3988d9fd4_::operator()
 * Callees:
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ??_G_WorkTask@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Initialize@CSerialWorkQueue@@AEAAJXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall CAudioSession::PostStateCheckExpirationWork(CAudioSession *this)
{
  __int64 v2; // r15
  signed int v3; // edi
  __int64 *v4; // rax
  __int64 *v5; // rbx
  _QWORD *v6; // rdx
  HANDLE ProcessHeap; // rax
  _DWORD *v8; // rax
  _DWORD *v9; // rdi
  volatile signed __int32 *v10; // r14
  __int64 v11; // r14
  _BYTE *v12; // rdx
  _TP_WORK *ThreadpoolWork; // r14
  signed int LastError; // eax
  _QWORD v15[7]; // [rsp+28h] [rbp-61h] BYREF
  _QWORD *v16; // [rsp+60h] [rbp-29h]
  _DWORD *v17; // [rsp+68h] [rbp-21h]
  _BYTE v18[56]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE *v19; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( this )
  {
    (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 8LL))(this);
  }
  v2 = (*(__int64 (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 120LL))(g_AudioService);
  if ( this )
  {
    (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 8LL))(this);
  }
  v15[0] = off_180181A80;
  v15[1] = this;
  v16 = v15;
  v3 = 0;
  if ( !std::_Atomic_storage<bool,1>::load(v2 + 80) )
  {
    v3 = CSerialWorkQueue::Initialize((PTP_POOL *)v2);
    if ( v3 >= 0 )
    {
      v4 = (__int64 *)operator new[](0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v5 = v4;
      if ( v4 )
      {
        *v4 = 0LL;
        v4[1] = 0LL;
        v4[2] = 0LL;
      }
      else
      {
        v5 = 0LL;
      }
      if ( v5 )
      {
        v19 = 0LL;
        if ( v16 )
        {
          v19 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD *, _BYTE *))*v16)(v16, v18);
        }
        v5[2] = v2;
        ProcessHeap = GetProcessHeap();
        v8 = HeapAlloc(ProcessHeap, 0, 0x50uLL);
        v9 = v8;
        v17 = v8;
        if ( v8 )
        {
          *(_OWORD *)v8 = 0LL;
          v8[2] = 1;
          v8[3] = 1;
          *(_QWORD *)v8 = &std::_Ref_count_obj2<std::function<long (SystemEffectDescriptor *,SystemEffectChainDescriptor *)>>::`vftable';
          std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)(v8 + 4), (__int64)v18);
        }
        else
        {
          v9 = 0LL;
        }
        *v5 = (__int64)(v9 + 4);
        v10 = (volatile signed __int32 *)v5[1];
        v5[1] = (__int64)v9;
        if ( v10 )
        {
          if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
            if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
            }
          }
        }
        v11 = *v5;
        v3 = *v5 == 0 ? 0x8007000E : 0;
        if ( v19 )
        {
          v12 = v18;
          LOBYTE(v12) = v19 != v18;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v19 + 32LL))(v19, v12);
        }
        if ( !v11 )
        {
          goto LABEL_11;
        }
        ThreadpoolWork = CreateThreadpoolWork(CSerialWorkQueue::WorkCallback, v5, (PTP_CALLBACK_ENVIRON)(v2 + 8));
        if ( ThreadpoolWork )
        {
          v3 = 0;
        }
        else
        {
          LastError = GetLastError();
          v3 = LastError;
          if ( LastError > 0 )
          {
            v3 = (unsigned __int16)LastError | 0x80070000;
          }
          if ( v3 < 0 )
          {
            goto LABEL_11;
          }
        }
        v5 = 0LL;
        SubmitThreadpoolWork(ThreadpoolWork);
      }
      else
      {
        v3 = -2147024882;
      }
LABEL_11:
      if ( v5 )
      {
        _WorkTask::`scalar deleting destructor'((_WorkTask *)v5);
      }
    }
  }
  if ( v16 )
  {
    v6 = v15;
    LOBYTE(v6) = v16 != v15;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v16 + 32LL))(v16, v6);
    v16 = 0LL;
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3569LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( this )
  {
    (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 16LL))(this);
  }
}
