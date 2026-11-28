/*
 * XREFs of PciWheaInitErrorSource @ 0x140068020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWheaInitErrorSource(int a1, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a2 + 12) == 4 )
    return 3221225473LL;
  if ( a1 == 1 )
  {
    if ( a3 )
    {
      *(_DWORD *)(a3 + 4) = 1;
      *(_DWORD *)(*(_QWORD *)(a3 + 16) + 28LL) = *(_DWORD *)(a2 + 28);
    }
  }
  return 0LL;
}
