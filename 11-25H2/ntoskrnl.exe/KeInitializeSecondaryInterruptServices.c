/*
 * XREFs of KeInitializeSecondaryInterruptServices
 * Callers:
 *     HalpAllocateGsivForSecondaryInterrupt
 * Callees:
 *     ExAllocatePool2
 *     KeInitializeDpc
 *     KeInitializeEvent
 */

__int64 KeInitializeSecondaryInterruptServices()
{
  char *Pool2; // rax
  unsigned int v1; // ebx
  _QWORD *v2; // rdi
  _KEVENT *v3; // rsi
  __int64 v4; // rbp

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3000uLL, 'iSeK');
  v1 = 0;
  KiGlobalSecondaryIDT = (__int64)Pool2;
  v2 = Pool2;
  if ( Pool2 )
  {
    v3 = (_KEVENT *)(Pool2 + 8);
    v4 = 256LL;
    do
    {
      *v2 = 0LL;
      KeInitializeEvent(v3, SynchronizationEvent, 1u);
      v3 += 2;
      v2 += 6;
      --v4;
    }
    while ( v4 );
    qword_140F114A8 = (__int64)&KiSecondarySignalList;
    KiSecondarySignalList = (__int64)&KiSecondarySignalList;
    KeInitializeDpc(&KiSecondarySignalDpc, KiProcessSecondarySignalList, 0LL);
    KiSecondarySignalListLock = 0LL;
    KiSecondarySignalDpcRunning = 0;
    KiSecondaryInterruptServicesEnabled = 1;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v1;
}
