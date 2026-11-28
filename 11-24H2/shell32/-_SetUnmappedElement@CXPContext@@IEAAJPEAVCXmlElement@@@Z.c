/*
 * XREFs of ?_SetUnmappedElement@CXPContext@@IEAAJPEAVCXmlElement@@@Z @ 0x18049364C
 * Callers:
 *     ?InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z @ 0x180490068 (-InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CXPContext::_SetUnmappedElement(CXPContext *this, struct CXmlElement *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-20h] BYREF

  *((_QWORD *)this + 2) = a2;
  v3 = 0;
  v4 = *((_QWORD *)this + 6);
  if ( v4 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v4 + 32LL))(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v7) < 0 )
    {
      v3 = 0;
    }
    else
    {
      v6 = 0LL;
      v3 = (**v7)(v7, &IID_CUnmappedXmlStorage, &v6);
      if ( v3 >= 0 )
        *((_QWORD *)this + 2) = *(_QWORD *)(v6 + 16);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  }
  return (unsigned int)v3;
}
