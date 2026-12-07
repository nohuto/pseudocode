/*
 * XREFs of ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MoveFileWithUsnSourceInfo(const unsigned __int16 *a1, char *a2, __int64 a3, int a4)
{
  HANDLE FileW; // rax
  void *v7; // rcx
  int v8; // esi
  char *v9; // rbx
  __int64 v10; // rdi
  unsigned int v11; // edi
  void *v12; // r10
  void *v13; // r10
  void *v15; // [rsp+40h] [rbp-58h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-50h] BYREF

  hObject = 0LL;
  FileW = CreateFileW(a1, 0x10000u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  v8 = ResultFromWin32Handle(FileW, &hObject);
  v9 = (char *)hObject;
  if ( v8 >= 0 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( *(_WORD *)&a2[2 * v10] );
    v11 = v10 + 1;
    v15 = 0LL;
    v8 = CTCoAllocPolicy::Alloc(v7, 1, 2 * v11 + 24, &v15);
    if ( v8 >= 0 )
    {
      v12 = v15;
      *(_BYTE *)v15 = 0;
      *((_DWORD *)v12 + 4) = 2 * v11;
      v8 = StringCchCopyW((char *)v12 + 20, v11, a2);
      if ( v8 >= 0 )
      {
        v8 = anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_(v9, v13, 2 * v11 + 24, a4);
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v15);
  }
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v9);
  }
  return (unsigned int)v8;
}
