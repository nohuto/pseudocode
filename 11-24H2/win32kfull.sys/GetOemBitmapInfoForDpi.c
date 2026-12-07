/*
 * XREFs of GetOemBitmapInfoForDpi
 * Callers:
 *     BitBltSysBmp
 *     GetOemBitmapInfoForCurrentThread
 *     NtUserBitBltSysBmp
 *     NtUserEnsureOemBitmapInfoForDpi
 *     xxxDrawCaptionBar
 * Callees:
 *     EnsureOemBitmapInfoForDpiSlot
 *     GetDpiCacheIndex
 */

__int64 __fastcall GetOemBitmapInfoForDpi(int a1, unsigned __int16 a2)
{
  __int64 v3; // rsi
  __int64 DpiCacheIndex; // rbx
  __int64 v5; // rcx
  __int64 v6; // rbx

  v3 = a1;
  DpiCacheIndex = (int)GetDpiCacheIndex(a2);
  v6 = *(_QWORD *)(W32GetUserSessionState(v5) + 21056) + 9096LL + 760 * DpiCacheIndex;
  if ( !*(_DWORD *)(v6 + 8) || !*(_DWORD *)(v6 + 12) )
  {
    EnsureOemBitmapInfoForDpiSlot((struct _tagOEMBITMAPSET *)v6, a2);
  }
  return v6 + 8 * (v3 + 2);
}
