/*
 * XREFs of ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x180047D24
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x1800479F8 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180188580 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_ @ 0x18048D188 (_anonymous_namespace_--_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MoveFileWithUsnSourceInfo(const unsigned __int16 *a1, char *a2)
{
  HANDLE FileW; // rax
  void *v4; // rcx
  int v5; // esi
  char *v6; // rbx
  __int64 v7; // rdi
  unsigned int v8; // edi
  void *v9; // r10
  void *v10; // r10
  void *v12; // [rsp+40h] [rbp-58h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-50h] BYREF

  hObject = 0LL;
  FileW = CreateFileW(a1, 0x10000u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  v5 = ResultFromWin32Handle(FileW, &hObject);
  v6 = (char *)hObject;
  if ( v5 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&a2[2 * v7] );
    v8 = v7 + 1;
    v12 = 0LL;
    v5 = CTCoAllocPolicy::Alloc(v4, 1, 2 * v8 + 24, &v12);
    if ( v5 >= 0 )
    {
      v9 = v12;
      *(_BYTE *)v12 = 0;
      *((_DWORD *)v9 + 4) = 2 * v8;
      v5 = StringCchCopyW((char *)v9 + 20, v8, a2);
      if ( v5 >= 0 )
        v5 = anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_(v6, v10, 2 * v8 + 24);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v12);
  }
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return (unsigned int)v5;
}
