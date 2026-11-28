/*
 * XREFs of SysAllocString_0 @ 0x18000DFF3
 * Callers:
 *     ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ @ 0x18025C628 (-_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BSTR __stdcall SysAllocString_0(const OLECHAR *psz)
{
  return SysAllocString(psz);
}
