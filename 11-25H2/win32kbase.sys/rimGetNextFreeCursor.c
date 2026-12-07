/*
 * XREFs of rimGetNextFreeCursor
 * Callers:
 *     RIMCmActivateContact
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall rimGetNextFreeCursor(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // eax
  unsigned int v4; // ecx
  unsigned int v5; // r8d
  __int64 v6; // r10
  __int64 v7; // rdx

  v2 = 0;
  if ( *(_DWORD *)(a1 + 1048) >= *(_DWORD *)(a1 + 1052) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 743);
  }
  v3 = *(_DWORD *)(a1 + 1048);
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 1052);
  while ( v4 < v5 )
  {
    v6 = *(_QWORD *)(a1 + 1040);
    v7 = v3 % v5;
    v3 = v3 % v5 + 1;
    if ( !*(_DWORD *)(v6 + 12LL * (unsigned int)v7 + 8) )
    {
      v2 = *(_DWORD *)(v6 + 12 * v7 + 4);
      *(_DWORD *)(a1 + 1048) = v3 % v5;
      *(_DWORD *)(v6 + 12 * v7 + 8) = 1;
      break;
    }
    ++v4;
  }
  if ( *(_DWORD *)(a1 + 1048) >= *(_DWORD *)(a1 + 1052) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 758);
  }
  return v2;
}
