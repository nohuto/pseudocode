/*
 * XREFs of NtfsUpdateGlobalRepairFlags @ 0x140050CE8
 * Callers:
 *     NtfsSortFileRecord @ 0x14005062C (NtfsSortFileRecord.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     <none>
 */

int __fastcall NtfsUpdateGlobalRepairFlags(__int64 a1, __int64 a2)
{
  int result; // eax

  result = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == 192 )
  {
    *(_DWORD *)(a2 + 12) |= 0x400u;
  }
  else if ( result == 64 )
  {
    *(_DWORD *)(a2 + 12) |= 0x800u;
  }
  else if ( result == 128 )
  {
    *(_DWORD *)(a2 + 12) |= 0x1000u;
  }
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    result = *(_DWORD *)(a2 + 12) | 0x200;
    *(_DWORD *)(a2 + 12) = result;
    if ( *(_DWORD *)a1 == 128 )
    {
      result |= 0x100u;
      *(_DWORD *)(a2 + 12) = result;
    }
  }
  return result;
}
