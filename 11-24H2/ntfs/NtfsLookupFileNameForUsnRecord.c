/*
 * XREFs of NtfsLookupFileNameForUsnRecord @ 0x140031DE4
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     NtfsLookupPrimaryLink @ 0x14023EDE0 (NtfsLookupPrimaryLink.c)
 */

__int64 __fastcall NtfsLookupFileNameForUsnRecord(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 16) |= 0x200000u;
  result = NtfsLookupPrimaryLink();
  *(_DWORD *)(a1 + 16) &= ~0x200000u;
  return result;
}
