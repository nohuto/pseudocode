/*
 * XREFs of ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z @ 0x180258728
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x180089F28 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_IsRecorderSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x1801CEFB4 (-_IsRecorderSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?MapImapiDriveProfilesToHWDDC@@YAKPEAW4_IMAPI_PROFILE_TYPE@@K@Z @ 0x18025149C (-MapImapiDriveProfilesToHWDDC@@YAKPEAW4_IMAPI_PROFILE_TYPE@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCDBurn::_GetDiscRecorderInfo(struct IDiscRecorder2 *a1, unsigned int *a2, int *a3)
{
  __int64 v6; // rcx
  int v7; // r15d
  HRESULT v8; // ebx
  int IsRecorderSupportedForImapiOperation; // eax
  unsigned int v11; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0;
  *a2 = 1;
  v6 = 0LL;
  v13 = 0LL;
  if ( a1 )
  {
    ((void (__fastcall *)(struct IDiscRecorder2 *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
      a1,
      &GUID_27354132_7f64_5b0f_8f00_5d77afbe261e,
      &v13);
    v6 = v13;
  }
  if ( v6 )
  {
    pv = 0LL;
    v11 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, unsigned int *))(*(_QWORD *)v6 + 128LL))(
           v6,
           0LL,
           &pv,
           &v11);
    if ( v7 >= 0 )
    {
      *a2 = MapImapiDriveProfilesToHWDDC((enum _IMAPI_PROFILE_TYPE *)pv, v11);
      CoTaskMemFree(pv);
    }
    pv = 0LL;
    v8 = CoCreateInstance(&CLSID_MsftDiscFormat2Data, 0LL, 0x17u, &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e, &pv);
    if ( v8 >= 0 )
    {
      IsRecorderSupportedForImapiOperation = CCDBurn::_IsRecorderSupportedForImapiOperation(
                                               (struct IDiscFormat2 *)pv,
                                               a1,
                                               a3);
      v8 = IsRecorderSupportedForImapiOperation;
      if ( v7 < 0 && IsRecorderSupportedForImapiOperation >= 0 && *a3 )
        *a2 |= 2u;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pv);
    if ( v8 >= 0 && v7 < 0 )
    {
      pv = 0LL;
      v8 = CoCreateInstance(&CLSID_MsftDiscFormat2Erase, 0LL, 0x17u, &GUID_27354156_8f64_5b0f_8f00_5d77afbe261e, &pv);
      if ( v8 >= 0 )
      {
        v11 = 0;
        v8 = CCDBurn::_IsRecorderSupportedForImapiOperation((struct IDiscFormat2 *)pv, a1, (int *)&v11);
        if ( v8 >= 0 )
        {
          if ( v11 )
            *a2 |= 4u;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pv);
    }
  }
  else
  {
    v8 = -2147467262;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  return (unsigned int)v8;
}
