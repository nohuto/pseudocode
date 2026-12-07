/*
 * XREFs of GetStyleWindow
 * Callers:
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     NtUserHwndSetRedirectionInfo
 *     SpbCheckDce
 *     UnredirectDCEs
 *     UnsetLayeredWindow
 *     UpdateRedirectedDCE
 *     xxxCreateWindowEx
 *     xxxDesktopPaintCallback
 *     xxxPrintWindow
 *     xxxSetWindowStyle
 * Callees:
 *     <none>
 */

__int64 __fastcall GetStyleWindow(__int64 a1, int a2)
{
  __int64 v2; // r10
  __int64 v3; // r8

  v2 = a1;
  if ( !a1 )
  {
    return a1;
  }
  while ( 1 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( ((unsigned __int8)a2 & *(_BYTE *)(BYTE1(a2) + v3 + 16)) != 0 )
    {
      break;
    }
    a1 = *(_QWORD *)(a1 + 104);
    if ( !a1 )
    {
      return a1;
    }
  }
  if ( a1 != v2 && (*(_WORD *)(v3 + 42) & 0x2FFF) == 0x29D && (a2 == 2848 || a2 == 2568) )
  {
    return 0LL;
  }
  else
  {
    return a1;
  }
}
