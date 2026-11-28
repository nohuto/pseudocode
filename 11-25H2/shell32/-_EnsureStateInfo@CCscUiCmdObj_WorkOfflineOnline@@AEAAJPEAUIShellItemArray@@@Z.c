/*
 * XREFs of ?_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@@Z @ 0x1802AC88C
 * Callers:
 *     ?v_GetIconResID@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIShellItemArray@@PEAIPEAW4SHSTOCKICONID@@@Z @ 0x1802B0E20 (-v_GetIconResID@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIShellItemArray@@PEAIPEAW4SHSTOCKICONID.c)
 *     ?v_GetTitleResIDs@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIShellItemArray@@PEAI111@Z @ 0x1802B1050 (-v_GetTitleResIDs@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIShellItemArray@@PEAI111@Z.c)
 *     ?v_GetTooltipResID@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIShellItemArray@@PEAI@Z @ 0x1802B1130 (-v_GetTooltipResID@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIShellItemArray@@PEAI@Z.c)
 * Callees:
 *     ?v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B0EC0 (-v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::_EnsureStateInfo(struct IUnknown **this, struct IShellItemArray *a2)
{
  __int64 result; // rax
  int v4; // [rsp+40h] [rbp+8h] BYREF

  result = 0LL;
  if ( *((_DWORD *)this + 16) == -1 )
  {
    v4 = 0;
    result = CCscUiCmdObj_WorkOfflineOnline::v_GetState((CCscUiCmdObj_WorkOfflineOnline *)this, this[1], a2, 1, &v4);
    if ( (int)result >= 0 )
      *((_DWORD *)this + 16) = v4;
  }
  return result;
}
