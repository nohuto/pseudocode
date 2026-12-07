/*
 * XREFs of LibraryQueryFolder_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0LibraryQueryFolder@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$com_ptr_t@VLibraryQueryFolder@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@LibraryQueryFolder@@QEAAJXZ
 *     ?LibraryQueryFolder_Initialize@LibraryQueryFolderTelemetry@@SAXXZ
 *     ?QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall LibraryQueryFolder_CreateInstance(struct IUnknown *a1, struct _GUID *a2, void **a3)
{
  LibraryQueryFolder *v6; // rax
  LibraryQueryFolder *Folder; // rax
  LibraryQueryFolder *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  HRESULT Interface; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LibraryQueryFolder *v14; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  LibraryQueryFolderTelemetry::LibraryQueryFolder_Initialize((__int64)a1);
  v6 = (LibraryQueryFolder *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (Folder = LibraryQueryFolder::LibraryQueryFolder(v6, a1), v8 = Folder, (v14 = Folder) != 0LL) )
  {
    v9 = LibraryQueryFolder::Initialize(Folder);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1190LL,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v9);
      (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v8 + 3) + 16LL))(*((_QWORD **)v8 + 3));
      return v10;
    }
    Interface = LibraryQueryFolder::QueryInterface(v8, a2, a3);
    v10 = Interface;
    if ( Interface < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1191LL,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)Interface);
      (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v8 + 3) + 16LL))(*((_QWORD **)v8 + 3));
      return v10;
    }
    wil::com_ptr_t<LibraryQueryFolder,wil::err_returncode_policy>::~com_ptr_t<LibraryQueryFolder,wil::err_returncode_policy>((__int64 *)&v14);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1188LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
}
