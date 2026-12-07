/*
 * XREFs of ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z
 * Callees:
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z
 *     ?GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LoadIconWithScaleDown
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_UpdatePreviewButton(IUnknown **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rdi
  IUnknown *v4; // rsi
  char v5; // bl
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  HWND v10; // r12
  struct DirectUI::Element *TopLevel; // rax
  CHWNDView *v12; // rsi
  struct DirectUI::IClassInfo *(__fastcall *v13)(CHWNDView *); // rax
  struct DirectUI::IClassInfo *v14; // rax
  struct DirectUI::IClassInfo *v15; // r15
  unsigned __int8 (__fastcall *v16)(struct DirectUI::IClassInfo *, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  HICON v18; // rsi
  __int64 Graphic; // rax
  __int64 v20; // rbx
  unsigned int v21; // eax
  void *ppvOut[2]; // [rsp+30h] [rbp-D0h] BYREF
  HICON hIcon[2]; // [rsp+40h] [rbp-C0h] BYREF
  BOOL value; // [rsp+50h] [rbp-B0h] BYREF
  IPropertyBag *propBag; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[200]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = StrToID((__int64)L"PreviewButton");
  Descendent = (DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v2);
  if ( Descendent )
  {
    if ( CCommandModuleInner::IsInAppHostedView(this) )
    {
      goto LABEL_12;
    }
    v4 = this[27];
    v5 = 2;
    value = 0;
    *(GUID *)hIcon = EP_PreviewPane;
    IUnknown_GetExplorerPaneState(v4, (struct _GUID *)hIcon, (unsigned int *)&value);
    if ( (value & 0x20000) != 0 )
    {
      goto LABEL_11;
    }
    v6 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&POLID_NoReadingPane.Data1;
    if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&POLID_NoReadingPane.Data1 )
    {
      v6 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)POLID_NoReadingPane.Data4;
    }
    if ( v6 && (unsigned int)SHWindowsPolicy((__int64)&POLID_NoReadingPane) )
    {
      goto LABEL_11;
    }
    ppvOut[0] = 0LL;
    if ( IUnknown_QueryService(
           v4,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           ppvOut) < 0 )
    {
      goto LABEL_11;
    }
    value = 0;
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut[0], L"ReadingPaneSizer_Visible", &value) >= 0 )
    {
      v5 = 4;
      if ( value )
      {
        v5 = 12;
      }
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
        DirectUI::Element::SetVisible((__int64)Descendent, 0LL);
        LOBYTE(v8) = 1;
        goto LABEL_13;
      }
LABEL_12:
      DirectUI::Element::SetVisible((__int64)Descendent, 0LL);
      v8 = 0LL;
LABEL_13:
      DirectUI::Element::SetEnabled((__int64)Descendent, v8);
      DirectUI::Element::SetLayoutPos((__int64)Descendent, 4294967293LL);
      return;
    }
    LOBYTE(v7) = 1;
    DirectUI::Element::SetVisible((__int64)Descendent, v7);
    LOBYTE(v9) = 1;
    DirectUI::Element::SetEnabled((__int64)Descendent, v9);
    DirectUI::Element::SetLayoutPos((__int64)Descendent, 2LL);
    propBag = 0LL;
    if ( IUnknown_QueryService(
           this[27],
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag) >= 0 )
    {
      value = PSPropertyBag_ReadBOOL(propBag, L"ReadingPaneSizer_Visible", &value) < 0;
      hIcon[0] = 0LL;
      v10 = 0LL;
      TopLevel = DirectUI::Element::GetTopLevel(Descendent);
      v12 = TopLevel;
      if ( TopLevel )
      {
        v13 = *(struct DirectUI::IClassInfo *(__fastcall **)(CHWNDView *))(*(_QWORD *)TopLevel + 280LL);
        v14 = v13 == CHWNDView::GetClassInfoW ? CHWNDView::GetClassInfoW(v12) : v13(v12);
        v15 = v14;
        v16 = *(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, __int64))(*(_QWORD *)v14 + 80LL);
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
        if ( v16(v15, ClassInfoPtr) )
        {
          v10 = (HWND)(*(__int64 (__fastcall **)(CHWNDView *))(*(_QWORD *)v12 + 360LL))(v12);
        }
      }
      LODWORD(ppvOut[0]) = 0;
      SHLogicalToPhysicalDPIMetric(v10, 0x31u, (int *)ppvOut);
      if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)(value + 16757LL), (int)ppvOut[0], (int)ppvOut[0], hIcon) >= 0 )
      {
        v18 = hIcon[0];
        Graphic = DirectUI::Value::CreateGraphic((__int64)hIcon[0], 0LL, 0LL, 0LL);
        v20 = Graphic;
        if ( Graphic )
        {
          DirectUI::Element::SetValue((__int64)Descendent, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
          DirectUI::Value::Release(v20);
        }
        else
        {
          DestroyIcon(v18);
        }
      }
      if ( LoadStringW(g_hinst, value + 50209, Buffer, 200) )
      {
        DirectUI::Element::SetAccDesc((__int64)Descendent, (__int64)Buffer);
      }
      if ( value )
      {
        v21 = DirectUI::Element::GetAccState((__int64)this) | 0x10;
      }
      else
      {
        v21 = DirectUI::Element::GetAccState((__int64)this) & 0xFFFFFFEF;
      }
      DirectUI::Element::SetAccState((__int64)Descendent, v21);
    }
    if ( propBag )
    {
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
  }
}
