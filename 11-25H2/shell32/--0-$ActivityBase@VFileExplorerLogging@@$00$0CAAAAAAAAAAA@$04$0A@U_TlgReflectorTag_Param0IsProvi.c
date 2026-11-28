/*
 * XREFs of ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180083C8C
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180028A5C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z @ 0x180082FC0 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z.c)
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18009C658 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18013EFF0 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 *     ??$StartWithCorrelationVector@$$V@ProperTreeHostNavigate@FileExplorerTelemetry@@SA?AV01@PEBD@Z @ 0x1801AC19C (--$StartWithCorrelationVector@$$V@ProperTreeHostNavigate@FileExplorerTelemetry@@SA-AV01@PEBD@Z.c)
 *     SHDoDragDrop @ 0x180291110 (SHDoDragDrop.c)
 *     ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180408900 (-Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x180409D08 (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805D5004 (-Clear@HomeFolderSettings@@SAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rcx

  *(_QWORD *)a1 = &wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v3 = a1 + 8;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = a2;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  v4 = (_QWORD *)(a1 + 88);
  v4[19] = 0LL;
  v4[20] = 0LL;
  memset_0(v4, 0, 0x98uLL);
  *(_DWORD *)(v3 + 248) = 1;
  *(_QWORD *)(v3 + 256) = 0LL;
  *(_QWORD *)(a1 + 272) = v3;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = a1;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 320) = a1 + 48;
  *(_BYTE *)(a1 + 328) = 0;
  return a1;
}
