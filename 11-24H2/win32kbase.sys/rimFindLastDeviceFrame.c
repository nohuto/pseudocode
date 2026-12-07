/*
 * XREFs of rimFindLastDeviceFrame
 * Callers:
 *     RIMCmDeactivateContact
 *     RIMRemoveFromActiveDevices
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall rimFindLastDeviceFrame(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx

  v2 = 0LL;
  if ( !*(_QWORD *)(a2 + 176) )
  {
    return *(_QWORD *)(*(_QWORD *)(a2 + 480) + 1080LL);
  }
  if ( (*(_DWORD *)(a2 + 168) & 0x2000) != 0 )
  {
    v3 = *(_QWORD *)(a2 + 24);
  }
  else
  {
    v3 = *(_QWORD *)(a2 + 16);
  }
  v4 = a1 + 744;
  v5 = *(_QWORD *)(a1 + 752);
  while ( v5 != v4 )
  {
    v6 = v5 - 8;
    v5 = *(_QWORD *)(v5 + 8);
    if ( *(_QWORD *)(v6 + 32) == v3 )
    {
      return v6;
    }
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131080, 697);
  return v2;
}
