/*
 * XREFs of OlmNotifyWakeEventInterface @ 0x14014CF48
 * Callers:
 *     TcpNlClientIndicateWakeEvent @ 0x1401240F0 (TcpNlClientIndicateWakeEvent.c)
 * Callees:
 *     OlmSearchInterface @ 0x140038EE8 (OlmSearchInterface.c)
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 */

void __fastcall OlmNotifyWakeEventInterface(int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // si
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rdx
  KIRQL v12; // al
  __int64 v13; // rbx

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v9 = OlmSearchInterface(a1);
  v10 = v9;
  if ( v9 )
  {
    v11 = _InterlockedIncrement64((volatile signed __int64 *)(v9 + 184));
    if ( v11 <= 1 )
      goto LABEL_17;
    if ( OlmInterfaceHistory )
      RhAppendHistory((unsigned int *)OlmInterfaceHistory, v11, v9);
    KeReleaseSpinLock(&InterfaceListLock, v8);
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 24));
    if ( !a2 && a3 && a4 == 4 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v12);
      NetioNcmHandlePatternEviction(a3, 0LL, 0LL);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v12);
    }
    v13 = _InterlockedDecrement64((volatile signed __int64 *)(v10 + 184));
    if ( v13 < 0 )
LABEL_17:
      KeBugCheck(0x1Cu);
    if ( OlmInterfaceHistory )
      RhAppendHistory((unsigned int *)OlmInterfaceHistory, v13, v10);
    if ( !v13 )
      ExFreePoolWithTag((PVOID)v10, 0);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v8);
  }
}
