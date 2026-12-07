/*
 * XREFs of ?IsClientHandleValid@DispBrokerClient@@AEAA_NXZ
 * Callers:
 *     ?ReferencePort@DispBrokerClient@@AEAA?AVDispBrokerClientReference@@XZ
 *     _lambda_ab20bd11cb5e847b50387722fd71407e_::operator()
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DispBrokerClient::IsClientHandleValid(DispBrokerClient *this)
{
  __int64 v2; // rcx
  NTSTATUS v3; // eax
  __int64 v4; // rbx
  unsigned int *v5; // rax
  __int128 PortInformation; // [rsp+50h] [rbp-18h] BYREF
  ULONG ReturnLength; // [rsp+70h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 6);
  if ( !v2 )
  {
    return 0;
  }
  ReturnLength = 0;
  PortInformation = 0LL;
  v3 = ZwAlpcQueryInformation(*(HANDLE *)(v2 + 8), AlpcBasicInformation, &PortInformation, 0x10u, &ReturnLength);
  if ( v3 < 0 || ReturnLength != 16 )
  {
    v4 = v3;
    WdLogSingleEntry2(2LL, **(unsigned int **)this, v3);
    v5 = *(unsigned int **)this;
    WdLogGlobalForLineNumber = 148;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to validate the ALCP port of display broker in session 0x%I64x (Status = 0x%I64x)",
      *v5,
      v4,
      0LL,
      0LL,
      0LL);
    return 0;
  }
  return 1;
}
