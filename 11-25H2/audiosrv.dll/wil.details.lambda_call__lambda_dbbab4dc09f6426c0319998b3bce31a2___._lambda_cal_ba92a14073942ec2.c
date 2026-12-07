/*
 * XREFs of wil::details::lambda_call__lambda_dbbab4dc09f6426c0319998b3bce31a2___::_lambda_call__lambda_dbbab4dc09f6426c0319998b3bce31a2___
 * Callers:
 *     ?PerformLicenseCheckForEndpoint@AtmosCheck@@AEAAJPEBGPEA_N@Z
 *     _AtmosCheck::PerformLicenseCheckForEndpoint_::_1_::dtor$0
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EndAppSvcCall@AtmosCheck@@AEAAJXZ
 */

void __fastcall wil::details::lambda_call__lambda_dbbab4dc09f6426c0319998b3bce31a2___::_lambda_call__lambda_dbbab4dc09f6426c0319998b3bce31a2___(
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
        1601LL,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
