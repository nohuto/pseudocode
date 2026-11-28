/*
 * XREFs of OlmNotifyOffloadEventInterface @ 0x140038D2C
 * Callers:
 *     TcpNlClientIndicateOffloadEvent @ 0x140038D10 (TcpNlClientIndicateOffloadEvent.c)
 * Callees:
 *     OlmSearchInterface @ 0x140038EE8 (OlmSearchInterface.c)
 *     OlmQuerySetRscCapabilities @ 0x1400390D4 (OlmQuerySetRscCapabilities.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1400397E4 (OlmScheduleWorkQueueRoutine.c)
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 */

void __fastcall OlmNotifyOffloadEventInterface(unsigned int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // bp
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  int v12; // edi
  int v13; // edi
  int v14; // edi
  __int64 v15; // rdi

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v9 = OlmSearchInterface(a1);
  v10 = v9;
  if ( !v9 )
  {
    KeReleaseSpinLock(&InterfaceListLock, v8);
    return;
  }
  v11 = _InterlockedIncrement64((volatile signed __int64 *)(v9 + 184));
  if ( v11 <= 1 )
LABEL_23:
    KeBugCheck(0x1Cu);
  if ( OlmInterfaceHistory )
    RhAppendHistory(OlmInterfaceHistory, v11, v9);
  KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 24));
  v12 = a2 - 3;
  if ( !v12 )
  {
    *(_DWORD *)(v10 + 176) |= 4u;
    goto LABEL_9;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    *(_DWORD *)(v10 + 176) &= ~4u;
    goto LABEL_8;
  }
  v14 = v13 - 2;
  if ( !v14 )
  {
LABEL_8:
    OlmScheduleWorkQueueRoutine(v10);
LABEL_9:
    KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v8);
    goto LABEL_10;
  }
  if ( v14 != 1 || !a3 || a4 != 220 )
    goto LABEL_9;
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v8);
  OlmQuerySetRscCapabilities(v10, 0LL, 0LL, a3);
LABEL_10:
  v15 = _InterlockedDecrement64((volatile signed __int64 *)(v10 + 184));
  if ( v15 < 0 )
    goto LABEL_23;
  if ( OlmInterfaceHistory )
    RhAppendHistory(OlmInterfaceHistory, (unsigned int)v15, v10);
  if ( !v15 )
    ExFreePoolWithTag((PVOID)v10, 0);
}
