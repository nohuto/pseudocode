/*
 * XREFs of ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18014B850
 * Callers:
 *     ??0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z @ 0x18014B540 (--0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z.c)
 *     ??0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z @ 0x18014B7AC (--0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z.c)
 *     ??0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z @ 0x180301BBC (--0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z.c)
 *     ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A8D10 (-CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z @ 0x1803C2014 (--0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z.c)
 *     ?CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C2D80 (-CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z @ 0x1803E0728 (--0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z.c)
 *     ??0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z @ 0x1803EAD2C (--0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z.c)
 *     ?CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FF6E4 (-CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18041EB00 (--0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x1804251EC (-CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBG.c)
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044DB20 (-v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18047B550 (-QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     CNetFolderViewCB_CreateInstance @ 0x1804B909C (CNetFolderViewCB_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

CBaseShellFolderViewCB *__fastcall CBaseShellFolderViewCB::CBaseShellFolderViewCB(
        CBaseShellFolderViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  _QWORD *v3; // rcx
  int v4; // r8d
  const ITEMIDLIST *v5; // r9

  CObjectWithSite::CObjectWithSite((CBaseShellFolderViewCB *)((char *)this + 40));
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *(_QWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 14) = 1;
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *v3 = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 20) = v4;
  SHILClone(v5, (struct _ITEMIDLIST_RELATIVE **)this + 9);
  return this;
}
