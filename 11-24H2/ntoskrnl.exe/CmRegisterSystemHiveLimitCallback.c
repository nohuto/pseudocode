/*
 * XREFs of CmRegisterSystemHiveLimitCallback
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     CmpDoQueueSystemHiveHysteresis
 */

__int64 __fastcall CmRegisterSystemHiveLimitCallback(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  if ( qword_140E09AF0 )
  {
    v3 = 100 * (*(_DWORD *)(*(_QWORD *)(qword_140E09AF0 + 64) + 40LL) + 4096) / (unsigned int)CmSystemHiveLimitSize;
  }
  else
  {
    v3 = 0;
  }
  if ( !CmpSystemHiveHysteresisCallback )
  {
    CmpSystemHiveHysteresisLow = 80;
    CmpSystemHiveHysteresisCallback = (__int64)PpSystemHiveLimitCallback;
    CmpSystemHiveHysteresisHigh = 90;
    CmpSystemHiveHysteresisContext = a3;
    CmpSystemHiveHysteresisLowSeen = 1;
    if ( v3 >= 0x5A && (CmpSystemHiveHysteresisHighSeen = 1, CmpDoQueueSystemHiveHysteresis(v3)) )
    {
      CmpSystemHiveHysteresisLowSeen = 0;
    }
    else
    {
      CmpSystemHiveHysteresisHighSeen = 0;
    }
  }
  return v3;
}
