/*
 * XREFs of FindCachedSharedSecurityByHashUnsafe @ 0x140244400
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D7580 (NtfsCacheSharedSecurityByDescriptor.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1401D8940 (GetSharedSecurityFromDescriptorUnsafe.c)
 * Callees:
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 */

_DWORD *__fastcall FindCachedSharedSecurityByHashUnsafe(__int64 a1, const void *a2, unsigned int a3, int a4)
{
  _DWORD *v4; // rbx

  v4 = *(_DWORD **)(a1 + 8LL * (a4 & 0x7F) + 3472);
  if ( !v4 || v4[2] != a4 || (unsigned int)v4[6] - 20LL != a3 )
    return 0LL;
  if ( memcmp(v4 + 7, a2, a3) )
    return 0LL;
  return v4;
}
