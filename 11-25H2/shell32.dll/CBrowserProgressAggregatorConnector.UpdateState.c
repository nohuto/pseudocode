/*
 * XREFs of ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z
 * Callers:
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z
 * Callees:
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::UpdateState(__int64 a1, struct _GUID *a2, int a3, int a4)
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
  {
    CBrowserProgressAggregator::UpdateState(*(_QWORD *)(a1 + 80), a2, a3, a4);
  }
  return (unsigned int)v11;
}
