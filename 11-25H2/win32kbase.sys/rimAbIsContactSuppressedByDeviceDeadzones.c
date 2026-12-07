/*
 * XREFs of rimAbIsContactSuppressedByDeviceDeadzones
 * Callers:
 *     rimAbSuppressLowerRankActivityInFrame
 * Callees:
 *     ?IsInDeadzone@RIMDeadzone@@QEAAHPEAUtagHPD_CONTACT@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall rimAbIsContactSuppressedByDeviceDeadzones(__int64 a1, POINT *a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rsi
  unsigned int i; // edi
  RIMDeadzone *v9; // rcx

  v5 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 456);
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v6 + 456) )
  {
    for ( i = 0; i < 5; ++i )
    {
      v9 = *(RIMDeadzone **)(v6 + 8LL * i + 416);
      if ( v9 && (unsigned int)RIMDeadzone::IsInDeadzone(v9, a2) )
      {
        return 1;
      }
    }
  }
  return v5;
}
