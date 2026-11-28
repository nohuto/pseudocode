/*
 * XREFs of ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x1803178B8
 * Callers:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18031A490 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x18006B1A8 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800A85D4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?ViewModeFromLogicalViewMode@@YA?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x1801359E0 (-ViewModeFromLogicalViewMode@@YA-AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?Create@?$CDSA_Base@U_tagpropertykey@@@@QEAAHH@Z @ 0x1801911C0 (-Create@-$CDSA_Base@U_tagpropertykey@@@@QEAAHH@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1801964EC (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x1803180E4 (-ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ApplyFolderViewSettingsToView(struct ITopViewDescription *a1, struct IShellView *a2)
{
  struct IShellViewVtbl *lpVtbl; // rax
  unsigned int v4; // esi
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // eax
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD); // r9
  __int64 v10; // r10
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  struct _DSA *v15; // rdi
  unsigned int v16; // ebx
  int appended; // r14d
  struct _DSA *v18; // rbx
  __int64 (__fastcall *v19)(__int64, PVOID, _QWORD); // r14
  PVOID ItemPtr; // rax
  unsigned int v21; // r13d
  int i; // r12d
  int v23; // ecx
  int v24; // esi
  void (__fastcall *v25)(__int64, PVOID, _DWORD *); // rsi
  PVOID v26; // rax
  __int64 v27; // rax
  HDSA v29; // [rsp+30h] [rbp-D0h] BYREF
  HDSA hdsa; // [rsp+38h] [rbp-C8h] BYREF
  __int64 pitem; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v35; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v36; // [rsp+64h] [rbp-9Ch] BYREF
  FOLDERLOGICALVIEWMODE v37; // [rsp+68h] [rbp-98h] BYREF
  struct _tagpropertykey v38; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v39[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v40[4]; // [rsp+98h] [rbp-68h] BYREF
  int v41; // [rsp+9Ch] [rbp-64h]

  lpVtbl = a2->lpVtbl;
  v4 = 0;
  punk = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellView *, GUID *, IUnknown **))lpVtbl->QueryInterface)(
         a2,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &punk);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)a1;
    v37 = 0;
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, FOLDERLOGICALVIEWMODE *))(v6 + 40))(a1, &v37) >= 0 )
    {
      v7 = *(_QWORD *)a1;
      v35 = -1;
      (*(void (__fastcall **)(struct ITopViewDescription *, unsigned int *))(v7 + 48))(a1, &v35);
      v8 = ViewModeFromLogicalViewMode(v37);
      v5 = v9(v10, v8, v35);
    }
    if ( v5 >= 0 )
    {
      memset(&v38, 0, sizeof(v38));
      v35 = 0;
      ppv = 0LL;
      if ( SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        TopViewDescription_GetGroupByProperty(a1, (struct IShellItem *)ppv, &v38, (int *)&v35);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v11 = ((__int64 (__fastcall *)(IUnknown *, struct _tagpropertykey *, _QWORD))punk->lpVtbl[5].Release)(
              punk,
              &v38,
              v35);
      if ( v11 >= 0 )
      {
        v12 = *(_QWORD *)a1;
        memset(&v38, 0, sizeof(v38));
        (*(void (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *))(v12 + 152))(a1, &v38);
        ppv = 0LL;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
               &ppv) >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)ppv + 40LL))(ppv, &v38);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        if ( v11 >= 0 )
        {
          v13 = *(_QWORD *)a1;
          v35 = 0;
          if ( (*(int (__fastcall **)(struct ITopViewDescription *, _DWORD *, __int64, unsigned int *))(v13 + 64))(
                 a1,
                 v39,
                 4LL,
                 &v35) < 0
            || !v35
            || ((int (__fastcall *)(IUnknown *, _DWORD *))punk->lpVtbl[9].QueryInterface)(punk, v39) >= 0 )
          {
            v14 = *(_QWORD *)a1;
            ppv = 0LL;
            if ( (*(int (__fastcall **)(struct ITopViewDescription *, GUID *, void **))(v14 + 24))(
                   a1,
                   &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &ppv) < 0 )
              goto LABEL_47;
            v29 = 0LL;
            if ( CDSA_Base<_tagpropertykey>::Create(&v29, 8) )
            {
              hdsa = 0LL;
              if ( CDSA_Base<unsigned long>::Create(&hdsa, 8) )
              {
                v35 = 0;
                (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 24LL))(ppv, &v35);
                v15 = hdsa;
                v16 = 0;
                while ( v16 < v35 )
                {
                  v34 = 0LL;
                  appended = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                               ppv,
                               v16,
                               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                               &v34);
                  if ( appended >= 0 )
                  {
                    v36 = 0;
                    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v34 + 72LL))(v34, &v36);
                    if ( (v36 & 0x40) != 0 )
                    {
                      memset(&v38, 0, sizeof(v38));
                      appended = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v34 + 24LL))(
                                   v34,
                                   &v38);
                      if ( appended >= 0 )
                      {
                        LODWORD(pitem) = 0;
                        appended = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v34 + 80LL))(v34, &pitem);
                        if ( appended >= 0 )
                        {
                          appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v29, &v38);
                          if ( appended >= 0 )
                          {
                            appended = -2147024882;
                            if ( DSA_InsertItem(v15, 0x7FFFFFFF, &pitem) != -1 )
                              appended = 0;
                          }
                        }
                      }
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
                  }
                  ++v16;
                  if ( appended < 0 )
                    goto LABEL_42;
                }
                pitem = 0LL;
                appended = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                             punk,
                             &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
                             &pitem);
                if ( appended >= 0 )
                {
                  v18 = v29;
                  v19 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)pitem + 56LL);
                  if ( v29 )
                    v4 = *(_DWORD *)v29;
                  ItemPtr = DSA_GetItemPtr(v29, 0);
                  appended = v19(pitem, ItemPtr, v4);
                  if ( appended >= 0 )
                  {
                    v21 = ColumnCharacterWidth((struct IFolderView2 *)punk);
                    for ( i = 0; ; ++i )
                    {
                      v23 = v15 ? *(_DWORD *)v15 : 0;
                      if ( i >= v23 )
                        break;
                      v24 = *(_DWORD *)DSA_GetItemPtr(v15, i) * v21;
                      if ( v24 )
                      {
                        v39[0] = 184;
                        v39[1] = 1;
                        memset_0(v40, 0, 0xB0uLL);
                        v41 = v24;
                        v25 = *(void (__fastcall **)(__int64, PVOID, _DWORD *))(*(_QWORD *)pitem + 24LL);
                        v26 = DSA_GetItemPtr(v18, i);
                        v25(pitem, v26, v39);
                      }
                    }
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)pitem + 16LL))(pitem);
                }
LABEL_42:
                CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&hdsa);
              }
              else
              {
                appended = -2147467259;
              }
              CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v29);
            }
            else
            {
              appended = -2147467259;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            if ( appended >= 0 )
            {
LABEL_47:
              v27 = *(_QWORD *)a1;
              v36 = 0;
              LODWORD(pitem) = 0;
              if ( (*(int (__fastcall **)(struct ITopViewDescription *, unsigned int *, __int64 *))(v27 + 56))(
                     a1,
                     &v36,
                     &pitem) >= 0 )
                ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->lpVtbl[8].QueryInterface)(
                  punk,
                  v36,
                  (unsigned int)pitem);
            }
          }
        }
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return 0LL;
}
