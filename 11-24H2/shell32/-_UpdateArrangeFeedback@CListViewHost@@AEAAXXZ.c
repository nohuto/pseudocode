/*
 * XREFs of ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180079954
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800675D0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x180067880 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x180079194 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1800794D0 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800A89E4 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6320 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18046D4BC (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800674AC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2540 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1801AAC80 (-_ClearArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x1801AAD3C (-SetHeaderFlags@@YAXPEAUHWND__@@III@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x180229DF0 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_UpdateArrangeFeedback(CDefView **this)
{
  unsigned int v2; // edi
  void *v3; // rcx
  int (***v4)(CDefView *__hidden, const struct _GUID *, void **); // r9
  int (*v5)(CDefView *__hidden, const struct _GUID *, void **); // rax
  CDefView *v6; // rcx
  int v7; // eax
  unsigned int v8; // esi
  unsigned int v9; // r9d
  HWND hWnd; // [rsp+30h] [rbp-40h] BYREF
  void *v11; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h]

  if ( this[114] && this[19] && this[131] && ((_BYTE)this[129] & 0x20) == 0 && ((_DWORD)this[111] & 0x100) == 0 )
  {
    CListViewHost::_SetRedraw((CListViewHost *)this, 0);
    CListViewHost::_ClearArrangeFeedback((CListViewHost *)this);
    v2 = 512;
    if ( *((_DWORD *)this + 259) == 4 || ((_BYTE)this[129] & 1) != 0 || ((_DWORD)this[111] & 0x200) != 0 )
    {
      v3 = 0LL;
      v11 = 0LL;
      v4 = (int (***)(CDefView *__hidden, const struct _GUID *, void **))this[19];
      if ( v4 )
      {
        v5 = **v4;
        v6 = this[19];
        if ( v5 == CDefView::QueryInterface )
          v7 = CDefView::QueryInterface(v6, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v11);
        else
          v7 = ((__int64 (__fastcall *)(CDefView *, GUID *, void **))v5)(
                 v6,
                 &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec,
                 &v11);
        v3 = v11;
      }
      else
      {
        v7 = -2147467259;
      }
      if ( v7 >= 0 )
      {
        v13 = 0LL;
        v14 = 0LL;
        if ( (*(int (__fastcall **)(void *, __int64, __int128 *))(*(_QWORD *)v3 + 120LL))(v3, 1LL, &v13) >= 0 )
        {
          v12 = 0;
          if ( (*(int (__fastcall **)(CDefView *, __int64, __int128 *, int *))(*(_QWORD *)this[131] + 216LL))(
                 this[131],
                 1LL,
                 &v13,
                 &v12) >= 0 )
          {
            v8 = CListViewHost::_ColumnOrderToIndex((CListViewHost *)this, v12);
            if ( v8 != -1 )
            {
              (*(void (__fastcall **)(CDefView *, _QWORD))(*(_QWORD *)this[114] + 224LL))(this[114], v8);
              hWnd = 0LL;
              if ( (*(int (__fastcall **)(CDefView *, HWND *))(*(_QWORD *)this[114] + 520LL))(this[114], &hWnd) >= 0 )
              {
                if ( HIDWORD(v14) == 1 )
                  v2 = 1024;
                SetHeaderFlags(hWnd, v8, v2, v9);
              }
            }
          }
        }
        v3 = v11;
      }
      if ( v3 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
    }
    CListViewHost::_SetRedraw((CListViewHost *)this, 1);
  }
}
