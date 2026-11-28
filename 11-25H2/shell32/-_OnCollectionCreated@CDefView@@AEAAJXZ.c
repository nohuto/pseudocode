/*
 * XREFs of ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800A6634
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180019E48 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801B3C14 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180011EDC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18001A0F4 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x18001ACD8 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180080070 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800A64C8 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x1800A6788 (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800A7AC0 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345@@@details@wil@@QEAA_NXZ @ 0x18020D2F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_612083.c)
 *     ?PreWarmZoneCheckAsync@CDefView@@AEAAXXZ @ 0x1802EBF88 (-PreWarmZoneCheckAsync@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_OnCollectionCreated(CDefView *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  IUnknown **v4; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax

  *((_DWORD *)this + 336) = 0;
  if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 162), 0LL) )
    CDefView::_OnContentsChanged((__int64)this, 0);
  CDefView::_SetBusyState(this, 0);
  GIT_UnregisterProgress(*((_DWORD *)this + 310), &TOID_FolderEnumeration, *((_DWORD *)this + 225));
  *((_DWORD *)this + 225) = 0;
  if ( (*((_DWORD *)this + 222) & 0x20000) == 0 )
  {
    v2 = *((_DWORD *)this + 186);
    *((_DWORD *)this + 241) = 0;
    CDefView::_SetUpMenus(this, v2);
    v3 = *((_QWORD *)this + 162);
    *((_DWORD *)this + 280) = 0;
    *((_DWORD *)this + 186) = v2;
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 320LL))(v3);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 162) + 328LL))(*((_QWORD *)this + 162));
    }
    CDefView::_FillDone(this);
    v4 = (IUnknown **)*((_QWORD *)this + 116);
    if ( v4 )
    {
      lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v4)[3].lpVtbl;
      if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v4, 0x30u, 0LL, 0LL);
      else
        ((void (__fastcall *)(IUnknown **, __int64, _QWORD))lpVtbl)(v4, 48LL, 0LL);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::GetImpl'::`2'::impl) )
    {
      *((_BYTE *)this + 2098) = 0;
      CDefView::PreWarmZoneCheckAsync(this);
    }
    if ( *((_DWORD *)this + 345) )
    {
      *((_DWORD *)this + 345) = 0;
      CDefView::_CreateNewCollection((__int64)this, 0x11u, 0, 6u);
    }
  }
  return 0LL;
}
