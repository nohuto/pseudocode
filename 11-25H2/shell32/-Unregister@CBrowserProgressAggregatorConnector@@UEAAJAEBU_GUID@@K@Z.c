/*
 * XREFs of ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z @ 0x1800A7ED0
 * Callers:
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800A7AC0 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x1800A7F88 (-Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Unregister(
        CBrowserProgressAggregatorConnector *this,
        const struct _GUID *a2,
        unsigned int a3)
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
    CBrowserProgressAggregator::Unregister(*((CBrowserProgressAggregator **)this + 10), a2, a3);
  return (unsigned int)v10;
}
