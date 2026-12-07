/*
 * XREFs of ?GetItemImage@@YAJPEAUIShellItem@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetItemImage(struct IShellItem *a1, HBITMAP *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
         &v6);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           0x4000000040LL,
           8LL,
           &v5) >= 0
      || (v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 0x4000000040LL,
                 4LL,
                 &v5),
          v3 >= 0) )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v5 + 56LL))(v5, a2);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v5);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  return (unsigned int)v3;
}
