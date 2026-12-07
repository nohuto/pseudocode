/*
 * XREFs of wil::details::lambda_call__lambda_f70d2725bced49cabf3d4166f9e23569___::_lambda_call__lambda_f70d2725bced49cabf3d4166f9e23569___
 * Callers:
 *     ?PerformLicenseCheckForSpatialAudioSubtype@AtmosCheck@@AEAAJPEBG0PEA_N@Z
 *     _AtmosCheck::PerformLicenseCheckForSpatialAudioSubtype_::_1_::dtor$0
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EndAppSvcCall@AtmosCheck@@AEAAJXZ
 */

void __fastcall wil::details::lambda_call__lambda_f70d2725bced49cabf3d4166f9e23569___::_lambda_call__lambda_f70d2725bced49cabf3d4166f9e23569___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = AtmosCheck::EndAppSvcCall(*(AtmosCheck **)a1);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1631LL,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
