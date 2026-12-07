/*
 * XREFs of ?PerformLicenseCheckHelper@AtmosCheck@@AEAAXPEBGHPEAUEndpointSpecificSpatialTechInfo@1@PEA_N@Z
 * Callers:
 *     ?PerformLicenseCheckForEndpoint@AtmosCheck@@AEAAJPEBGPEA_N@Z
 *     ?PerformLicenseCheckForSpatialAudioSubtype@AtmosCheck@@AEAAJPEBG0PEA_N@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsLicenseValidForSubtype@AtmosCheck@@AEAAXPEBG0PEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?QueryLicenseForSpatialSubtypeAndEndpoint@AtmosCheck@@AEAAJPEBGHPEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     memcmp_0
 */

void __fastcall AtmosCheck::PerformLicenseCheckHelper(
        AtmosCheck *this,
        char *a2,
        int a3,
        struct AtmosCheck::EndpointSpecificSpatialTechInfo *a4,
        bool *a5)
{
  __int64 v6; // r14
  char *v8; // rbx
  int LicenseForSpatialSubtypeAndEndpoint; // eax
  _WORD Buf1[2]; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+24h] [rbp-24h]
  int v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]
  int v14; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a3;
  v8 = (char *)a4 + 32 * a3;
  *a5 = 0;
  *(_WORD *)v8 = 1;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_DWORD *)v8 + 1) = -2147023728;
  *((_DWORD *)v8 + 2) = -1879048208;
  *((_DWORD *)v8 + 6) = 0;
  if ( *((_BYTE *)this + 784) )
  {
    if ( (unsigned int)CallbackContext > 5 )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        2415919088LL,
        byte_1801C0A47);
    }
  }
  else
  {
    v12 = -1879048208;
    Buf1[0] = 1;
    v11 = -2147023728;
    v13 = 0LL;
    v14 = 0;
    LicenseForSpatialSubtypeAndEndpoint = AtmosCheck::QueryLicenseForSpatialSubtypeAndEndpoint(
                                            this,
                                            a2,
                                            a3,
                                            (struct AtmosCheck::EndpointSpecificSpatialTechInfo *)Buf1);
    if ( LicenseForSpatialSubtypeAndEndpoint < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1559LL,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)(unsigned int)LicenseForSpatialSubtypeAndEndpoint);
    }
    AtmosCheck::IsLicenseValidForSubtype(
      this,
      *((unsigned __int16 **)this + 7 * v6 + 41),
      (_RTL_CRITICAL_SECTION *)a2,
      (struct AtmosCheck::EndpointSpecificSpatialTechInfo *)v8);
    if ( memcmp_0(Buf1, v8, 0x20uLL) )
    {
      *a5 = 1;
    }
  }
}
