/*
 * XREFs of ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1802E7C1C
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180170850 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x1800F0CD8 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 *     ??$replace@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAPEAUHKEY__@@AEAV?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@0@@Z @ 0x18012DCE0 (--$replace@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAP.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801341A0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?GetRandomNumber@CTpUtils@@CA_K_K@Z @ 0x1802E7D44 (-GetRandomNumber@CTpUtils@@CA_K_K@Z.c)
 */

__int64 __fastcall CTpUtils::CreateAndStoreSampleNumber(unsigned int *a1)
{
  unsigned int DWORD; // eax
  unsigned __int64 v3; // rcx
  unsigned int v4; // ebx
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  bool v7; // cc
  REGSAM samDesired; // [rsp+28h] [rbp-30h]
  unsigned int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  *a1 = 0;
  hKey = 0LL;
  DWORD = UtilRegGetDWORD(
            HKEY_CURRENT_USER,
            (const wchar_t *)L"SOFTWARE\\Microsoft\\TelemetryClient",
            (const wchar_t *)L"TelemetrySampleNumber",
            0,
            0LL,
            samDesired);
  Data = DWORD;
  if ( DWORD )
    goto LABEL_9;
  Data = (unsigned int)CTpUtils::GetRandomNumber(v3) % 0x5F5E101;
  if ( !Data )
  {
    v4 = -2147467259;
    goto LABEL_10;
  }
  phkResult = (HKEY *)tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>((__int64)&hKey);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\TelemetryClient",
          0,
          0LL,
          0,
          0x20106u,
          0LL,
          phkResult,
          0LL);
  v4 = Key;
  v7 = Key <= 0;
  if ( !Key )
  {
    Key = RegSetValueExW(hKey, L"TelemetrySampleNumber", 0, 4u, (const BYTE *)&Data, 4u);
    v4 = Key;
    v7 = Key <= 0;
    if ( !Key )
    {
      DWORD = Data;
LABEL_9:
      *a1 = DWORD;
      v4 = 0;
      goto LABEL_10;
    }
  }
  if ( !v7 )
    v4 = (unsigned __int16)Key | 0x80070000;
LABEL_10:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v4;
}
