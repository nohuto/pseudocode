/*
 * XREFs of ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x180262584
 * Callers:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802626C4 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4F4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x180261BF8 (--_GCMarshaledInterface@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLockScreenCallBroker::_DisposeCallUI(CLockScreenCallBroker *this, char a2)
{
  __int64 *v3; // rbx
  _QWORD *v4; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v3 = (__int64 *)((char *)this + 352);
  if ( *((_QWORD *)this + 44) )
  {
    if ( a2 && !*((_BYTE *)this + 248) )
    {
      pftDueTime = 0LL;
      GetSystemTimeAsFileTime(&pftDueTime);
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)*v3 + 48LL))(
        *v3,
        pftDueTime.dwLowDateTime + ((unsigned __int64)pftDueTime.dwHighDateTime << 32));
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v3 + 56LL))(*v3);
    v4 = operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
    {
      *v4 = 0LL;
      *v4 = 0LL;
      if ( (int)CMarshaledInterface::Marshal(v4, &GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926, (struct IUnknown *)*v3, 2) >= 0 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback, v4, 0LL);
        if ( ThreadpoolTimer )
        {
          pftDueTime.dwLowDateTime = -300000000;
          pftDueTime.dwHighDateTime = -1;
          SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
LABEL_12:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v3);
          goto LABEL_13;
        }
        if ( ResultFromKnownLastError() >= 0 )
          goto LABEL_12;
      }
      CMarshaledInterface::`scalar deleting destructor'((CMarshaledInterface *)v4, 1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v3 + 64LL))(*v3);
    goto LABEL_12;
  }
LABEL_13:
  *((_BYTE *)this + 248) = 0;
}
