/*
 * XREFs of RtlpHpLfhContextMetadataAllocate
 * Callers:
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpLfhPrivateSlotCreate
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpLfhContextLockExtension
 *     RtlpHpLfhContextUnlockExtension
 */

__int64 __fastcall RtlpHpLfhContextMetadataAllocate(_QWORD *a1, int a2)
{
  __int64 v2; // rsi
  char v4; // al
  _QWORD *v5; // rdi

  v2 = a2;
  if ( !a1[a2 + 17] )
  {
    return guard_dispatch_icall_no_overrides(*a1);
  }
  v4 = RtlpHpLfhContextLockExtension((__int64)a1);
  v5 = (_QWORD *)a1[v2 + 17];
  if ( v5 )
  {
    a1[v2 + 17] = *v5;
  }
  RtlpHpLfhContextUnlockExtension((__int64)a1, v4);
  if ( !v5 )
  {
    return guard_dispatch_icall_no_overrides(*a1);
  }
  return (__int64)v5;
}
