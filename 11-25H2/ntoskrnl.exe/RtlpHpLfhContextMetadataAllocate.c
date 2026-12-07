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

__int64 __fastcall RtlpHpLfhContextMetadataAllocate(__int64 *a1, int a2)
{
  __int64 v2; // rsi
  bool v4; // zf
  char v5; // al
  __int64 *v6; // rdi
  _DWORD v8[4]; // [rsp+20h] [rbp-28h]

  v2 = a2;
  v8[0] = 256;
  v8[1] = 256;
  v4 = a1[a2 + 17] == 0;
  v8[2] = ((((unsigned int)RtlpHpLfhPerfFlags >> 7) & 1) + 1) << 6;
  if ( v4 )
  {
    return guard_dispatch_icall_no_overrides(*a1, (unsigned int)v8[v2]);
  }
  v5 = RtlpHpLfhContextLockExtension((__int64)a1);
  v6 = (__int64 *)a1[v2 + 17];
  if ( v6 )
  {
    a1[v2 + 17] = *v6;
  }
  RtlpHpLfhContextUnlockExtension((__int64)a1, v5);
  if ( !v6 )
  {
    return guard_dispatch_icall_no_overrides(*a1, (unsigned int)v8[v2]);
  }
  return (__int64)v6;
}
