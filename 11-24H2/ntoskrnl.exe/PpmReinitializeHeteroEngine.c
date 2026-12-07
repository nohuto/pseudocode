/*
 * XREFs of PpmReinitializeHeteroEngine
 * Callers:
 *     PpmDisableProfile
 *     PpmEnableProfile
 *     PpmHeteroHgsUpdateWorker
 *     PpmHvEnableQosEnlightenment
 *     PpmPerfClearBootOverrides
 *     PpmRegisterPerfStates
 *     PpmUpdatePerfStates
 * Callees:
 *     PpmReapplyPerfPolicy
 */

__int64 __fastcall PpmReinitializeHeteroEngine(char a1, char a2, char a3)
{
  int v3; // eax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v5) = a2;
  if ( a1 )
  {
    v3 = 2048;
  }
  else
  {
    v3 = 4096;
  }
  v5 = v3;
  if ( a3 )
  {
    v5 = v3 | 0x8000;
  }
  return PpmReapplyPerfPolicy(&v5);
}
