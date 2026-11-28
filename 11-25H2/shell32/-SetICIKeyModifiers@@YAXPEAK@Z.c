/*
 * XREFs of ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x18026CC60
 * Callers:
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1800CFFBC (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18018B168 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z @ 0x18026E120 (-_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z.c)
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x1802E8710 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1802F5104 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x180454170 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ExecuteItemCommandAsync @ 0x1804904C4 (ExecuteItemCommandAsync.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x180580024 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 *     ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z @ 0x1805837B0 (-_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SetICIKeyModifiers(unsigned int *a1)
{
  if ( GetKeyState(16) < 0 )
    *a1 |= 0x10000000u;
  if ( GetKeyState(17) < 0 )
    *a1 |= 0x40000000u;
}
