/*
 * XREFs of ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x180113DA0
 * Callers:
 *     ?_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z @ 0x180113D20 (-_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z.c)
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x180113F28 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

__int64 __fastcall CDefView::_GetCommandString(CDefView *this, const CHAR *a2, char *a3, unsigned int a4)
{
  if ( a3 )
    *(_WORD *)a3 = 0;
  if ( (unsigned int)((_DWORD)a2 - 28672) > 0xFFF )
    return 2147500037LL;
  else
    return SHMapCmdIDToVerb(a2, 4u, (const struct ICIVERBTOIDMAP *)&c_DefViewIDMAP, a3, a4);
}
