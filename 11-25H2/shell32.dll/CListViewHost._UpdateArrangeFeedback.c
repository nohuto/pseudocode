/*
 * XREFs of ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z
 * Callees:
 *     ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_UpdateArrangeFeedback(CDefView **this)
{
  int v2; // edi
  void *v3; // rcx
  HRESULT (__fastcall ***v4)(CDefView *, const struct _GUID *, void **); // r9
  HRESULT (__fastcall *v5)(CDefView *, const struct _GUID *, void **); // rax
  CDefView *v6; // rcx
  HRESULT v7; // eax
  unsigned int v8; // esi
  HWND hWnd; // [rsp+30h] [rbp-40h] BYREF
  void *v10; // [rsp+38h] [rbp-38h] BYREF
  int v11; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]

  if ( this[114] && this[19] && this[131] && ((_BYTE)this[129] & 0x20) == 0 && ((_DWORD)this[111] & 0x100) == 0 )
  {
    CListViewHost::_SetRedraw((CListViewHost *)this, 0);
    CListViewHost::_ClearArrangeFeedback((CListViewHost *)this);
    v2 = 512;
    if ( *((_DWORD *)this + 259) == 4 || ((_BYTE)this[129] & 1) != 0 || ((_DWORD)this[111] & 0x200) != 0 )
    {
      v3 = 0LL;
      v10 = 0LL;
      v4 = (HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))this[19];
      if ( v4 )
      {
        v5 = **v4;
        v6 = this[19];
        if ( v5 == CDefView::QueryInterface )
        {
          v7 = CDefView::QueryInterface(v6, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v10);
        }
        else
        {
          v7 = v5(v6, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v10);
        }
        v3 = v10;
      }
      else
      {
        v7 = -2147467259;
      }
      if ( v7 >= 0 )
      {
        v12 = 0LL;
        v13 = 0LL;
        if ( (*(int (__fastcall **)(void *, __int64, __int128 *))(*(_QWORD *)v3 + 120LL))(v3, 1LL, &v12) >= 0 )
        {
          v11 = 0;
          if ( (*(int (__fastcall **)(CDefView *, __int64, __int128 *, int *))(*(_QWORD *)this[131] + 216LL))(
                 this[131],
                 1LL,
                 &v12,
                 &v11) >= 0 )
          {
            v8 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v11);
            if ( v8 != -1 )
            {
              (*(void (__fastcall **)(CDefView *, _QWORD))(*(_QWORD *)this[114] + 224LL))(this[114], v8);
              hWnd = 0LL;
              if ( (*(int (__fastcall **)(CDefView *, HWND *))(*(_QWORD *)this[114] + 520LL))(this[114], &hWnd) >= 0 )
              {
                if ( HIDWORD(v13) == 1 )
                {
                  v2 = 1024;
                }
                SetHeaderFlags(hWnd, v8, v2);
              }
            }
          }
        }
        v3 = v10;
      }
      if ( v3 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
    CListViewHost::_SetRedraw((CListViewHost *)this, 1);
  }
}
