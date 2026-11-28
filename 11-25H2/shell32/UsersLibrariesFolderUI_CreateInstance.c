/*
 * XREFs of UsersLibrariesFolderUI_CreateInstance @ 0x1801B82D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180100E68 (InlineIsEqualGUID.c)
 *     ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B83FC (--$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLU.c)
 *     ?InternalRelease@?$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ @ 0x180219238 (-InternalRelease@-$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellFolder@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803293F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellFolder@@@D.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UsersLibrariesFolderUI_CreateInstance(__int64 a1, __int64 a2, const GUID *a3, _QWORD *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  const GUID *v9; // rcx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v14 = a1;
  v13 = a2;
  *a4 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v15);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CUsersLibrariesFolderUI,CUsersLibrariesFolderUI,IShellFolder * &,_ITEMIDLIST_ABSOLUTE const * &>(
         &v15,
         &v14,
         &v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *a4 = 0LL;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v12 = v15;
      *a4 = v15;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      v11 = 0;
    }
    else if ( InlineIsEqualGUID(v9, &GUID_000214e6_0000_0000_c000_000000000046) )
    {
      v10 = v15;
      *a4 = v15;
      v11 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    }
    else
    {
      v11 = -2147467262;
    }
    if ( v11 >= 0 )
      v11 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C,
        (int)"shell\\shell32\\userslibrariesfolder_ui.cpp",
        (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v15);
    return (unsigned int)v11;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (int)"shell\\shell32\\userslibrariesfolder_ui.cpp",
      (const char *)(unsigned int)v6);
    if ( v15 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellFolder>::Release();
    }
    return v7;
  }
}
