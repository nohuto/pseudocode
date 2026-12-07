/*
 * XREFs of ?GetAudioPumpDspProperty@@YAJPEBGAEBU_tagpropertykey@@PEAU_GUID@@@Z
 * Callers:
 *     ?GetAudioPumpDspResourceManager@CAudioPumpDspManager@@UEAAJPEAGPEAPEAUIAudioPumpDspResourceManager@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     swprintf_s
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetAudioPumpDspProperty(
        const unsigned __int16 *a1,
        const struct _tagpropertykey *a2,
        struct _GUID *a3)
{
  unsigned int v4; // ebx
  LSTATUS v5; // eax
  int RegistryPropertyStore; // eax
  HRESULT v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  if ( swprintf_s(
         Buffer,
         0x104uLL,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio\\DspParameters\\",
         a1) != -1 )
  {
    phkResult = 0LL;
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, Buffer, 0, 0x20019u, &phkResult);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        64LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopumpdspmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_17:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
      return v4;
    }
    v11 = 0LL;
    RegistryPropertyStore = MMDeviceCreateRegistryPropertyStore((__int64)Buffer, 257LL, (__int64)&v11);
    v4 = RegistryPropertyStore;
    if ( RegistryPropertyStore < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        67LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopumpdspmanager.cpp",
        (const char *)(unsigned int)RegistryPropertyStore);
LABEL_7:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v11);
      goto LABEL_17;
    }
    memset(&pvar, 0, sizeof(pvar));
    v7 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v11 + 40LL))(
           v11,
           &PKEY_AudioPumpDspParameters_DspResourceManagerClsid,
           &pvar);
    v4 = v7;
    if ( v7 >= 0 )
    {
      if ( pvar.vt != 31 )
      {
        v4 = -2147024809;
        v9 = 2147942487LL;
        v8 = 72LL;
        goto LABEL_11;
      }
      v7 = CLSIDFromString(pvar.bstrVal, a3);
      v4 = v7;
      if ( v7 >= 0 )
      {
        PropVariantClear(&pvar);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v11);
        v4 = 0;
        goto LABEL_17;
      }
      v8 = 74LL;
    }
    else
    {
      v8 = 70LL;
    }
    v9 = (unsigned int)v7;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopumpdspmanager.cpp",
      (const char *)v9);
    PropVariantClear(&pvar);
    goto LABEL_7;
  }
  v4 = -2147024774;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    61LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopumpdspmanager.cpp",
    (const char *)0x8007007ALL);
  return v4;
}
