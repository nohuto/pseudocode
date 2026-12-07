/*
 * XREFs of RIMSearchHidTLCInfo
 * Callers:
 *     RIMAllocateAndLinkHidTLCInfo
 *     RIMCreateHidDesc
 *     RIMIDECreateHIDDesc
 *     rimObsStartStopDeviceRead
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIsLegacyDevice
 */

__int64 *__fastcall RIMSearchHidTLCInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // di
  __int16 v4; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *i; // rbx
  __int64 v8; // r8

  v3 = a2;
  v4 = a1;
  for ( i = *(__int64 **)(W32GetUserSessionState(a1, a2, a3) + 184);
        i != (__int64 *)(W32GetUserSessionState(v6, v5, v8) + 184);
        i = (__int64 *)*i )
  {
    if ( (unsigned int)RIMIsLegacyDevice(*((_WORD *)i + 8), *((_WORD *)i + 9)) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 141);
    }
    if ( *((_WORD *)i + 8) == v4 && *((_WORD *)i + 9) == v3 )
    {
      return i;
    }
  }
  return 0LL;
}
