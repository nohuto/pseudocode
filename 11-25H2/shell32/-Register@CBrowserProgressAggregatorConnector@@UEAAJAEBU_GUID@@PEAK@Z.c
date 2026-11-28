/*
 * XREFs of ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1800A7830
 * Callers:
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800A76E4 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z @ 0x1800A78E8 (-Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Register(
        CBrowserProgressAggregatorConnector *this,
        const struct _GUID *a2,
        unsigned int *a3)
{
  __int64 v3; // rbx
  int v5; // r13d
  struct _DSA *v8; // rcx
  int v9; // ebp
  int v10; // edi

  v3 = *((_QWORD *)this + 10);
  v5 = *((_DWORD *)this + 19);
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 24));
  v8 = *(struct _DSA **)(v3 + 160);
  v9 = 0;
  v10 = -2147418113;
  if ( v8 && *(int *)v8 > 0 )
  {
    v10 = 0;
    v9 = *((_DWORD *)DSA_GetItemPtr(v8, 0) + 2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(v3 + 24));
  if ( v10 >= 0 && v9 == v5 )
    CBrowserProgressAggregator::Register(*((CBrowserProgressAggregator **)this + 10), a2, a3);
  return (unsigned int)v10;
}
