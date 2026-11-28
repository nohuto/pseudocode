/*
 * XREFs of ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800A7C10
 * Callers:
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800A76E4 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800A7AC0 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800A7CD0 (-UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::UpdateState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  int v6; // r15d
  struct _DSA *v9; // rcx
  int v10; // esi
  int v11; // edi

  v4 = *(_QWORD *)(a1 + 80);
  v6 = *(_DWORD *)(a1 + 76);
  EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 24));
  v9 = *(struct _DSA **)(v4 + 160);
  v10 = 0;
  v11 = -2147418113;
  if ( v9 && *(int *)v9 > 0 )
  {
    v11 = 0;
    v10 = *((_DWORD *)DSA_GetItemPtr(v9, 0) + 2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(v4 + 24));
  if ( v11 >= 0 && v10 == v6 )
    CBrowserProgressAggregator::UpdateState(*(_QWORD *)(a1 + 80), a2, a3, a4);
  return (unsigned int)v11;
}
