/*
 * XREFs of ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x18005F74C
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18005F650 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x1800623D0 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x18005E900 (-_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z.c)
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x18005FBE4 (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x18005FCB8 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x180060058 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180060330 (-GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     LoadIconWithScaleDown @ 0x180060340 (LoadIconWithScaleDown.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_UpdatePreviewButton(IUnknown **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rdi
  IUnknown *v4; // rsi
  char v5; // bl
  __int64 v6; // rax
  bool v7; // dl
  HWND v8; // r12
  struct DirectUI::Element *TopLevel; // rax
  CHWNDView *v10; // rsi
  struct DirectUI::IClassInfo *(__fastcall *v11)(CHWNDView *__hidden); // rax
  struct DirectUI::IClassInfo *v12; // rax
  struct DirectUI::IClassInfo *v13; // r15
  unsigned __int8 (__fastcall *v14)(struct DirectUI::IClassInfo *, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  HICON v16; // rsi
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v18; // rbx
  unsigned int v19; // eax
  void *ppvOut[2]; // [rsp+30h] [rbp-D0h] BYREF
  HICON hIcon[2]; // [rsp+40h] [rbp-C0h] BYREF
  BOOL value; // [rsp+50h] [rbp-B0h] BYREF
  IPropertyBag *propBag; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[200]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  if ( Descendent )
  {
    if ( CCommandModuleInner::IsInAppHostedView((CCommandModuleInner *)this) )
      goto LABEL_12;
    v4 = this[27];
    v5 = 2;
    value = 0;
    *(GUID *)hIcon = EP_PreviewPane;
    IUnknown_GetExplorerPaneState(v4, (struct _GUID *)hIcon, (unsigned int *)&value);
    if ( (value & 0x20000) != 0 )
      goto LABEL_11;
    v6 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&POLID_NoReadingPane.Data1;
    if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&POLID_NoReadingPane.Data1 )
      v6 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)POLID_NoReadingPane.Data4;
    if ( v6 && (unsigned int)SHWindowsPolicy(&POLID_NoReadingPane) )
      goto LABEL_11;
    ppvOut[0] = 0LL;
    if ( IUnknown_QueryService(
           v4,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           ppvOut) < 0 )
      goto LABEL_11;
    value = 0;
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut[0], L"ReadingPaneSizer_Visible", &value) >= 0 )
    {
      v5 = 4;
      if ( value )
        v5 = 12;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    if ( (v5 & 2) != 0 )
    {
LABEL_11:
      *(GUID *)hIcon = EP_DetailsPane;
      if ( CCommandModuleInner::_CanShowPane(
             (CCommandModuleInner *)this,
             L"PreviewPaneSizer_Visible",
             &POLID_NoPreviewPane,
             (struct _GUID *)hIcon) )
      {
        DirectUI::Element::SetVisible(Descendent, 0);
        v7 = 1;
        goto LABEL_13;
      }
LABEL_12:
      DirectUI::Element::SetVisible(Descendent, 0);
      v7 = 0;
LABEL_13:
      DirectUI::Element::SetEnabled(Descendent, v7);
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      return;
    }
    DirectUI::Element::SetVisible(Descendent, 1);
    DirectUI::Element::SetEnabled(Descendent, 1);
    DirectUI::Element::SetLayoutPos(Descendent, 2);
    propBag = 0LL;
    if ( IUnknown_QueryService(
           this[27],
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag) >= 0 )
    {
      value = PSPropertyBag_ReadBOOL(propBag, L"ReadingPaneSizer_Visible", &value) < 0;
      hIcon[0] = 0LL;
      v8 = 0LL;
      TopLevel = DirectUI::Element::GetTopLevel(Descendent);
      v10 = TopLevel;
      if ( TopLevel )
      {
        v11 = *(struct DirectUI::IClassInfo *(__fastcall **)(CHWNDView *__hidden))(*(_QWORD *)TopLevel + 280LL);
        v12 = v11 == CHWNDView::GetClassInfoW ? CHWNDView::GetClassInfoW(v10) : v11(v10);
        v13 = v12;
        v14 = *(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, __int64))(*(_QWORD *)v12 + 80LL);
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
        if ( v14(v13, ClassInfoPtr) )
          v8 = (HWND)(*(__int64 (__fastcall **)(CHWNDView *))(*(_QWORD *)v10 + 360LL))(v10);
      }
      LODWORD(ppvOut[0]) = 0;
      SHLogicalToPhysicalDPIMetric(v8, 49, (int *)ppvOut);
      if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)(value + 16757LL), (int)ppvOut[0], (int)ppvOut[0], hIcon) >= 0 )
      {
        v16 = hIcon[0];
        Graphic = DirectUI::Value::CreateGraphic(hIcon[0], 0, 0, 0);
        v18 = Graphic;
        if ( Graphic )
        {
          DirectUI::Element::SetValue(Descendent, DirectUI::Element::ContentProp, 1, Graphic);
          DirectUI::Value::Release(v18);
        }
        else
        {
          DestroyIcon(v16);
        }
      }
      if ( LoadStringW(g_hinst, value + 50209, Buffer, 200) )
        DirectUI::Element::SetAccDesc(Descendent, Buffer);
      if ( value )
        v19 = DirectUI::Element::GetAccState((DirectUI::Element *)this) | 0x10;
      else
        v19 = DirectUI::Element::GetAccState((DirectUI::Element *)this) & 0xFFFFFFEF;
      DirectUI::Element::SetAccState(Descendent, v19);
    }
    if ( propBag )
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
}
