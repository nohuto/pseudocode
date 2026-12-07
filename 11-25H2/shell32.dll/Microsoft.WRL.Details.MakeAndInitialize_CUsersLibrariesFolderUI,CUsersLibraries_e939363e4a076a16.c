/*
 * XREFs of ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     UsersLibrariesFolderUI_CreateInstance
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellFolder@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellFolder@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CUsersLibrariesFolderUI@@QEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUsersLibrariesFolderUI,CUsersLibrariesFolderUI,IShellFolder * &,_ITEMIDLIST_ABSOLUTE const * &>(
        __int64 *a1,
        struct IShellFolder **a2,
        const ITEMIDLIST **a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rbx
  int v8; // edi
  const ITEMIDLIST *v9; // r8
  struct IShellFolder *v10; // rdx
  volatile int *v11; // rdx
  volatile int *v13; // rdx
  void *v14; // [rsp+40h] [rbp+8h] BYREF
  volatile int *v15; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  v7 = (__int64)v6;
  if ( !v6 )
  {
    v8 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v14);
    return (unsigned int)v8;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>(v6);
  v14 = 0LL;
  *(_QWORD *)v7 = &CUsersLibrariesFolderUI::`vftable';
  *(_QWORD *)(v7 + 16) = 0LL;
  *(_QWORD *)(v7 + 24) = 0LL;
  v9 = *a3;
  v10 = *a2;
  v15 = (volatile int *)v7;
  v8 = CUsersLibrariesFolderUI::RuntimeClassInitialize((CUsersLibrariesFolderUI *)v7, v10, v9);
  if ( v8 < 0 )
  {
    Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v15);
    goto LABEL_5;
  }
  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v7 + 12), v11);
  *a1 = v7;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellFolder>::Release(v7, v13);
  return 0LL;
}
