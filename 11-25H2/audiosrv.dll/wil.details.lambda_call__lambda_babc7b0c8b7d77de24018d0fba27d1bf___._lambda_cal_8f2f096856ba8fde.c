/*
 * XREFs of wil::details::lambda_call__lambda_babc7b0c8b7d77de24018d0fba27d1bf___::_lambda_call__lambda_babc7b0c8b7d77de24018d0fba27d1bf___
 * Callers:
 *     ?PerformLicenseCheckForSpatialAudioSubtype@AtmosCheck@@AEAAJPEBG0PEA_N@Z
 *     _AtmosCheck::PerformLicenseCheckForSpatialAudioSubtype_::_1_::dtor$0
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EndAppSvcCall@AtmosCheck@@AEAAJXZ
 */

void __fastcall wil::details::lambda_call__lambda_babc7b0c8b7d77de24018d0fba27d1bf___::_lambda_call__lambda_babc7b0c8b7d77de24018d0fba27d1bf___(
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
        1643LL,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
