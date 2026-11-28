/*
 * XREFs of ?GetStorageFromFragment@@YAJPEAUIUnknown@@_NIPEAUXP_STORAGE@@@Z @ 0x180512730
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetStorageFromFragment(struct IUnknown *a1, __int64 a2, int a3, struct XP_STORAGE *a4)
{
  int v6; // ebx
  IUnknown *v8; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *v9; // [rsp+28h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF

  *(_OWORD *)a4 = 0LL;
  *((_QWORD *)a4 + 2) = 0LL;
  if ( a3 )
  {
    return (unsigned int)-2147319765;
  }
  else
  {
    v11 = 0LL;
    v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b,
           &v11);
    if ( v6 >= 0 )
    {
      punk = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v11 + 24LL))(
             v11,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &punk);
      if ( v6 >= 0 )
      {
        v9 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v11 + 24LL))(
               v11,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v9);
        if ( v6 >= 0 )
        {
          v8 = 0LL;
          v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))a1->lpVtbl->QueryInterface)(
                 a1,
                 &GUID_a78b1ef8_6c64_4b40_8e14_1bb317a3b95c,
                 &v8);
          if ( v6 >= 0 )
          {
            IUnknown_Set((IUnknown **)a4, punk);
            IUnknown_Set((IUnknown **)a4 + 1, v9);
            IUnknown_Set((IUnknown **)a4 + 2, v8);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  }
  return (unsigned int)v6;
}
