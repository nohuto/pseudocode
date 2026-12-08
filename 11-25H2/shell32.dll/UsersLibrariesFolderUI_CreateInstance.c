/*
 * XREFs of UsersLibrariesFolderUI_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?InternalRelease@?$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellFolder@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UsersLibrariesFolderUI_CreateInstance(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        _DWORD *a3,
        _QWORD *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  volatile int *v8; // rdx
  volatile int *v9; // rcx
  GUID *v11; // rcx
  volatile int *v12; // rcx
  int v13; // ebx
  volatile int *v14; // rcx
  const ITEMIDLIST *v15; // [rsp+20h] [rbp-20h] BYREF
  struct IShellFolder *v16; // [rsp+28h] [rbp-18h] BYREF
  volatile int *v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v16 = a1;
  v15 = a2;
  *a4 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v17);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CUsersLibrariesFolderUI,CUsersLibrariesFolderUI,IShellFolder * &,_ITEMIDLIST_ABSOLUTE const * &>(
         (__int64 *)&v17,
         &v16,
         &v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *a4 = 0LL;
    if ( InlineIsEqualGUID((GUID *)a3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v14 = v17;
      *a4 = v17;
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v14 + 8LL))(v14);
      v13 = 0;
    }
    else if ( InlineIsEqualGUID(v11, &GUID_000214e6_0000_0000_c000_000000000046) )
    {
      v12 = v17;
      *a4 = v17;
      v13 = 0;
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v12 + 8LL))(v12);
    }
    else
    {
      v13 = -2147467262;
    }
    if ( v13 >= 0 )
    {
      v13 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        76LL,
        (__int64)"shell\\shell32\\userslibrariesfolder_ui.cpp",
        (const char *)(unsigned int)v13);
    }
    Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v17);
    return (unsigned int)v13;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      75LL,
      (__int64)"shell\\shell32\\userslibrariesfolder_ui.cpp",
      (const char *)(unsigned int)v6);
    v9 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellFolder>::Release(
        (__int64)v9,
        v8);
    }
    return v7;
  }
}
