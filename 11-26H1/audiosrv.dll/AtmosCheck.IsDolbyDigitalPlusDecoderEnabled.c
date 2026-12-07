/*
 * XREFs of ?IsDolbyDigitalPlusDecoderEnabled@AtmosCheck@@QEAAJPEBG@Z
 * Callers:
 *     wistd::__function::__func__lambda_ec7260462f53004eb0edc67dd5e05be0__long___cdecl(void)_::operator()
 * Callees:
 *     ?QueryLicenseForSpatialSubtypeAndEndpoint@AtmosCheck@@AEAAJPEBGHPEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall AtmosCheck::IsDolbyDigitalPlusDecoderEnabled(AtmosCheck *this, const unsigned __int16 *a2)
{
  int LicenseForSpatialSubtypeAndEndpoint; // eax
  unsigned int v3; // ebx
  __int16 v5[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+24h] [rbp-24h]
  int v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5[0] = 1;
  v6 = -2147023728;
  v7 = -1879048208;
  v8 = 0LL;
  v9 = 0;
  LicenseForSpatialSubtypeAndEndpoint = AtmosCheck::QueryLicenseForSpatialSubtypeAndEndpoint(
                                          this,
                                          0LL,
                                          0,
                                          (struct AtmosCheck::EndpointSpecificSpatialTechInfo *)v5);
  v3 = LicenseForSpatialSubtypeAndEndpoint;
  if ( LicenseForSpatialSubtypeAndEndpoint >= 0 )
  {
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    791LL,
    (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
    (const char *)(unsigned int)LicenseForSpatialSubtypeAndEndpoint);
  return v3;
}
