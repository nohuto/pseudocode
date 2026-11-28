/*
 * XREFs of ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x18038A77C
 * Callers:
 *     ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x18039BDE0 (-s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z.c)
 * Callees:
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x1800352FC (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     PathGetClusterSize @ 0x1800356D4 (PathGetClusterSize.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     HIDA_FillFindData @ 0x1801E51B0 (HIDA_FillFindData.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x180488FC8 (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderContentsInfo::SizeThreadProc(CFolderContentsInfo *this)
{
  HWND v2; // rcx
  unsigned int v3; // r14d
  void **v4; // rax
  _DWORD *v5; // rdi
  __int64 i; // rdx
  unsigned int ClusterSize; // eax
  unsigned __int64 v8; // rsi
  union _ULARGE_INTEGER v9; // rcx
  __int64 v10; // [rsp+30h] [rbp-20h]
  union _ULARGE_INTEGER v11; // [rsp+38h] [rbp-18h] BYREF
  wchar_t *String1; // [rsp+40h] [rbp-10h] BYREF

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  if ( *((_DWORD *)this + 2) )
  {
    v2 = *(HWND *)this;
    if ( v2 )
      SetTimer(v2, 1uLL, 0xFAu, 0LL);
  }
  String1 = 0LL;
  v3 = 0;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&String1);
  v5 = (_DWORD *)((char *)this + 48);
  for ( i = 0LL;
        (unsigned int)HIDA_FillFindData(
                        *((_QWORD *)this + 80),
                        i,
                        (LPCWSTR *)v4,
                        (_WIN32_FIND_DATAW *)((char *)this + 48),
                        0);
        i = v3 )
  {
    if ( !*((_DWORD *)this + 2) )
      goto LABEL_20;
    if ( (*(_BYTE *)v5 & 0x10) == 0 )
    {
      v11.QuadPart = 0LL;
      ClusterSize = PathGetClusterSize(String1);
      v8 = ClusterSize;
      if ( GetFileAllStreamAllocationSize(String1, ClusterSize, &v11) )
        goto LABEL_13;
      if ( *((_DWORD *)this + 165) && (*v5 & 0xA00) != 0 )
      {
        v11.LowPart = SHGetCompressedFileSizeW(String1, (char *)&v11.QuadPart + 4);
LABEL_13:
        v9 = v11;
      }
      else
      {
        v11.LowPart = *((_DWORD *)this + 20);
        v11.HighPart = *((_DWORD *)this + 19);
        v9.QuadPart = v8 + v11.QuadPart - 1 - (v8 + v11.QuadPart - 1) % v8;
      }
      LODWORD(v10) = *((_DWORD *)this + 20);
      HIDWORD(v10) = *((_DWORD *)this + 19);
      *((_QWORD *)this + 2) += v10;
      *((_QWORD *)this + 3) += v9.QuadPart;
      ++*((_DWORD *)this + 8);
      goto LABEL_15;
    }
    CFolderContentsInfo::FolderSize(this, String1);
    if ( *((_DWORD *)this + 164) )
      ++*((_DWORD *)this + 9);
LABEL_15:
    *((_QWORD *)this + 83) = *((_QWORD *)this + 3);
    ++v3;
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&String1);
  }
  if ( *((_DWORD *)this + 2) && *(_QWORD *)this )
  {
    KillTimer(*(HWND *)this, 1uLL);
    PostMessageW(*(HWND *)this, 0x113u, 1uLL, 0LL);
  }
LABEL_20:
  *((_DWORD *)this + 163) = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&String1);
}
