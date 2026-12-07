/*
 * XREFs of ?GetAppKey@ApplicationSpecificEndpointInfo@@AEAAJK_NPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?AttemptToUpdateEndpointInterfaceId@ApplicationSpecificEndpointInfo@@AEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEAPEAG@Z
 *     ?LoadApplicationDefaultEndpoints@ApplicationSpecificEndpointInfo@@AEAAJXZ
 *     ?SetPersistedDefaultAudioEndpoint@ApplicationSpecificEndpointInfo@@UEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEBG@Z
 * Callees:
 *     ?CreateNewRegistryKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z
 *     ?Hash@?$CStringElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@ATL@@SAKPEBG@Z
 *     ?ReadKey@ApplicationSpecificEndpointInfo@@CAJPEAUHKEY__@@PEBGPEAPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ApplicationSpecificEndpointInfo::GetAppKey(unsigned __int16 **this, REGSAM a2, char a3, HKEY *a4)
{
  int v6; // r12d
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  HKEY v11; // rbx
  DWORD LastError; // edi
  unsigned __int16 **v13; // rdi
  LSTATUS Key; // eax
  unsigned __int32 v15; // ebx
  void *v16; // rbx
  char v17; // si
  int v18; // r15d
  HKEY v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  unsigned __int32 v25; // eax
  unsigned int v26; // ebx
  PHKEY phkResult; // [rsp+20h] [rbp-288h]
  __int64 cchCount2; // [rsp+28h] [rbp-280h]
  HKEY hKey; // [rsp+30h] [rbp-278h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-270h] BYREF
  unsigned __int16 **v31; // [rsp+40h] [rbp-268h]
  HKEY *v32; // [rsp+48h] [rbp-260h]
  WCHAR SubKey[264]; // [rsp+50h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  try
  {
    v32 = a4;
    v13 = this;
    v31 = this;
    v17 = 0;
    v18 = 0;
    hKey = 0LL;
    v6 = ATL::CStringElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>::Hash(this[10]);
    while ( 1 )
    {
      LODWORD(cchCount2) = v18;
      LODWORD(phkResult) = v6;
      v7 = StringCbPrintfW(
             SubKey,
             0x20AuLL,
             L"%s\\%x_%x",
             L"Software\\Microsoft\\Multimedia\\Audio\\DefaultEndpoint",
             phkResult,
             cchCount2);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          581LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
          (const char *)(unsigned int)v7);
        if ( hKey )
        {
          RegCloseKey(hKey);
        }
        return v8;
      }
      v11 = hKey;
      if ( hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v11);
        SetLastError(LastError);
        v13 = v31;
      }
      hKey = 0LL;
      if ( RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, a2, &hKey) )
      {
        break;
      }
      pv = 0LL;
      Key = ApplicationSpecificEndpointInfo::ReadKey(hKey, 0LL, (unsigned __int16 **)&pv);
      v15 = Key;
      if ( Key < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          589LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
          (const char *)(unsigned int)Key);
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        if ( hKey )
        {
          RegCloseKey(hKey);
        }
        return v15;
      }
      v16 = pv;
      if ( CompareStringW(0x7Fu, 1u, v13[10], -1, (PCNZWCH)pv, -1) == 2 )
      {
        v17 = 0;
      }
      else
      {
        ++v18;
        v17 = 1;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          &hKey,
          0LL);
      }
      if ( v16 )
      {
        CoTaskMemFree(v16);
      }
LABEL_33:
      if ( !v17 )
      {
        goto LABEL_34;
      }
    }
    if ( !a3 )
    {
      goto LABEL_33;
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v21 = CreateNewRegistryKey(v19, SubKey, v20, &hKey);
    v22 = v21;
    if ( v21 >= 0 )
    {
      pv = 0LL;
      v23 = StringCbLengthW(v13[10], 0x20AuLL, (unsigned __int64 *)&pv);
      v24 = v23;
      if ( v23 >= 0 )
      {
        v25 = RegSetValueExW(hKey, 0LL, 0, 1u, (const BYTE *)v13[10], (_DWORD)pv + 2);
        if ( !v25 )
        {
LABEL_34:
          if ( !hKey )
          {
            return 2147943568LL;
          }
          *v32 = hKey;
          return 0LL;
        }
        v26 = wil::details::in1diag3::Return_Win32(
                retaddr,
                625LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
                (const char *)v25);
        if ( hKey )
        {
          RegCloseKey(hKey);
        }
        result = v26;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          611LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
          (const char *)(unsigned int)v23);
        if ( hKey )
        {
          RegCloseKey(hKey);
        }
        result = v24;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        607LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
        (const char *)(unsigned int)v21);
      if ( hKey )
      {
        RegCloseKey(hKey);
      }
      result = v22;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x283,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicati"
                                         "onspecificendpointinfo.cpp",
                           v9);
  }
  return result;
}
