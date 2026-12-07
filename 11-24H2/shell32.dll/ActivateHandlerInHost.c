/*
 * XREFs of ?ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z
 * Callees:
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall ActivateHandlerInHost(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  unsigned int hr; // ebx
  __int64 v5; // rdx
  int v6; // eax
  __int64 (***v8)(void); // [rsp+30h] [rbp-50h] BYREF
  MULTI_QI pResults; // [rsp+38h] [rbp-48h] BYREF
  COSERVERINFO pServerInfo; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *a3 = 0LL;
  *(_QWORD *)&pServerInfo.dwReserved1 = 0LL;
  pServerInfo.pAuthInfo = 0LL;
  *(&pServerInfo.dwReserved2 + 1) = 0;
  pServerInfo.pwszName = L"parent";
  pServerInfo.dwReserved2 = 1;
  pResults.pIID = &GUID_00000000_0000_0000_c000_000000000046;
  *(_OWORD *)&pResults.pItf = 0LL;
  hr = CoCreateInstanceEx(a1, 0LL, 0x10u, &pServerInfo, 1u, &pResults);
  if ( (hr & 0x80000000) != 0 )
  {
    v5 = 19LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ContainerOSUtils.h",
      (const char *)hr);
    return hr;
  }
  hr = pResults.hr;
  if ( pResults.hr < 0 )
  {
    v5 = 20LL;
    goto LABEL_3;
  }
  v8 = 0LL;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)&v8, (__int64)pResults.pItf);
  v6 = Microsoft::WRL::ComPtr<IUnknown>::CopyTo(&v8, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1, (__int64 *)a3);
  hr = v6;
  if ( v6 >= 0 )
  {
    hr = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ContainerOSUtils.h",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return hr;
}
