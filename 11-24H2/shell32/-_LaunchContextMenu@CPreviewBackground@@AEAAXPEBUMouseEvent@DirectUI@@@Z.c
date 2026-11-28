/*
 * XREFs of ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x1803654B8
 * Callers:
 *     ?OnInput@CPreviewBackground@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801A24E0 (-OnInput@CPreviewBackground@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800316F4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z @ 0x1802A8F94 (-SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_.c)
 *     ?_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180365410 (-_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x180365798 (-_RemoveProperties@CPreviewBackground@@AEAAXXZ.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180531A24 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z @ 0x180536064 (-DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPreviewBackground::_LaunchContextMenu(IUnknown **this, const struct tagPOINT *a2)
{
  HMENU v4; // rsi
  __int64 v5; // r8
  UINT v6; // ebx
  DirectUI::Value *v7; // rbx
  bool Bool; // di
  UINT v9; // r8d
  UINT v10; // r8d
  UINT v11; // r8d
  struct DirectUI::Element *v12; // rcx
  bool IsRTL; // al
  int v14; // eax
  int v15; // eax
  int v16; // eax
  INT v17; // r8d
  int v18; // [rsp+20h] [rbp-50h]
  struct tagRECT *v19; // [rsp+30h] [rbp-40h]
  struct tagRECT v20; // [rsp+40h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-20h] BYREF
  struct IShellItemArray *v22; // [rsp+58h] [rbp-18h] BYREF
  INT value; // [rsp+60h] [rbp-10h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         this[27],
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v4 = (HMENU)SHLoadMenuPopup(g_hinst, 502LL);
    if ( !v4 )
    {
LABEL_27:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return;
    }
    v20.left = 0;
    v22 = 0LL;
    v6 = 1;
    if ( (int)CPreviewBackground::_GetSelection((CPreviewBackground *)this, &v22) >= 0 )
    {
      SHIsVerbAvailableOnSelection(0LL, v22, v5, 0x410u, 1, "removeproperties", &v20);
      ((void (__fastcall *)(struct IShellItemArray *))v22->lpVtbl->Release)(v22);
      v6 = v20.left == 0;
    }
    EnableMenuItem(v4, 2u, v6);
    value = 0;
    v7 = DirectUI::Element::GetValue(
           (DirectUI::Element *)this,
           (const struct DirectUI::PropertyInfo *(*)(void))CPreviewBackground::SizeMenuProp,
           2,
           0LL);
    Bool = DirectUI::Value::GetBool(v7);
    DirectUI::Value::Release(v7);
    if ( Bool && PSPropertyBag_ReadInt((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Size", &value) >= 0 )
    {
      v9 = 0;
      if ( value == 52 )
        v9 = 8;
      CheckMenuItem(v4, 5u, v9);
      v10 = 0;
      if ( value == 70 )
        v10 = 8;
      CheckMenuItem(v4, 6u, v10);
      v11 = 0;
      if ( value == 106 )
        v11 = 8;
      CheckMenuItem(v4, 7u, v11);
    }
    else
    {
      RemoveMenu(v4, 4u, 0);
      RemoveMenu(v4, 0, 0x400u);
    }
    v12 = (struct DirectUI::Element *)*a2;
    *(_QWORD *)&v20.left = 0LL;
    if ( (int)DUI_GetMouseEventAbsolutePos(v12, a2 + 4, (struct tagPOINT *)&v20) >= 0 )
    {
      *(_QWORD *)&v20.right = 0LL;
      if ( (int)DUI_GetElementRootHWND((struct DirectUI::Element *)this, (HWND *)&v20.right) >= 0 )
      {
        IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
        v14 = DUI_TrackPopupMenu(v4, 0x180u, v20.left, v20.top, v18, *(HWND *)&v20.right, v19, IsRTL) - 2;
        if ( !v14 )
        {
          CPreviewBackground::_RemoveProperties((CPreviewBackground *)this);
          goto LABEL_26;
        }
        v15 = v14 - 3;
        if ( !v15 )
        {
          v17 = 52;
          goto LABEL_24;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          v17 = 70;
          goto LABEL_24;
        }
        if ( v16 == 1 )
        {
          v17 = 106;
LABEL_24:
          PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Size", v17);
        }
      }
    }
LABEL_26:
    DestroyMenu(v4);
    goto LABEL_27;
  }
}
