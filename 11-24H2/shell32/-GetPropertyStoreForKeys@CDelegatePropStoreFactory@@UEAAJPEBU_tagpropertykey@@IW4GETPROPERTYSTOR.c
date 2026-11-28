/*
 * XREFs of ?GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A9B70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805AA96C (-_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelegatePropStoreFactory::GetPropertyStoreForKeys(
        CDelegatePropStoreFactory *this,
        const struct _tagpropertykey *a2,
        __int64 a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        void **a6)
{
  int v8; // ebx
  struct IPropertyStore *v10; // [rsp+40h] [rbp-38h] BYREF

  *a6 = 0LL;
  v10 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, __int64, _QWORD, GUID *, struct IPropertyStore **))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         a2,
         a3,
         (unsigned int)a4,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v10);
  if ( v8 >= 0 )
    v8 = CDelegatePropStoreFactory::_AggregatePropStore(this, v10, a4, a5, a6);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  return (unsigned int)v8;
}
