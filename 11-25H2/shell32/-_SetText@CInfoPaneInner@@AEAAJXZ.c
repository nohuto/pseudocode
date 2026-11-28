/*
 * XREFs of ?_SetText@CInfoPaneInner@@AEAAJXZ @ 0x18005E4CC
 * Callers:
 *     ?LayoutInitialized@CInfoPaneInner@@UEAAJXZ @ 0x1801B7FA0 (-LayoutInitialized@CInfoPaneInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CInfoPaneInner@@UEAAJXZ @ 0x18022A570 (-OnContentsChanged@CInfoPaneInner@@UEAAJXZ.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005FF20 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ @ 0x1803679D0 (-_EnsureLayout@CInfoPaneInner@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInfoPaneInner::_SetText(IUnknown **this)
{
  __int64 (__fastcall *v2)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int Folder; // eax
  int v4; // esi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rdi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rdi
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // r14
  void *v14; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  LPVOID v16; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  pv = 0LL;
  v16 = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    v14 = 0LL;
    v2 = *(__int64 (__fastcall **)(CDefView *__hidden, const struct _GUID *, void **))(*(_QWORD *)ppvOut + 40LL);
    if ( v2 == CDefView::GetFolder )
      Folder = CDefView::GetFolder((CDefView *)ppvOut, &GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2, &v14);
    else
      Folder = v2((CDefView *)ppvOut, &GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2, &v14);
    if ( Folder >= 0 )
    {
      (*(void (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v14 + 24LL))(v14, &pv);
      (*(void (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v14 + 32LL))(v14, &v16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v4 = 0;
  if ( (pv || v16) && (int)CInfoPaneInner::_EnsureLayout((CInfoPaneInner *)this) >= 0 )
  {
    v6 = StrToID(L"InfoPaneTitle");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v6);
    v8 = Descendent;
    if ( Descendent )
    {
      if ( pv )
      {
        DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
        DirectUI::Element::SetAccessible(v8, 1);
        DirectUI::Element::SetAccRole(v8, 41);
        DirectUI::Element::RemoveLocalValue(
          v8,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        v4 = 1;
      }
      else
      {
        DirectUI::Element::SetHeight(Descendent, 0);
      }
    }
    v9 = StrToID(L"InfoPaneDescription");
    v10 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
    v11 = StrToID(L"InfoPaneDescriptionContainer");
    v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
    v13 = v12;
    if ( v10 )
    {
      if ( v16 )
      {
        DirectUI::Element::SetContentString(v10, (const unsigned __int16 *)v16);
        DirectUI::Element::SetAccessible(v10, 1);
        DirectUI::Element::SetAccRole(v10, 41);
        DirectUI::Element::RemoveLocalValue(
          v13,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        DirectUI::CCBase::SetNotifyHandler(
          v10,
          (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))CInfoPaneInner::_LinkNotifyHandler,
          this);
        goto LABEL_12;
      }
      DirectUI::Element::SetHeight(v12, 0);
    }
    if ( v4 )
    {
LABEL_12:
      DirectUI::Element::RemoveLocalValue(
        (DirectUI::Element *)this,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
      DirectUI::Element::RemoveLocalValue(
        (DirectUI::Element *)this,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
      goto LABEL_10;
    }
  }
  DirectUI::Element::SetHeight((DirectUI::Element *)this, 0);
  DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, -3);
LABEL_10:
  CoTaskMemFree(pv);
  CoTaskMemFree(v16);
  return 0LL;
}
