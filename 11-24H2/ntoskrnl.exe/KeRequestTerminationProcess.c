/*
 * XREFs of KeRequestTerminationProcess
 * Callers:
 *     MiCommitRequestFailed
 *     MiForceCrashForInvalidAccess
 * Callees:
 *     KeRequestTerminationThread
 */

void __fastcall KeRequestTerminationProcess(__int64 a1, int a2)
{
  signed __int32 v2; // r8d
  int v3; // edx
  signed __int32 v4; // eax

  v2 = *(_DWORD *)(a1 + 120);
  v3 = a2 << 18;
  while ( (v2 & 0xC0000) == 0 )
  {
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 120), v3 | v2, v2);
    if ( v2 == v4 )
    {
      KeRequestTerminationThread(a1);
      return;
    }
    v2 = v4;
  }
}
