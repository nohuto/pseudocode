/*
 * XREFs of FreeIDListArrayChild @ 0x18004E480
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18004D254 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     CloneIDListArray @ 0x180073A80 (CloneIDListArray.c)
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800B4140 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x1801393AC (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180179D50 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180179F98 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x18017A108 (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     ?OnDefaultCommand@CExplorerBrowser@@UEAAJPEAUIShellView@@@Z @ 0x1801CB520 (-OnDefaultCommand@CExplorerBrowser@@UEAAJPEAUIShellView@@@Z.c)
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x18026CCB0 (-SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x1802A8240 (-InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWAL.c)
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1802AFA0C (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x1802DAD8C (--1CEnumIDListArrayBase@@MEAA@XZ.c)
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x180413954 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x18046F98C (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeIDListArrayChild(LPVOID *a1, unsigned int a2)
{
  LPVOID *v3; // rbx
  __int64 v4; // rsi

  if ( a2 )
  {
    v3 = a1;
    v4 = a2;
    do
    {
      CoTaskMemFree(*v3++);
      --v4;
    }
    while ( v4 );
  }
  CoTaskMemFree(a1);
}
