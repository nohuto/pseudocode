/*
 * XREFs of ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z
 *     ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z
 *     ?Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z
 *     ?UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z
 * Callees:
 *     DSA_GetItemPtr
 */

__int64 __fastcall CBrowserProgressAggregator::IsCurrentSession(CBrowserProgressAggregator *this, int a2, int *a3)
{
  int v4; // edi
  struct _DSA *v7; // rcx
  int v8; // ebp
  int v9; // esi

  v4 = 0;
  *a3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v7 = (struct _DSA *)*((_QWORD *)this + 20);
  v8 = 0;
  v9 = -2147418113;
  if ( v7 && *(int *)v7 > 0 )
  {
    v9 = 0;
    v8 = *((_DWORD *)DSA_GetItemPtr(v7, 0) + 2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( v9 >= 0 )
  {
    LOBYTE(v4) = v8 == a2;
    *a3 = v4;
  }
  return (unsigned int)v9;
}
