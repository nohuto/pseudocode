/*
 * XREFs of ?GetTriggeredFlightIds@FeatureStaging@@YAJPEA_WPEAK@Z @ 0x1801D094C
 * Callers:
 *     ?GetTriggeredFlightIds@OsEvents@Diagnostics@Microsoft@@CAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D09CC (-GetTriggeredFlightIds@OsEvents@Diagnostics@Microsoft@@CAJAEAV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall FeatureStaging::GetTriggeredFlightIds(PVOID pvData, wchar_t *a2, unsigned int *a3)
{
  LSTATUS result; // eax
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 )
    return -2147467261;
  pcbData = 2 * *(_DWORD *)a2;
  result = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Fcon\\HealthStatus",
             L"TriggeredFlightIds",
             2u,
             0LL,
             pvData,
             &pcbData);
  *(_DWORD *)a2 = pcbData >> 1;
  if ( !result )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
