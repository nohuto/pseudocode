/*
 * XREFs of ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z
 * Callers:
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z
 * Callees:
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Unregister(
        CBrowserProgressAggregatorConnector *this,
        struct _GUID *a2,
        int a3)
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
  {
    CBrowserProgressAggregator::Unregister(*((CBrowserProgressAggregator **)this + 10), a2, a3);
  }
  return (unsigned int)v10;
}
