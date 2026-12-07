/*
 * XREFs of GetNormalizedMouseSensitivityFactor
 * Callers:
 *     ?ApplyAccelerationToDelta@CMouseProcessor@@AEAAXJJUtagPOINT@@_NPEAU_SUBPIXELS@@PEAJ3@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall GetNormalizedMouseSensitivityFactor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  int v7; // eax
  signed int v8; // r8d

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 17392);
  if ( (unsigned int)(*(_DWORD *)(v4 + 104) - 1) > 0x13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 573);
  }
  LODWORD(v5) = *(_DWORD *)(v4 + 108);
  if ( (unsigned int)(*(_DWORD *)(v4 + 104) - 1) > 0x13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 566);
  }
  if ( a1 )
  {
    v6 = *(unsigned __int16 *)(a1 + 20);
    if ( (unsigned int)v6 > 0x60 )
    {
      v7 = -(int)v5;
      v8 = ((int)v5 >> 31) & 0xFFFFFFFE;
      if ( (v5 & 0x80000000) == 0LL )
      {
        v7 = v5;
      }
      v5 = (v6 * v7 + 48) / 96;
      if ( v5 > 0x7FFFFFFF )
      {
        LODWORD(v5) = 0x80000000;
        if ( v8 > -1 )
        {
          LODWORD(v5) = 0x7FFFFFFF;
        }
      }
      else if ( v8 <= -1 )
      {
        LODWORD(v5) = (v6 * v7 + 48) / -96;
      }
    }
  }
  return (unsigned int)v5;
}
