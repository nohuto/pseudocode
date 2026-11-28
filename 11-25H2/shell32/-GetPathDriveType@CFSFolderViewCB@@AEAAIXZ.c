/*
 * XREFs of ?GetPathDriveType@CFSFolderViewCB@@AEAAIXZ @ 0x180489F50
 * Callers:
 *     ?OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z @ 0x18048A13C (-OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSFolderViewCB::GetPathDriveType(CFSFolderViewCB *this)
{
  UINT DriveTypeW; // esi
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, _QWORD, __int64, void **); // rbx
  void **v4; // rax
  __int64 v5; // rdx
  LPCWSTR pszPath; // [rsp+30h] [rbp-18h] BYREF

  DriveTypeW = 0;
  pszPath = 0LL;
  v2 = *((_QWORD *)this + 11);
  v3 = *(int (__fastcall **)(__int64, _QWORD, __int64, void **))(*(_QWORD *)v2 + 112LL);
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPath);
  if ( v3(v2, 0LL, 1LL, v4) >= 0 && !PathIsUNCW(pszPath) )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( pszPath[v5] );
    if ( PathCchStripToRoot((PWSTR)pszPath, v5 + 1) >= 0 )
      DriveTypeW = GetDriveTypeW(pszPath);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
  return DriveTypeW;
}
