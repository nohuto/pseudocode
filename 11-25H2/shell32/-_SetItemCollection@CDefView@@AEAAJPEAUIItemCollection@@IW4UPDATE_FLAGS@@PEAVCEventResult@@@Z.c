/*
 * XREFs of ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1801234EC
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180011EDC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x180011CC4 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180016F18 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180019728 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18001A918 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180071398 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180082CF4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x180123AF0 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x180124294 (-_EnsureCollectionSink@CDefView@@AEAAJXZ.c)
 *     ?_UpdateCollectionPriority@CDefView@@AEAAXXZ @ 0x180124340 (-_UpdateCollectionPriority@CDefView@@AEAAXXZ.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x18015EE50 (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x1801A2BB4 (-_GetMaxItemCount@CDefView@@AEAAIXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@QEAA_NXZ @ 0x1801F25AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@QEAA_NXZ.c)
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x1802258C4 (-_GetVisibleSlotCount@CDefView@@AEAAHXZ.c)
 *     GetGalleryPidl @ 0x18022C7C8 (GetGalleryPidl.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     McTemplateU0zppqq_EtwEventWriteTransfer @ 0x1802FD9F0 (McTemplateU0zppqq_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefView::_SetItemCollection(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // esi
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // r8d
  __int64 v12; // rbx
  void (__fastcall *v13)(__int64, _QWORD); // r14
  unsigned int VisibleSlotCount; // eax
  __int64 v15; // rcx
  int v16; // ebx
  unsigned int v17; // r14d
  HWND v18; // rcx
  const ITEMIDLIST *GalleryPidl; // rax
  void *v21; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h] BYREF
  int v24; // [rsp+58h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-10h] BYREF

  CDefView::_ReleaseCurrentCollection((CDefViewSink **)a1);
  v7 = CDefView::_EnsureCollectionSink((CDefView *)a1);
  if ( v7 < 0 )
    goto LABEL_47;
  v8 = *(_DWORD *)(a1 + 1348);
  *(_DWORD *)(a1 + 1348) = 1;
  IUnknown_SetSite(a2, (IUnknown *)a1);
  *(_DWORD *)(a1 + 1348) = v8;
  v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))a2->lpVtbl[4].Release)(
         a2,
         *(_QWORD *)(a1 + 1320),
         a1 + 1328);
  v7 = v9;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zppqq_EtwEventWriteTransfer(
      v10,
      (unsigned int)&Shell32_AdviseCollection_Start,
      v11,
      (_DWORD)a2,
      *(_QWORD *)(a1 + 1320),
      *(_DWORD *)(a1 + 1328),
      v9);
  if ( v7 < 0 )
  {
    IUnknown_SetSite(a2, 0LL);
LABEL_47:
    CDefView::_ReleaseCurrentCollection((CDefViewSink **)a1);
    return (unsigned int)v7;
  }
  IUnknown_Set((IUnknown **)(a1 + 1312), a2);
  CDefView::_UpdateCollectionPriority((CDefView *)a1);
  v23 = 0LL;
  if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1312))(
         *(_QWORD *)(a1 + 1312),
         &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
         &v23) >= 0 )
  {
    if ( *(_QWORD *)(a1 + 936)
      || *(_QWORD *)(a1 + 648) && (CDefView::_GetCommonDialogViewFlags((CDefView *)a1) & 0x10) == 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 24LL))(v23, (a1 + 352) & -(__int64)(a1 != 0));
    }
    if ( (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1384)) & 0x80000) != 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 120LL))(v23, 1LL);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59355007>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59355007>::GetImpl'::`2'::impl)
      && *(_BYTE *)(a1 + 2096) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 120LL))(v23, 1LL);
    }
    v12 = v23;
    v13 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 128LL);
    if ( (*(_DWORD *)(a1 + 888) & 0x2000000) != 0 )
      VisibleSlotCount = CDefView::_GetVisibleSlotCount((CDefView *)a1);
    else
      VisibleSlotCount = CDefView::_GetMaxItemCount((CDefView *)a1);
    v13(v12, VisibleSlotCount);
  }
  v21 = 0LL;
  if ( (*(_DWORD *)(a1 + 888) & 0x10000000) != 0
    && (int)IUnknown_QueryObject(
              *(struct IUnknown **)(a1 + 1312),
              &OID_ImageManager,
              &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
              &v21) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v21 + 176LL))(v21, 1LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v24 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 1048) + 24LL))(
         *(_QWORD *)(a1 + 1048),
         1LL,
         &v24) >= 0
    && v24 )
  {
    IUnknown_SetIDList(*(struct IUnknown **)(a1 + 1312), *(const struct _ITEMIDLIST_ABSOLUTE **)(a1 + 808));
  }
  if ( (unsigned int)CDefView::_IsCollectionProvider((CDefView *)a1) )
  {
LABEL_44:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
    if ( v7 >= 0 )
      return (unsigned int)v7;
    goto LABEL_47;
  }
  *(_QWORD *)(a1 + 984) = a5;
  v15 = *(_QWORD *)(a1 + 1296);
  if ( !v15 )
  {
    v7 = -2147467259;
    goto LABEL_43;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 96LL))(v15, *(_QWORD *)(a1 + 1312));
  v7 = v16;
  if ( v16 < 0 )
    goto LABEL_43;
  if ( *(_BYTE *)(a1 + 1376) )
  {
    *(_BYTE *)(a1 + 1376) = 0;
    CDefView::_FireEvent((CDefView *)a1, 200, 0LL);
  }
  if ( !a5 )
    goto LABEL_43;
  v17 = -1;
  v22 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 144),
         &IID_IBrowserSettings,
         &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad,
         &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v22) >= 0
    && (v17 = v22, v7 = v16, !v22)
    || (SHProcessMessagesUntilEvent(v18, *(void **)(a5 + 8), v17), v7 = *(_DWORD *)(a5 + 16), v7 != -2147217661)
    || (GalleryPidl = (const ITEMIDLIST *)GetGalleryPidl(), !ILIsEqual(*(LPCITEMIDLIST *)(a1 + 808), GalleryPidl)) )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
LABEL_43:
    *(_QWORD *)(a1 + 984) = 0LL;
    goto LABEL_44;
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  return 0LL;
}
