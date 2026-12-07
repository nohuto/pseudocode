/*
 * XREFs of ?ConnectWithName@CPortClient@@QEAAJPEBG@Z
 * Callers:
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CPortClient::ConnectWithName(HANDLE *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  NTSTATUS v4; // eax
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-78h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+70h] [rbp-68h] BYREF

  v3 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  PortAttributes.SecurityQos.Length = 12;
  PortAttributes.SecurityQos.ImpersonationLevel = SecurityIdentification;
  *(_WORD *)&PortAttributes.SecurityQos.ContextTrackingMode = 257;
  PortAttributes.MaxMessageLength = 512LL;
  v4 = NtAlpcConnectPort(this + 2, &DestinationString, 0LL, &PortAttributes, 0x20000u, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( v4 >= 0 )
  {
    *((_BYTE *)this + 24) = 1;
  }
  else
  {
    v3 = v4 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(
      4u,
      &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
      9u,
      v4 | 0x10000000,
      0xD2u,
      0LL);
  }
  return v3;
}
