/*
 * XREFs of MiGetZeroingContext
 * Callers:
 *     MiBackgroundZeroLocalPages
 *     MiFailInProgressZeroing
 *     MiMirrorDiscardTreePageContents
 *     MiTryZeroMemory
 *     MiZeroVaToActiveEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetZeroingContext(__int64 a1)
{
  __int64 v2; // rax

  if ( !*(_DWORD *)(a1 + 320) && !*(_BYTE *)(a1 + 326) )
  {
    v2 = a1;
    if ( !*(_BYTE *)(a1 + 324) )
    {
      v2 = *(_QWORD *)(a1 + 584);
    }
    if ( v2 )
    {
      return v2;
    }
  }
  return a1;
}
