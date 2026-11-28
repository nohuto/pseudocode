/*
 * XREFs of ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ @ 0x180356A9C
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x1801C2C70 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18012B0C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     PositionTrustButtonRelativeToCoverSheet @ 0x1801EEE2C (PositionTrustButtonRelativeToCoverSheet.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EF3D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ @ 0x1801F2EC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     UpdateTrustButtonMinWidthAndPadding @ 0x1803569F4 (UpdateTrustButtonMinWidthAndPadding.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CReadingPaneModuleInner::_EnsureTrustButton(DirectUI::Element **this)
{
  DirectUI::Element *Root; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  int v8; // esi
  DirectUI::Element *v9; // rcx
  struct DirectUI::Layout *Rect; // rbx
  DirectUI::Element *v11; // r8
  int v12; // esi
  DirectUI::Element *v13; // rax
  struct DirectUI::Element *v14; // rdx
  int v15; // eax
  DirectUI::Element *v16; // rcx
  struct DirectUI::Layout *v17; // rbx
  __int64 v18; // r8
  int v19; // [rsp+20h] [rbp-50h]
  struct DirectUI::Element *v20; // [rsp+30h] [rbp-40h] BYREF
  struct DirectUI::Layout *v21; // [rsp+38h] [rbp-38h] BYREF
  struct DirectUI::Element *v22; // [rsp+40h] [rbp-30h] BYREF
  const unsigned __int16 *v23; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24; // [rsp+50h] [rbp-20h]
  __int64 v25; // [rsp+58h] [rbp-18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl);
  Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
  v3 = StrToID(L"RPaneCoverSheet_Button");
  Descendent = DirectUI::Element::FindDescendent(Root, v3);
  if ( Descendent )
  {
    this[36] = Descendent;
    UpdateTrustButtonMinWidthAndPadding(Descendent);
    PositionTrustButtonRelativeToCoverSheet(this[35], this[34], this[36]);
    return;
  }
  v5 = DirectUI::Element::GetRoot((DirectUI::Element *)this);
  v6 = StrToID(L"RPaneCoverSheet_ButtonHost");
  v7 = DirectUI::Element::FindDescendent(v5, v6);
  v20 = v7;
  v8 = 0;
  if ( v7 )
  {
LABEL_14:
    DirectUI::Element::SetLayoutPos(v7, 3);
    Rect = (struct DirectUI::Layout *)DirectUI::Value::CreateRect(10LL, 10LL, 10LL, 40LL, 0);
    v21 = 0LL;
    CValuePtr::Release(&v21);
    v21 = Rect;
    DirectUI::Element::SetValue(
      v20,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::MarginProp,
      1,
      Rect);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::GetImpl'::`2'::impl) )
    {
      v11 = v20;
      if ( this[37] != v20 )
      {
        this[37] = v20;
        DirectUI::Element::AddListener(
          v11,
          (struct DirectUI::IElementListener *)((unsigned __int64)(this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      }
    }
    CValuePtr::Release(&v21);
    v7 = v20;
    goto LABEL_18;
  }
  v21 = 0LL;
  v8 = DirectUI::Element::Create(0, this[35], 0LL, &v20);
  if ( v8 >= 0 )
  {
    v9 = v20;
    if ( v20 )
    {
      v8 = DirectUI::FillLayout::Create(&v21);
      if ( v8 < 0 )
        goto LABEL_10;
      v9 = v20;
    }
    v8 = DirectUI::Element::SetLayout(v9, v21);
    if ( v8 >= 0 )
    {
      v8 = DirectUI::Element::Add(this[35], v20);
      if ( v8 >= 0 )
      {
        DirectUI::Element::SetID(v20, L"RPaneCoverSheet_ButtonHost");
        v7 = v20;
        goto LABEL_13;
      }
    }
  }
LABEL_10:
  v7 = v20;
  if ( v20 )
  {
    DirectUI::Element::Destroy(v20, 1);
    v7 = 0LL;
    v20 = 0LL;
  }
  if ( v8 >= 0 )
  {
LABEL_13:
    if ( !v7 )
      goto LABEL_18;
    goto LABEL_14;
  }
LABEL_18:
  v22 = 0LL;
  if ( v8 < 0 )
    goto LABEL_25;
  v12 = DirectUI::Button::Create(0, v7, 0LL, &v22);
  v13 = v20;
  v14 = v22;
  if ( v12 < 0 )
    goto LABEL_25;
  this[36] = v22;
  v15 = DirectUI::Element::Add(v13, v14);
  v16 = this[36];
  if ( v15 < 0 )
  {
    DirectUI::Element::Destroy(v16, 1);
LABEL_25:
    this[36] = 0LL;
    return;
  }
  DirectUI::Element::SetID(v16, L"RPaneCoverSheet_Button");
  DirectUI::Element::SetAccessible(this[36], 1);
  DirectUI::Element::SetActive(this[36], 3);
  DirectUI::Element::SetAccRole(this[36], 43);
  DirectUI::Element::SetVisible(this[36], 1);
  DirectUI::Element::SetEnabled(this[36], 1);
  DirectUI::Element::SetContentAlign(this[36], 13);
  DirectUI::Element::SetLayoutPos(this[36], 10);
  v17 = (struct DirectUI::Layout *)DirectUI::Value::CreateRect(0LL, 0LL, 0LL, 0LL, 0);
  v21 = 0LL;
  CValuePtr::Release(&v21);
  v21 = v17;
  DirectUI::Element::SetValue(
    this[36],
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::MarginProp,
    1,
    v17);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v23);
  v24 = -1LL;
  v25 = -1LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              0xC480u,
              v18,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v19,
              (char *)&v23) >= 0 )
    DirectUI::Element::SetContentString(this[36], v23);
  UpdateTrustButtonMinWidthAndPadding(this[36]);
  DirectUI::Element::AddListener(
    this[36],
    (struct DirectUI::IElementListener *)((unsigned __int64)(this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  PositionTrustButtonRelativeToCoverSheet(this[35], this[34], this[36]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v23);
  CValuePtr::Release(&v21);
}
