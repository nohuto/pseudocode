/*
 * XREFs of IsCloudDomainJoined
 * Callers:
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     IsDomainJoined
 */

bool IsCloudDomainJoined()
{
  char v0; // bl
  int IsDeviceJoined; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v4 = 0;
  if ( !IsDomainJoined() )
  {
    IsDeviceJoined = DsrIsDeviceJoined((__int64)&v4, 0LL);
    if ( IsDeviceJoined >= 0 )
    {
      return v4 != 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        81LL,
        (__int64)"onecore\\ds\\security\\umstartup\\candidateaccountmanagerpolicy\\candidateaccountmanagerpolicy.cpp",
        (const char *)(unsigned int)IsDeviceJoined);
    }
  }
  return v0;
}
