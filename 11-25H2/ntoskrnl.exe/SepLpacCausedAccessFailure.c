/*
 * XREFs of SepLpacCausedAccessFailure
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     <none>
 */

bool __fastcall SepLpacCausedAccessFailure(__int64 a1, int a2)
{
  int v2; // r8d

  if ( !*(_BYTE *)(a1 + 24) )
  {
    return 0;
  }
  v2 = a2 & ~(*(_DWORD *)(a1 + 4) | *(_DWORD *)(a1 + 8) | 0x2000000);
  return (v2 & *(_DWORD *)(a1 + 16)) == v2;
}
