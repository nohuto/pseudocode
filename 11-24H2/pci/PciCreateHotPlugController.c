/*
 * XREFs of PciCreateHotPlugController @ 0x14005F76C
 * Callers:
 *     ExpressBridgeProcessNewHotPlugController @ 0x140083958 (ExpressBridgeProcessNewHotPlugController.c)
 * Callees:
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 */

__int64 __fastcall PciCreateHotPlugController(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 Pool2; // rax
  __int64 v6; // rdi
  __int64 result; // rax
  KSPIN_LOCK *v8; // rcx
  _QWORD *v9; // rax
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+48h] [rbp+20h] BYREF

  DeferredRoutine = 0LL;
  Pool2 = ExAllocatePool2(64LL, 504LL, 1114202960LL);
  v6 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_QWORD *)Pool2 = a1;
  v8 = (KSPIN_LOCK *)(Pool2 + 24);
  *(_DWORD *)(Pool2 + 224) = 1;
  v9 = (_QWORD *)(Pool2 + 8);
  v9[1] = v9;
  *v9 = v9;
  KeInitializeSpinLock(v8);
  KeInitializeSpinLock((PKSPIN_LOCK)(v6 + 168));
  *(_BYTE *)(v6 + 176) = 0;
  KeInitializeTimer((PKTIMER)(v6 + 40));
  PciGetDriverProxyEndpoint(&DeferredRoutine, (__int64)PciHotPlugCommandTimer);
  KeInitializeDpc((PRKDPC)(v6 + 104), DeferredRoutine, (PVOID)v6);
  PciGetDriverProxyEndpoint(&DeferredRoutine, (__int64)PciHotPlugSlotTimer);
  *(_QWORD *)(v6 + 248) = v6;
  KeInitializeSpinLock((PKSPIN_LOCK)(v6 + 264));
  *(_QWORD *)(v6 + 280) = v6 + 272;
  *(_QWORD *)(v6 + 272) = v6 + 272;
  KeInitializeTimer((PKTIMER)(v6 + 304));
  KeInitializeDpc((PRKDPC)(v6 + 368), DeferredRoutine, (PVOID)(v6 + 232));
  result = 0LL;
  *a3 = v6;
  return result;
}
