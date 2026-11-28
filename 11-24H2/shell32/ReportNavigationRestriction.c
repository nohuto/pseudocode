/*
 * XREFs of ReportNavigationRestriction @ 0x1802CCAB0
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800823EC (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1802047A0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1802C91B0 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?IsEduModeEnabled@@YA_NXZ @ 0x1802C92B8 (-IsEduModeEnabled@@YA_NXZ.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x1802C94E4 (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x1802CADC4 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     TestHook_SimpleShellMessageBox @ 0x1802CCD40 (TestHook_SimpleShellMessageBox.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ReportNavigationRestriction(struct IShellItem *a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // esi
  char v7; // al
  struct IShellItemVtbl *lpVtbl; // rbx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, void **); // rdi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  wchar_t *v17[3]; // [rsp+20h] [rbp-60h] BYREF
  LPVOID v18[3]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  void *v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h]
  __int64 v23; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  memset(v18, 0, sizeof(v18));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         v18,
         g_hinst,
         0xC930u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (unsigned __int8)IsEduModeEnabled();
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v7 = IsRestrictedItemInSearch(a1);
    lpVtbl = a1->lpVtbl;
    if ( v7 )
    {
      v20 = 0LL;
      v19 = 0LL;
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64 *))lpVtbl->GetParent)(a1, &v19);
      if ( v5 >= 0 )
      {
        v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v19)(
               v19,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v20);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      if ( v5 < 0 )
      {
        v9 = (unsigned int)v5;
        v10 = 2504LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (int)"shell\\shell32\\explorerbrowser.cpp",
          (const char *)v9);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
LABEL_9:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
        goto LABEL_18;
      }
      v11 = v20;
      v12 = *(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v20 + 40LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
      v22 = -1LL;
      v23 = -1LL;
      v13 = v12(v11, 2148089857LL, &v21);
      v5 = v13;
      if ( v13 < 0 )
      {
        v9 = (unsigned int)v13;
        v10 = 2505LL;
        goto LABEL_8;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
      v22 = -1LL;
      v23 = -1LL;
      v15 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, void **))lpVtbl->GetDisplayName)(
              a1,
              2147794944LL,
              &v21);
      v5 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9CE,
          (int)"shell\\shell32\\explorerbrowser.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_9;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v21);
    memset(v17, 0, sizeof(v17));
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
            v17,
            g_hinst,
            v6 + 51505,
            v21);
    v5 = v14;
    if ( v14 >= 0 )
    {
      TestHook_SimpleShellMessageBox(a2, v17[0], v18[0], 48LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v17);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
      v5 = 0;
      goto LABEL_18;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D6,
      (int)"shell\\shell32\\explorerbrowser.cpp",
      (const char *)(unsigned int)v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v17);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9B7,
    (int)"shell\\shell32\\explorerbrowser.cpp",
    (const char *)(unsigned int)v4);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v18);
  return (unsigned int)v5;
}
