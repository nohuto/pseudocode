/*
 * XREFs of OlmNotifyDeleteInterface @ 0x140038974
 * Callers:
 *     TcpNlClientDeleteInterface @ 0x140038920 (TcpNlClientDeleteInterface.c)
 * Callees:
 *     OlmSearchInterface @ 0x140038EE8 (OlmSearchInterface.c)
 *     OlmDeactivateAfInterface @ 0x14003999C (OlmDeactivateAfInterface.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall OlmNotifyDeleteInterface(__int64 a1, unsigned int a2)
{
  KIRQL v4; // di
  __int64 v5; // rax

  (*((void (__fastcall **)(_QWORD))TcpRssControl + 1))(*(unsigned __int16 *)(a1 + 24));
  ExAcquireFastMutex(&InterfaceListMutex);
  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = OlmSearchInterface(a2);
  if ( v5 )
    OlmDeactivateAfInterface(v5, *(unsigned __int16 *)(a1 + 24));
  KeReleaseSpinLock(&InterfaceListLock, v4);
  ExReleaseFastMutex(&InterfaceListMutex);
}
