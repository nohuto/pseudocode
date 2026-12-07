/*
 * XREFs of ?GetPropertyStore@CDelegatePropStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelegatePropStoreFactory::GetPropertyStore(
        CDelegatePropStoreFactory *this,
        unsigned int a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // ebx
  struct IPropertyStore *v10; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v10 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IUnknown *, GUID *, struct IPropertyStore **))(**((_QWORD **)this + 3) + 24LL))(
         *((_QWORD *)this + 3),
         a2,
         a3,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v10);
  if ( v8 >= 0 )
  {
    v8 = CDelegatePropStoreFactory::_AggregatePropStore(this, (IUnknown *)v10, a2, a4, a5);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  return (unsigned int)v8;
}
