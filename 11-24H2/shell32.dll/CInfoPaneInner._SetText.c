/*
 * XREFs of ?_SetText@CInfoPaneInner@@AEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CInfoPaneInner@@UEAAJXZ
 *     ?OnContentsChanged@CInfoPaneInner@@UEAAJXZ
 * Callees:
 *     ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInfoPaneInner::_SetText(IUnknown **this)
{
  __int64 (__fastcall *v2)(CDefView *, const struct _GUID *, void **); // rax
  int Folder; // eax
  int v4; // esi
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  __int64 v11; // rdi
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 v15; // rdx
  void *v16; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  LPVOID v18; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  pv = 0LL;
  v18 = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    v16 = 0LL;
    v2 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, void **))(*(_QWORD *)ppvOut + 40LL);
    if ( v2 == CDefView::GetFolder )
    {
      Folder = CDefView::GetFolder((CDefView *)ppvOut, &GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2, &v16);
    }
    else
    {
      Folder = v2((CDefView *)ppvOut, &GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2, &v16);
    }
    if ( Folder >= 0 )
    {
      (*(void (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v16 + 24LL))(v16, &pv);
      (*(void (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v16 + 32LL))(v16, &v18);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v4 = 0;
  if ( (pv || v18) && (int)CInfoPaneInner::_EnsureLayout((CInfoPaneInner *)this) >= 0 )
  {
    v6 = StrToID((__int64)L"InfoPaneTitle");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
    v8 = Descendent;
    if ( Descendent )
    {
      if ( pv )
      {
        DirectUI::Element::SetContentString(Descendent, (__int64)pv);
        LOBYTE(v9) = 1;
        DirectUI::Element::SetAccessible(v8, v9);
        DirectUI::Element::SetAccRole(v8, 41LL);
        DirectUI::Element::RemoveLocalValue(v8, (__int64)DirectUI::Element::HeightProp);
        v4 = 1;
      }
      else
      {
        DirectUI::Element::SetHeight(Descendent, 0LL);
      }
    }
    v10 = StrToID((__int64)L"InfoPaneDescription");
    v11 = DirectUI::Element::FindDescendent((__int64)this, v10);
    v12 = StrToID((__int64)L"InfoPaneDescriptionContainer");
    v13 = DirectUI::Element::FindDescendent((__int64)this, v12);
    v14 = v13;
    if ( v11 )
    {
      if ( v18 )
      {
        DirectUI::Element::SetContentString(v11, (__int64)v18);
        LOBYTE(v15) = 1;
        DirectUI::Element::SetAccessible(v11, v15);
        DirectUI::Element::SetAccRole(v11, 41LL);
        DirectUI::Element::RemoveLocalValue(v14, (__int64)DirectUI::Element::HeightProp);
        DirectUI::CCBase::SetNotifyHandler(v11, (__int64)CInfoPaneInner::_LinkNotifyHandler, (__int64)this);
        goto LABEL_12;
      }
      DirectUI::Element::SetHeight(v13, 0LL);
    }
    if ( v4 )
    {
LABEL_12:
      DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::HeightProp);
      DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::LayoutPosProp);
      goto LABEL_10;
    }
  }
  DirectUI::Element::SetHeight((__int64)this, 0LL);
  DirectUI::Element::SetLayoutPos((__int64)this, 4294967293LL);
LABEL_10:
  CoTaskMemFree(pv);
  CoTaskMemFree(v18);
  return 0LL;
}
