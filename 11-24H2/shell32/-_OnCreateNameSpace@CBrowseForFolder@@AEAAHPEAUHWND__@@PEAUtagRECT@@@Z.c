/*
 * XREFs of ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1802D0BE8
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802D0F50 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18007FB38 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1802CE55C (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x1802D1E68 (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CBrowseForFolder::_OnCreateNameSpace(LPVOID *this, HWND a2, struct tagRECT *a3)
{
  _QWORD *v3; // rsi
  HRESULT Instance; // ebx
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  LPVOID v10; // rcx
  unsigned int v11; // r14d
  int v12; // r15d
  __int64 v13; // r8
  _QWORD *v14; // rax
  IUnknown *ppunk; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-10h] BYREF

  v3 = this + 4;
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_028212a3_b627_47e9_8856_c14265554e4f,
               this + 4);
  if ( Instance >= 0 )
  {
    v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3;
    v18 = 0LL;
    if ( (**v8)(v8, &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6, &v18) >= 0 )
    {
      (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v18 + 24LL))(v18, this);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3;
    v19 = 0LL;
    if ( (**v9)(v9, &GUID_536e14ed_11f6_02db_49b8_63d48565d0ce, &v19) >= 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        0);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 24LL))(v19, 17LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, HWND, struct tagRECT *, __int64))(*(_QWORD *)*v3 + 24LL))(
                 *v3,
                 a2,
                 a3,
                 268599461LL);
    if ( Instance >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, LPVOID *, char *))(*(_QWORD *)*v3 + 32LL))(*v3, this, (char *)this + 96);
      v10 = this[10];
      v11 = 96;
      v12 = *((_DWORD *)v10 + 28);
      if ( (*((_DWORD *)v10 + 10) & 0x4000) == 0 )
        v11 = (*((_DWORD *)v10 + 10) & 0x2000 | 0x1000u) >> 7;
      pidl = 0LL;
      Instance = TranslateCloneOrDefault(
                   *((const ITEMIDLIST **)v10 + 1),
                   (KNOWNFOLDERID *)&FOLDERID_Desktop,
                   (LPITEMIDLIST *)&pidl);
      if ( Instance >= 0 )
      {
        punk = 0LL;
        Instance = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
        if ( Instance >= 0 )
        {
          v13 = v11;
          LODWORD(v13) = v11 | 0x80;
          if ( !v12 )
            v13 = v11;
          Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64, __int64, _QWORD))(*(_QWORD *)*v3 + 48LL))(
                       *v3,
                       punk,
                       v13,
                       2LL,
                       0LL);
          if ( Instance >= 0 )
          {
            v14 = this[10];
            ppunk = 0LL;
            if ( v14[1] )
              IUnknown_Set(&ppunk, punk);
            else
              SHGetKnownFolderItem(
                &FOLDERID_UsersFiles,
                KF_FLAG_DEFAULT,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&ppunk);
            if ( ppunk )
            {
              (*(void (__fastcall **)(_QWORD, IUnknown *, __int64))(*(_QWORD *)*v3 + 88LL))(*v3, ppunk, 1LL);
              ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
            }
            CBrowseForFolder::_OnTreeSelectChange((CBrowseForFolder *)this, 2u);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        ILFree((LPITEMIDLIST)pidl);
      }
    }
  }
  return Instance >= 0;
}
