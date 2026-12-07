/*
 * XREFs of ExpWriteTimeZoneBias
 * Callers:
 *     ExInitializeUtcTimeZoneBias
 *     ExpRefreshTimeZoneInformation
 *     Phase1InitializationDiscard
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

__int64 __fastcall ExpWriteTimeZoneBias(_DWORD *a1)
{
  _DWORD *v2; // rdx
  __int64 result; // rax

  if ( PsIsCurrentThreadInServerSilo() )
  {
    v2 = (_DWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 161) + 592LL);
  }
  else
  {
    v2 = (_DWORD *)(MmWriteableSharedUserData + 32);
  }
  v2[2] = a1[1];
  *v2 = *a1;
  result = (unsigned int)a1[1];
  v2[1] = result;
  return result;
}
