/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18006AC30
 * Callers:
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x180069184 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18006C0A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006BC80 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18006BEB0 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2540 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x18014DCF4 (-_ItemStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x1801CBE84 (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     ?IsFolderOptionsSingleClickSettingEnabled@@YA?B_NXZ @ 0x180229988 (-IsFolderOptionsSingleClickSettingEnabled@@YA-B_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z @ 0x18046595C (--$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z @ 0x180469188 (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18046A7E0 (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CListViewHost::_OnSelectionChange(
        CListViewHost *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  CSelectionManager *v7; // rcx
  CListViewHost *v8; // rcx
  CListViewHost *v9; // rcx
  __int64 v10; // rsi
  int FocusedGroup; // ebx
  void *v12; // rcx
  int (***v13)(CDefView *__hidden, const struct _GUID *, void **); // r9
  int (*v14)(CDefView *__hidden, const struct _GUID *, void **); // rax
  CDefView *v15; // rcx
  int v16; // eax
  void (__fastcall *v17)(__int64, _QWORD, _QWORD); // rbx
  unsigned int v18; // eax
  unsigned int v19; // r11d
  __int64 v20; // r10
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  void *v22; // [rsp+28h] [rbp-20h] BYREF

  punk = 0LL;
  if ( CListViewHost::_GetItem(this, a2, (struct IItem **)&punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v7 = (CSelectionManager *)*((_QWORD *)this + 112);
      if ( (a4 & 2) != 0 )
      {
        CSelectionManager::SelectItem(v7, (struct IItem *)punk);
        if ( !IsFolderOptionsSingleClickSettingEnabled()
          && CListViewHost::IsDesktopSpotlightIcon(v8, (struct IItem *)punk)
          && (*((_DWORD *)this + 258) & 0x8000000) != 0 )
        {
          *((_BYTE *)this + 1145) = 1;
          DesktopIconLayoutTelemetry::SpotlightIconCheckBoxSelected<bool &>();
        }
      }
      else
      {
        CSelectionManager::DeselectItem(v7, (struct IItem *)punk);
        if ( !IsFolderOptionsSingleClickSettingEnabled()
          && CListViewHost::IsDesktopSpotlightIcon(v9, (struct IItem *)punk)
          && (*((_DWORD *)this + 258) & 0x8000000) != 0 )
        {
          *((_BYTE *)this + 1145) = 0;
          DesktopIconLayoutTelemetry::SpotlightIconCheckBoxSelected<bool &>();
          KillTimer(*((HWND *)this + 108), 0xDuLL);
        }
      }
    }
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 1) != 0 )
    {
      v10 = *((_QWORD *)this + 112);
      if ( (a4 & 1) != 0 )
      {
        FocusedGroup = CListViewHost::_GetFocusedGroup(this);
        IUnknown_Set((IUnknown **)(v10 + 32), punk);
        *(_DWORD *)(v10 + 40) = FocusedGroup;
      }
      else
      {
        IUnknown_Set((IUnknown **)(v10 + 32), 0LL);
        *(_DWORD *)(v10 + 40) = -1;
      }
    }
    v12 = 0LL;
    v22 = 0LL;
    v13 = (int (***)(CDefView *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 19);
    if ( v13 )
    {
      v14 = **v13;
      v15 = (CDefView *)*((_QWORD *)this + 19);
      v16 = v14 == CDefView::QueryInterface
          ? CDefView::QueryInterface(v15, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v22)
          : ((__int64 (__fastcall *)(CDefView *, GUID *, void **))v14)(
              v15,
              &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec,
              &v22);
      v12 = v22;
      if ( v16 >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 232LL))(v22);
        v17 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 56LL);
        CListViewHost::_ItemStateToItemFlags(this, a4);
        v18 = CListViewHost::_ItemStateToItemFlags(this, a3);
        v17(v20, v18, v19);
        v12 = v22;
      }
    }
    if ( v12 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( punk )
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
}
