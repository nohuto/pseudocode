/*
 * XREFs of ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x1802AEE54
 * Callers:
 *     ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x1802AE558 (-CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?RVrandom_device@std@@@?$uniform_int_distribution@K@std@@QEAAKAEAVrandom_device@1@@Z @ 0x1801F5A40 (--$-RVrandom_device@std@@@-$uniform_int_distribution@K@std@@QEAAKAEAVrandom_device@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
double __fastcall Microsoft::Diagnostics::GetDeviceSampleNumber(Microsoft::Diagnostics *this)
{
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  int v3; // edx
  HKEY v4; // rbx
  int v5; // eax
  int v6; // eax
  int pdwType; // [rsp+20h] [rbp-30h]
  int pdwTypea; // [rsp+20h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int Data; // [rsp+70h] [rbp+20h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+30h] BYREF
  int v14; // [rsp+88h] [rbp+38h] BYREF
  int v15; // [rsp+8Ch] [rbp+3Ch]

  Data = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
             L"RacSampleNumber",
             0x18u,
             0LL,
             &Data,
             &pcbData);
  v2 = ValueW;
  if ( ValueW > 0 )
    v2 = (unsigned __int16)ValueW | 0x80070000;
  v3 = Data;
  if ( v2 < 0 || (unsigned int)(Data - 1) > 0x5F5E0FF )
  {
    hKey = 0LL;
    v14 = 1;
    v15 = 100000000;
    Data = std::uniform_int_distribution<unsigned long>::operator()<std::random_device>(&v14);
    v4 = hKey;
    if ( hKey )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v14);
      RegCloseKey(v4);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v14);
    }
    hKey = 0LL;
    v5 = RegCreateKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
           0,
           0LL,
           0,
           0x20006u,
           0LL,
           &hKey,
           0LL);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x44,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)v5,
        pdwType);
    v6 = RegSetValueExW(hKey, L"RacSampleNumber", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4C,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)v6,
        pdwTypea);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    v3 = Data;
  }
  return (double)v3 / 100000000.0 * 100.0;
}
