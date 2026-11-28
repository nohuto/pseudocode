/*
 * XREFs of IppSetAllRouteState @ 0x140179EF4
 * Callers:
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     IpNlpSuspectPathReachability @ 0x14013DBD0 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1400430D0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppIsOffLinkRoute @ 0x140077370 (IppIsOffLinkRoute.c)
 *     IppUpdateRouteDgdState @ 0x1400AB7F0 (IppUpdateRouteDgdState.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

__int64 __fastcall IppSetAllRouteState(__int64 a1, __int64 a2, const void *a3, int a4)
{
  __int64 v4; // rax
  _QWORD *v5; // r14
  unsigned int LockArray_high; // r15d
  __int64 v9; // r13
  __int64 v10; // rsi
  _QWORD *v11; // rbx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 56);
  v5 = (_QWORD *)(a1 + 8);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v10 = *(_QWORD *)v4 + 256LL;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)v10, LockArray_high);
  v11 = (_QWORD *)*v5;
  do
  {
    if ( !a3
      || IppIsOffLinkRoute((__int64)(v11 - 1))
      && !memcmp((const void *)(v11[19] + 168LL), a3, *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL)) )
    {
      IppUpdateRouteDgdState((__int64)(v11 - 1), 0, 1, 1, a4);
    }
    v11 = (_QWORD *)*v11;
  }
  while ( v11 != v5 );
  result = LockArray_high;
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v10 + 8)) + 1LL) << 6) + v10));
  return result;
}
