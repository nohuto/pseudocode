/*
 * XREFs of ?SetICIKeyModifiers@@YAXPEAK@Z
 * Callers:
 *     ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z
 *     ?_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z
 *     ExecuteItemCommandAsync
 * Callees:
 *     <none>
 */

void __fastcall SetICIKeyModifiers(unsigned int *a1)
{
  if ( GetKeyState(16) < 0 )
  {
    *a1 |= 0x10000000u;
  }
  if ( GetKeyState(17) < 0 )
  {
    *a1 |= 0x40000000u;
  }
}
