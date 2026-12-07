/*
 * XREFs of PopDirectedDripsRefreshDisengageState
 * Callers:
 *     PopDirectedDripsWorkerRoutine
 * Callees:
 *     PopDirectedDripsDiagTraceDisengageReasonChange
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 */

void __fastcall PopDirectedDripsRefreshDisengageState(__int64 a1)
{
  int v1; // esi
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  signed __int32 v5; // edi
  bool v6; // zf

  v1 = *(_DWORD *)(a1 + 148);
  _m_prefetchw((const void *)(a1 + 152));
  v3 = *(_DWORD *)(a1 + 152);
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 152), v3, v3);
  }
  while ( v4 != v3 );
  v5 = v3;
  if ( v1 != v3 )
  {
    PopDirectedDripsDiagTraceDisengageReasonChange(v1, v3);
    v6 = *(_BYTE *)(a1 + 168) == 0;
    *(_DWORD *)(a1 + 148) = v5;
    if ( !v6 )
    {
      if ( v1 )
      {
        if ( !v5 )
        {
          PopDirectedDripsSuspendDevices((signed __int32 *)a1);
        }
      }
      else
      {
        PopDirectedDripsResumeDevices((signed __int32 *)a1, 0);
      }
    }
  }
}
