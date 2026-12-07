/*
 * XREFs of ?_OnCollectionCreated@CDefView@@AEAAJXZ
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ
 *     ?_StopCollection@CDefView@@AEAAXXZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345@@@details@wil@@QEAA_NXZ
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_FillDone@CDefView@@AEAAXXZ
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z
 *     ?_SetBusyState@CDefView@@AEAAJH@Z
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     ?PreWarmZoneCheckAsync@CDefView@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_OnCollectionCreated(CDefView *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  struct IUnknown *v4; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax

  *((_DWORD *)this + 336) = 0;
  if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 162), 0LL) )
  {
    CDefView::_OnContentsChanged((__int64)this, 0);
  }
  CDefView::_SetBusyState(this, 0);
  GIT_UnregisterProgress(*((_DWORD *)this + 310), (struct _GUID *)&TOID_FolderEnumeration, *((_DWORD *)this + 225));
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
    v4 = (struct IUnknown *)*((_QWORD *)this + 116);
    if ( v4 )
    {
      QueryInterface = v4->lpVtbl[1].QueryInterface;
      if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
      {
        CBaseShellFolderViewCB::MessageSFVCB(v4, 48LL, 0LL, 0LL);
      }
      else
      {
        ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD))QueryInterface)(v4, 48LL, 0LL);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::GetImpl'::`2'::impl) )
    {
      *((_BYTE *)this + 2098) = 0;
      CDefView::PreWarmZoneCheckAsync(this);
    }
    if ( *((_DWORD *)this + 345) )
    {
      *((_DWORD *)this + 345) = 0;
      CDefView::_CreateNewCollection((__int64)this, 17, 0, 6);
    }
  }
  return 0LL;
}
