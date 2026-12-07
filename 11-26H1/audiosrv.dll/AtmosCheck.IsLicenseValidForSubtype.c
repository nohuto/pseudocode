/*
 * XREFs of ?IsLicenseValidForSubtype@AtmosCheck@@AEAAXPEBG0PEAUEndpointSpecificSpatialTechInfo@1@@Z
 * Callers:
 *     ?PerformLicenseCheckHelper@AtmosCheck@@AEAAXPEBGHPEAUEndpointSpecificSpatialTechInfo@1@PEA_N@Z
 * Callees:
 *     ?GetLicenseStatusForEndpointId@AtmosCheck@@AEAAJPEBG0PEAU__MIDL___MIDL_itf_spatialaudiolicenseserver_0000_0000_0001@@@Z
 *     ?MapSubtypeToCommonTechIndex@AtmosCheck@@AEBAHPEBG@Z
 */

void __fastcall AtmosCheck::IsLicenseValidForSubtype(
        AtmosCheck *this,
        unsigned __int16 *a2,
        _RTL_CRITICAL_SECTION *a3,
        struct AtmosCheck::EndpointSpecificSpatialTechInfo *a4)
{
  bool v7; // di
  int LicenseStatusForEndpointId; // eax
  int v9; // ebp
  int v10; // eax
  int v11; // ecx
  bool v12; // zf
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]

  v13 = 1LL;
  v14 = 0LL;
  v7 = 1;
  LicenseStatusForEndpointId = AtmosCheck::GetLicenseStatusForEndpointId(
                                 this,
                                 a2,
                                 a3,
                                 (struct __MIDL___MIDL_itf_spatialaudiolicenseserver_0000_0000_0001 *)&v13);
  *((_DWORD *)a4 + 2) = LicenseStatusForEndpointId;
  v9 = LicenseStatusForEndpointId;
  if ( LicenseStatusForEndpointId >= 0 || *((_BYTE *)this + 99) )
  {
    *((_BYTE *)a4 + 1) = 1;
    if ( LicenseStatusForEndpointId >= 0 )
    {
      v11 = -(HIDWORD(v13) != 0);
      *((_QWORD *)a4 + 2) = v14;
      v12 = (_DWORD)v13 == 0;
      *((_DWORD *)a4 + 1) = ~v11 & 0x80070490;
      v7 = !v12;
      goto LABEL_4;
    }
  }
  else
  {
    v10 = AtmosCheck::MapSubtypeToCommonTechIndex(this, a2);
    if ( v10 != -1 && !*((_BYTE *)this + 56 * v10 + 304) )
    {
      *((_BYTE *)a4 + 1) = 1;
    }
  }
  *((_DWORD *)a4 + 1) = v9;
  *((_QWORD *)a4 + 2) = 0LL;
LABEL_4:
  *(_BYTE *)a4 = v7;
}
