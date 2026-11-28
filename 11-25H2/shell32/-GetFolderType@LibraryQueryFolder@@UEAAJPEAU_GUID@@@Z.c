/*
 * XREFs of ?GetFolderType@LibraryQueryFolder@@UEAAJPEAU_GUID@@@Z @ 0x180465600
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::GetFolderType(LibraryQueryFolder *this, struct _GUID *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = 0LL;
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17))(
         *((_QWORD *)this + 17),
         &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
         &v6);
  v4 = v3;
  if ( v3 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v6 + 24LL))(v6, a2);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF0,
      (int)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  return v4;
}
