/*
 * XREFs of ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804D81C8
 * Callers:
 *     ?EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804D75B0 (-EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 *     ?GetTypeInfo@CComTypeInfoHolder@ATL@@QEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1804D83C4 (-GetTypeInfo@CComTypeInfoHolder@ATL@@QEAAJIKPEAPEAUITypeInfo@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z @ 0x1804D92A0 (-LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ATL::CComTypeInfoHolder::GetTI(ATL::CComTypeInfoHolder *this, LCID lcid)
{
  HRESULT NameCache; // edi
  struct IUnknown *v6; // rcx
  struct IUnknown *v7; // rsi
  _QWORD *v8; // rsi
  struct ITypeInfo *v9; // rdx
  struct IUnknown *v10; // [rsp+30h] [rbp-30h] BYREF
  ITypeLib *pptlib; // [rsp+38h] [rbp-28h] BYREF
  struct IUnknown *v12; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v13; // [rsp+48h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 3) && *((_QWORD *)this + 5) )
    return 0LL;
  NameCache = 0;
  EnterCriticalSection(&Buf1);
  if ( !*((_QWORD *)this + 3) )
  {
    pptlib = 0LL;
    NameCache = LoadRegTypeLib(
                  *((const GUID *const *)this + 1),
                  *((_WORD *)this + 8),
                  *((_WORD *)this + 9),
                  lcid,
                  &pptlib);
    if ( NameCache >= 0 )
    {
      v12 = 0LL;
      NameCache = ((__int64 (__fastcall *)(ITypeLib *, _QWORD, struct IUnknown **))pptlib->lpVtbl[2].QueryInterface)(
                    pptlib,
                    *(_QWORD *)this,
                    &v12);
      if ( NameCache >= 0 )
      {
        v6 = v12;
        v7 = v12;
        v10 = v12;
        if ( v12 )
        {
          ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->AddRef)(v12);
          v6 = v12;
        }
        v13 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))v6->lpVtbl->QueryInterface)(
               v6,
               &GUID_00020412_0000_0000_c000_000000000046,
               &v13) >= 0 )
        {
          ATL::AtlComPtrAssign(&v10, v13);
          v7 = v10;
        }
        v10 = 0LL;
        *((_QWORD *)this + 3) = v7;
        v8 = operator new(0x18uLL);
        if ( v8 )
        {
          *v8 = ATL::CComTypeInfoHolder::Cleanup;
          v8[1] = this;
          EnterCriticalSection(&Buf1);
          v8[2] = qword_180744E88;
          qword_180744E88 = v8;
          LeaveCriticalSection(&Buf1);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
      }
      ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
    }
  }
  v9 = (struct ITypeInfo *)*((_QWORD *)this + 3);
  if ( v9 )
  {
    if ( !*((_QWORD *)this + 5) )
      NameCache = ATL::CComTypeInfoHolder::LoadNameCache(this, v9);
  }
  LeaveCriticalSection(&Buf1);
  return (unsigned int)NameCache;
}
