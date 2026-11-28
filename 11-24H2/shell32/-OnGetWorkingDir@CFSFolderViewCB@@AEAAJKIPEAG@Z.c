/*
 * XREFs of ?OnGetWorkingDir@CFSFolderViewCB@@AEAAJKIPEAG@Z @ 0x18047E2B0
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18013BD10 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnGetWorkingDirAlloc@CFSFolderViewCB@@AEAAJKIPEAPEAG@Z @ 0x1800A5030 (-OnGetWorkingDirAlloc@CFSFolderViewCB@@AEAAJKIPEAPEAG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSFolderViewCB::OnGetWorkingDir(CFSFolderViewCB *this, __int64 a2, unsigned int a3, char *a4)
{
  __int64 v5; // rdi
  void **v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int WorkingDirAlloc; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  unsigned __int16 *v14; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a3;
  v14 = 0LL;
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v14);
  WorkingDirAlloc = CFSFolderViewCB::OnGetWorkingDirAlloc(this, v8, v9, (unsigned __int16 **)v7);
  v11 = WorkingDirAlloc;
  if ( WorkingDirAlloc < 0 )
  {
    v12 = 75LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)WorkingDirAlloc);
    goto LABEL_6;
  }
  WorkingDirAlloc = StringCchCopyW(a4, v5, (char *)v14);
  v11 = WorkingDirAlloc;
  if ( WorkingDirAlloc < 0 )
  {
    v12 = 76LL;
    goto LABEL_5;
  }
LABEL_6:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v14);
  return v11;
}
