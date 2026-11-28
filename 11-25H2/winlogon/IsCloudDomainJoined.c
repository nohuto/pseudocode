/*
 * XREFs of IsCloudDomainJoined @ 0x140036E0C
 * Callers:
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001503C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 * Callees:
 *     IsDomainJoined @ 0x140036E68 (IsDomainJoined.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140043C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool IsCloudDomainJoined()
{
  char v0; // bl
  int IsDeviceJoined; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v5 = 0;
  if ( !(unsigned __int8)IsDomainJoined() )
  {
    IsDeviceJoined = DsrIsDeviceJoined(&v5, 0LL);
    if ( IsDeviceJoined >= 0 )
      return v5 != 0;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x51,
        (unsigned int)"onecore\\ds\\security\\umstartup\\candidateaccountmanagerpolicy\\candidateaccountmanagerpolicy.cpp",
        (const char *)(unsigned int)IsDeviceJoined,
        v3);
  }
  return v0;
}
