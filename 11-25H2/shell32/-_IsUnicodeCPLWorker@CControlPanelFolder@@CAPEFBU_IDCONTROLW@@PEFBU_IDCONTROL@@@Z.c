/*
 * XREFs of ?_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z @ 0x1803B4204
 * Callers:
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803B1210 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803B15DC (-GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803B3080 (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803B4230 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1803B4388 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 * Callees:
 *     <none>
 */

const struct _IDCONTROLW *__fastcall CControlPanelFolder::_IsUnicodeCPLWorker(const struct _IDCONTROL *a1)
{
  const struct _IDCONTROLW *result; // rax

  result = 0LL;
  if ( *(_WORD *)a1 > 0x18u
    && !*((_WORD *)a1 + 4)
    && !*((_WORD *)a1 + 5)
    && !*((_BYTE *)a1 + 12)
    && *((_BYTE *)a1 + 13) == 106 )
  {
    return a1;
  }
  return result;
}
