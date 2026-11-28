/*
 * XREFs of ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x1803EDC50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x1800640BC (-_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064DE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180064DE0.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x180065A78 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CShellTreeWalker::WalkTree(
        CShellTreeWalker *this,
        char a2,
        const unsigned __int16 *a3,
        const char *a4,
        int a5,
        struct IShellTreeWalkerCallBack *a6)
{
  int v8; // eax
  LPCWSTR *v9; // rdi
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  HANDLE FirstFileW; // rax
  char *FileNameW; // rax
  int v14; // r10d
  char *v15; // r11
  signed int Error; // r10d
  bool v17; // zf
  void *v19[2]; // [rsp+20h] [rbp-278h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-268h] BYREF

  if ( a6 && a3 && *a3 )
  {
    *((_QWORD *)this + 9) = a6;
    v8 = a2 & 0x7F;
    *((_DWORD *)this + 3) = v8;
    if ( (a2 & 4) != 0 )
      *((_DWORD *)this + 3) = v8 | 1;
    *((_QWORD *)this + 8) = a4;
    if ( (a2 & 2) == 0 )
      a5 = 256;
    *((_DWORD *)this + 4) = a5;
    wil::make_cotaskmem_string_nothrow((wil *)v19, a3, 0xFFFFFFFFFFFFFFFFuLL, a4);
    v9 = (LPCWSTR *)((char *)this + 56);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)this + 7,
      v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v19);
    v10 = (WCHAR *)*((_QWORD *)this + 7);
    if ( v10 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      PathCchRemoveBackslash(v10, v11 + 1);
      memset_0(&FindFileData, 0, sizeof(FindFileData));
      FirstFileW = FindFirstFileW(*v9, &FindFileData);
      if ( FirstFileW == (HANDLE)-1LL )
      {
        if ( GetFileAttributesExW(*v9, GetFileExInfoStandard, &FindFileData) )
        {
          FileNameW = (char *)PathFindFileNameW(*v9);
          v14 = StringCchCopyW((char *)FindFileData.cFileName, 260LL, FileNameW);
          if ( v14 < 0 )
          {
LABEL_20:
            v17 = v14 == 0;
            goto LABEL_21;
          }
          StringCchCopyW((char *)FindFileData.cAlternateFileName, 14LL, v15);
        }
        else
        {
          Error = ResultFromLastError();
        }
        v17 = Error == 0;
        if ( Error < 0 )
        {
LABEL_21:
          if ( v17 && !(unsigned int)CShellTreeWalker::_WalkCurrentFolder(this) )
            CShellTreeWalker::_CallCallBacks(this, 3, &FindFileData, 0LL);
          return 0LL;
        }
      }
      else
      {
        FindClose(FirstFileW);
      }
      v14 = CShellTreeWalker::_CallCallBacks(this, 2, &FindFileData, 0LL);
      goto LABEL_20;
    }
  }
  return 0LL;
}
