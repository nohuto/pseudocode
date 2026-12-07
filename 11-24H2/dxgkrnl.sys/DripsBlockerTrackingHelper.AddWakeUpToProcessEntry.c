/*
 * XREFs of ?AddWakeUpToProcessEntry@DripsBlockerTrackingHelper@@QEAAJ_KPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@@Z
 * Callers:
 *     ?AddWakeUpCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@@Z
 * Callees:
 *     ?DoGetProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@PEAI4PEA_N@Z
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 */

__int64 __fastcall DripsBlockerTrackingHelper::AddWakeUpToProcessEntry(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int ProcessEntry; // ebx
  __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned int v10; // [rsp+44h] [rbp-14h] BYREF
  _DWORD v11[4]; // [rsp+48h] [rbp-10h] BYREF

  v10 = 0;
  v11[0] = 0;
  ProcessEntry = DripsBlockerTrackingHelper::DoGetProcessEntry(a1, a2, 0LL, a3, a4, &v10, v11);
  if ( ProcessEntry >= 0 )
  {
    v7 = a1 + 4720LL * v10;
    v8 = *(_DWORD *)(v7 + 72LL * v11[0] + 168) + 1;
    *(_DWORD *)(v7 + 72LL * v11[0] + 168) = v8;
    if ( a4 == 2018 && v8 > 0x64 && !_InterlockedCompareExchange(&dword_14016BB48, 1, 0) )
    {
      DxgCreateLiveDumpWithWdLogs(0x193u, 2075LL, 0LL, 0LL, 0LL, 5u);
    }
  }
  return (unsigned int)ProcessEntry;
}
