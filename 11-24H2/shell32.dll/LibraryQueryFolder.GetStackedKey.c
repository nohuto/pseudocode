/*
 * XREFs of ?GetStackedKey@LibraryQueryFolder@@UEAAJPEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall LibraryQueryFolder::GetStackedKey(LibraryQueryFolder *this, struct _tagpropertykey *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = 0LL;
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
         *((_QWORD *)this + 7),
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v6 + 200LL))(v6, a2);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      463LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v3);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  }
  return v4;
}
