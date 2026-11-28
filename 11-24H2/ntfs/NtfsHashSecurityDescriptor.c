/*
 * XREFs of NtfsHashSecurityDescriptor @ 0x1400280F0
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream @ 0x1400F0234 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D7580 (NtfsCacheSharedSecurityByDescriptor.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1401D8940 (GetSharedSecurityFromDescriptorUnsafe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsHashSecurityDescriptor(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned int i; // edx

  result = 0LL;
  for ( i = a2 >> 2; i; --i )
    result = (unsigned int)(*a1++ + __ROR4__(result, 29));
  return result;
}
