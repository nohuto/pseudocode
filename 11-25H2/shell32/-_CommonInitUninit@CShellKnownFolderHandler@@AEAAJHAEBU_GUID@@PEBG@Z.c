/*
 * XREFs of ?_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z @ 0x18042BA50
 * Callers:
 *     ?FolderCreated@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18042B9F0 (-FolderCreated@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?FolderRemoved@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18042BA10 (-FolderRemoved@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellKnownFolderHandler::_CommonInitUninit(
        CShellKnownFolderHandler *this,
        __int64 a2,
        struct _GUID *a3,
        const unsigned __int16 *a4)
{
  int v4; // r9d
  __int64 v5; // r10
  __int64 v7[2]; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  if ( _(a3, &FOLDERID_Recent) && v4 )
  {
    v7[0] = 0LL;
    if ( (int)GetCachedIniForFolder(0LL, 0LL, v5, v7) >= 0 )
    {
      StringFromGUID2(&CLSID_RecentDocumentsFolder, sz, 39);
      (*(void (__fastcall **)(__int64, const wchar_t *, const WCHAR *, _QWORD, OLECHAR *))(*(_QWORD *)v7[0] + 80LL))(
        v7[0],
        L".ShellClassInfo",
        L"CLSID",
        0LL,
        sz);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v7);
  }
  return 0LL;
}
