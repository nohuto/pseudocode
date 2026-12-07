/*
 * XREFs of ?LoadApplicationDefaultEndpoints@ApplicationSpecificEndpointInfo@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@ApplicationSpecificEndpointInfo@@QEAAJPEAUIAudioProcess@@@Z
 * Callees:
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetAppKey@ApplicationSpecificEndpointInfo@@AEAAJK_NPEAPEAUHKEY__@@@Z
 *     ?ReadEndpointDataFromKey@ApplicationSpecificEndpointInfo@@CAJPEBGPEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEAW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 *     ?ReadKey@ApplicationSpecificEndpointInfo@@CAJPEAUHKEY__@@PEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?UpdateState@ApplicationSpecificEndpointInfo@@AEAAJW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ApplicationSpecificEndpointInfo::LoadApplicationDefaultEndpoints(unsigned __int16 **this)
{
  int AppKey; // eax
  HKEY v3; // rdi
  __int64 v4; // r8
  const char *v5; // r9
  WCHAR *v6; // rbx
  DWORD i; // r14d
  unsigned __int32 v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  const __m128i *v11; // rcx
  int updated; // eax
  unsigned int v13; // esi
  __int64 v14; // rdx
  DWORD cbMaxValueNameLen; // [rsp+60h] [rbp-29h] BYREF
  DWORD cValues; // [rsp+64h] [rbp-25h] BYREF
  DWORD cchValueName; // [rsp+68h] [rbp-21h] BYREF
  enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v19; // [rsp+6Ch] [rbp-1Dh] BYREF
  int v20; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int16 *v21; // [rsp+78h] [rbp-11h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-9h] BYREF
  LPWSTR lpValueName; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v24[4]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  hKey = 0LL;
  AppKey = ApplicationSpecificEndpointInfo::GetAppKey(this, 0x20019u, 0, &hKey);
  v3 = hKey;
  if ( AppKey < 0
    || (cValues = 0,
        cbMaxValueNameLen = 0,
        RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, &cbMaxValueNameLen, 0LL, 0LL, 0LL)) )
  {
LABEL_23:
    if ( v3 )
    {
      RegCloseKey(v3);
    }
    return 0LL;
  }
  wil::make_unique_cotaskmem_nothrow<unsigned short [0]>(&lpValueName, ++cbMaxValueNameLen, v4, v5);
  v6 = lpValueName;
  if ( lpValueName )
  {
    for ( i = 0; i < cValues; ++i )
    {
      cchValueName = cbMaxValueNameLen;
      v8 = RegEnumValueW(v3, i, v6, &cchValueName, 0LL, 0LL, 0LL, 0LL);
      if ( v8 )
      {
        v13 = wil::details::in1diag3::Return_Win32(
                retaddr,
                441LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
                (const char *)v8);
        goto LABEL_21;
      }
      if ( cchValueName )
      {
        std::wstring::wstring(v24, v6);
        v11 = (const __m128i *)v24;
        if ( v24[3] > 7uLL )
        {
          v11 = (const __m128i *)v24[0];
        }
        if ( std::_Traits_find<std::char_traits<unsigned short>>(v11, v24[2], v9, v10, 2uLL) == -1 )
        {
          v21 = 0LL;
          v20 = 0;
          v19 = eRender;
          updated = ApplicationSpecificEndpointInfo::ReadKey(v3, v6, &v21);
          v13 = updated;
          if ( updated < 0 )
          {
            v14 = 458LL;
LABEL_19:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v14,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
              (const char *)(unsigned int)updated);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v21);
            std::wstring::~wstring((__int64)v24);
LABEL_21:
            CoTaskMemFree(v6);
            goto LABEL_27;
          }
          if ( (int)ApplicationSpecificEndpointInfo::ReadEndpointDataFromKey(
                      (char *)v6,
                      &v19,
                      (enum __MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001 *)&v20) >= 0 )
          {
            updated = ApplicationSpecificEndpointInfo::UpdateState((__int64)this, v20, v19, v21);
            v13 = updated;
            if ( updated < 0 )
            {
              v14 = 468LL;
              goto LABEL_19;
            }
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v21);
        }
        std::wstring::~wstring((__int64)v24);
      }
    }
    CoTaskMemFree(v6);
    goto LABEL_23;
  }
  v13 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    424LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
    (const char *)0x8007000ELL);
LABEL_27:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v13;
}
