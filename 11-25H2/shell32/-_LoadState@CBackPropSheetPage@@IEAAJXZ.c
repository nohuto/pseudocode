/*
 * XREFs of ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x180519270
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180517CA0 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1805181D0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?_LoadDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x180518F20 (-_LoadDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ.c)
 *     ?_LoadIconState@CBackPropSheetPage@@IEAAJXZ @ 0x180519114 (-_LoadIconState@CBackPropSheetPage@@IEAAJXZ.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadState(CBackPropSheetPage *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_DWORD *)this + 1364) )
  {
    result = CBackPropSheetPage::_LoadIconState(this);
    if ( (int)result >= 0 )
    {
      result = CBackPropSheetPage::_LoadDesktopOptionsState(this);
      if ( (int)result >= 0 )
        *((_DWORD *)this + 1364) = 1;
    }
  }
  return result;
}
