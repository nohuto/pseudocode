/*
 * XREFs of RIMCmActivateButtonContact
 * Callers:
 *     rimProcessPointerDeviceButtonContact
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmGetButtonContact
 */

void __fastcall RIMCmActivateButtonContact(__int64 a1)
{
  __int64 ButtonContact; // rdi
  _QWORD *v3; // rdi
  __int64 *v4; // rax
  __int64 v5; // rcx

  ButtonContact = RIMCmGetButtonContact(a1);
  if ( (*(_DWORD *)(ButtonContact + 32) & 2) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 436);
  }
  if ( *(_DWORD *)(ButtonContact + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 437);
  }
  *(_DWORD *)(ButtonContact + 32) |= 6u;
  if ( *(_DWORD *)(a1 + 1024) >= *(_DWORD *)(a1 + 784) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 442);
  }
  ++*(_DWORD *)(a1 + 1024);
  ++*(_DWORD *)(a1 + 1028);
  *(_QWORD *)(ButtonContact + 24) = 0LL;
  v3 = (_QWORD *)(ButtonContact + 16);
  *v3 = 0LL;
  v4 = *(__int64 **)(a1 + 1008);
  v5 = *v4;
  if ( *(__int64 **)(*v4 + 8) != v4 )
  {
    __fastfail(3u);
  }
  *v3 = v5;
  v3[1] = v4;
  *(_QWORD *)(v5 + 8) = v3;
  *v4 = (__int64)v3;
  if ( *(_DWORD *)(a1 + 1024) < *(_DWORD *)(a1 + 1028) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 453);
  }
}
