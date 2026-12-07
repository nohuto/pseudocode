/*
 * XREFs of ?bSwap@XEPALOBJ@@QEAAHPEAPEAVPALETTE@@KK@Z
 * Callers:
 *     NtGdiResizePalette
 * Callees:
 *     <none>
 */

__int64 __fastcall XEPALOBJ::bSwap(__int64 **this, struct PALETTE **a2)
{
  __int64 *v2; // rsi
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = (__int64 *)*a2;
  LOBYTE(v6) = 8;
  result = HmgSwapLockedHandleContents(**this, 1LL, *(_QWORD *)*a2, 1LL, v6);
  if ( (_DWORD)result )
  {
    *a2 = (struct PALETTE *)*this;
    *this = v2;
  }
  return result;
}
