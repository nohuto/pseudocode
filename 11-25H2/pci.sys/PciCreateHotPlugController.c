/*
 * XREFs of PciCreateHotPlugController
 * Callers:
 *     ExpressBridgeProcessNewHotPlugController
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciCreateHotPlugController(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *Pool2; // rax
  char *v6; // rdi
  __int64 result; // rax
  KSPIN_LOCK *v8; // rcx
  _QWORD *v9; // rax
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+48h] [rbp+20h] BYREF

  DeferredRoutine = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1F8uLL, 'BicP');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)Pool2 = a1;
  v8 = (KSPIN_LOCK *)(Pool2 + 24);
  *((_DWORD *)Pool2 + 56) = 1;
  v9 = Pool2 + 8;
  v9[1] = v9;
  *v9 = v9;
  KeInitializeSpinLock(v8);
  KeInitializeSpinLock((PKSPIN_LOCK)v6 + 21);
  v6[176] = 0;
  KeInitializeTimer((PKTIMER)(v6 + 40));
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&DeferredRoutine,
    (__int64)PciHotPlugCommandTimer);
  KeInitializeDpc((PRKDPC)(v6 + 104), DeferredRoutine, v6);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&DeferredRoutine,
    (__int64)PciHotPlugSlotTimer);
  *((_QWORD *)v6 + 31) = v6;
  KeInitializeSpinLock((PKSPIN_LOCK)v6 + 33);
  *((_QWORD *)v6 + 35) = v6 + 272;
  *((_QWORD *)v6 + 34) = v6 + 272;
  KeInitializeTimer((PKTIMER)(v6 + 304));
  KeInitializeDpc((PRKDPC)(v6 + 368), DeferredRoutine, v6 + 232);
  result = 0LL;
  *a3 = v6;
  return result;
}
