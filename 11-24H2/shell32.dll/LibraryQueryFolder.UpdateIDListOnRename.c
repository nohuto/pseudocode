/*
 * XREFs of ?UpdateIDListOnRename@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEBU2@PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall LibraryQueryFolder::UpdateIDListOnRename(
        LibraryQueryFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD *a4,
        struct _ITEMID_CHILD **a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = 0LL;
  v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2))(
         *((_QWORD *)this + 2),
         &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
         &v11);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, struct IShellFolder *, const struct _ITEMID_CHILD *, struct _ITEMID_CHILD **))(*(_QWORD *)v11 + 48LL))(
           v11,
           a2,
           a3,
           a4,
           a5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      176LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v8);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  return v9;
}
