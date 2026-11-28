/*
 * XREFs of ?QueryDynamicInfo@CAutoplayHandler@@UEAAJPEBGKPEAPEAGPEAH@Z @ 0x1803FA3B0
 * Callers:
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z @ 0x1801A0960 (-InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z @ 0x1801A08E4 (-_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoplayHandler::QueryDynamicInfo(
        CAutoplayHandler *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        int *a5)
{
  HRESULT HandlerQuerySource; // ebx
  struct IQuerySource *v11; // [rsp+30h] [rbp-30h] BYREF
  LPCOLESTR lpsz; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  *a5 = 0;
  v11 = 0LL;
  HandlerQuerySource = CAutoplayHandler::_GetHandlerQuerySource(this, &v11, 0LL);
  if ( HandlerQuerySource >= 0 )
  {
    lpsz = 0LL;
    HandlerQuerySource = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, LPCOLESTR *))(*(_QWORD *)v11 + 32LL))(
                           v11,
                           *((_QWORD *)this + 2),
                           L"DynamicHWHandlerCLSID",
                           &lpsz);
    if ( HandlerQuerySource < 0 )
    {
      HandlerQuerySource = 0;
    }
    else
    {
      *a5 = 1;
      if ( a2 )
      {
        pclsid = 0LL;
        HandlerQuerySource = CLSIDFromString(lpsz, &pclsid);
        if ( HandlerQuerySource >= 0 )
        {
          ppv = 0LL;
          HandlerQuerySource = CoCreateInstance(&pclsid, 0LL, 5u, &GUID_dc2601d7_059e_42fc_a09d_2afd21b6d5f7, &ppv);
          if ( HandlerQuerySource >= 0 )
            HandlerQuerySource = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, unsigned __int16 **))(*(_QWORD *)ppv + 24LL))(
                                   ppv,
                                   a2,
                                   a3,
                                   a4);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
        }
      }
      CoTaskMemFree((LPVOID)lpsz);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  return (unsigned int)HandlerQuerySource;
}
