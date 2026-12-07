/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 * Callers:
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z
 *     ?IsFolderOptionsSingleClickSettingEnabled@@YA?B_NXZ
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall CListViewHost::_OnSelectionChange(CListViewHost *this, unsigned int a2, __int16 a3, __int16 a4)
{
  HDSA *v7; // rcx
  CListViewHost *v8; // rcx
  CListViewHost *v9; // rcx
  __int64 v10; // rsi
  int FocusedGroup; // ebx
  void *v12; // rcx
  HRESULT (__fastcall ***v13)(CDefView *, const struct _GUID *, void **); // r9
  HRESULT (__fastcall *v14)(CDefView *, const struct _GUID *, void **); // rax
  CDefView *v15; // rcx
  int v16; // eax
  void (__fastcall *v17)(__int64, _QWORD, _QWORD); // rbx
  unsigned int v18; // eax
  unsigned int v19; // r11d
  __int64 v20; // r10
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  void *v22; // [rsp+28h] [rbp-20h] BYREF

  punk = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2, (struct IItem **)&punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v7 = (HDSA *)*((_QWORD *)this + 112);
      if ( (a4 & 2) != 0 )
      {
        CSelectionManager::SelectItem(v7, (struct IItem *)punk);
        if ( !(unsigned __int8)IsFolderOptionsSingleClickSettingEnabled()
          && CListViewHost::IsDesktopSpotlightIcon(v8, (struct IItem *)punk)
          && (*((_DWORD *)this + 258) & 0x8000000) != 0 )
        {
          *((_BYTE *)this + 1145) = 1;
          DesktopIconLayoutTelemetry::SpotlightIconCheckBoxSelected<bool &>((char *)this + 1145);
        }
      }
      else
      {
        CSelectionManager::DeselectItem((CSelectionManager *)v7, punk);
        if ( !(unsigned __int8)IsFolderOptionsSingleClickSettingEnabled()
          && CListViewHost::IsDesktopSpotlightIcon(v9, (struct IItem *)punk)
          && (*((_DWORD *)this + 258) & 0x8000000) != 0 )
        {
          *((_BYTE *)this + 1145) = 0;
          DesktopIconLayoutTelemetry::SpotlightIconCheckBoxSelected<bool &>((char *)this + 1145);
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
    v13 = (HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))*((_QWORD *)this + 19);
    if ( v13 )
    {
      v14 = **v13;
      v15 = (CDefView *)*((_QWORD *)this + 19);
      v16 = v14 == CDefView::QueryInterface
          ? CDefView::QueryInterface(v15, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v22)
          : v14(v15, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v22);
      v12 = v22;
      if ( v16 >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 232LL))(v22);
        v17 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 56LL);
        CListViewHost::_ItemStateToItemFlags((__int64)this, a4);
        v18 = CListViewHost::_ItemStateToItemFlags((__int64)this, a3);
        v17(v20, v18, v19);
        v12 = v22;
      }
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  if ( punk )
  {
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
