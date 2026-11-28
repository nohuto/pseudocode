/*
 * XREFs of ?GetDisplayNameOf@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180459390
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$LibraryQueryFolder_GetDisplayNameOf@AEA_NAEAK@LibraryQueryFolderTelemetry@@SAXAEA_NAEAK@Z @ 0x18022F168 (--$LibraryQueryFolder_GetDisplayNameOf@AEA_NAEAK@LibraryQueryFolderTelemetry@@SAXAEA_NAEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::GetDisplayNameOf(
        LibraryQueryFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  bool v8; // bl
  union _STRRET::$CBA4CBE4EE73FCDBDFD08B2527F2F26D *p_pOleStr; // rdx
  const WCHAR *v10; // rcx
  HRESULT v11; // ebx
  __int64 v12; // rdx
  const WCHAR *v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  char v17[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  LODWORD(v18) = a3;
  memset_0(a4, 0, sizeof(struct _STRRET));
  v8 = !a2 || (unsigned int)ILIsEmpty(a2);
  v17[0] = v8;
  LibraryQueryFolderTelemetry::LibraryQueryFolder_GetDisplayNameOf<bool &,unsigned long &>(v17, (int *)&v18);
  if ( !v8 )
  {
    v18 = 0LL;
    v15 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
            *((_QWORD *)this + 7),
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v18);
    v11 = v15;
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(*(_QWORD *)v18 + 88LL))(
              v18,
              a2,
              a3,
              a4);
      v11 = v15;
      if ( v15 >= 0 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
        return 0LL;
      }
      v16 = 180LL;
    }
    else
    {
      v16 = 179LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v15);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
    return (unsigned int)v11;
  }
  p_pOleStr = (union _STRRET::$CBA4CBE4EE73FCDBDFD08B2527F2F26D *)&a4->pOleStr;
  if ( (a3 & 0x8000) != 0 )
  {
    v10 = (const WCHAR *)*((_QWORD *)this + 9);
    a4->uType = 0;
    v11 = SHStrDupW(v10, &p_pOleStr->pOleStr);
    if ( v11 < 0 )
    {
      v12 = 169LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
  }
  else
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 13);
    a4->uType = 0;
    v11 = SHStrDupW(v14, &p_pOleStr->pOleStr);
    if ( v11 < 0 )
    {
      v12 = 173LL;
      goto LABEL_9;
    }
  }
  return 0LL;
}
