/*
 * XREFs of ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z
 * Callers:
 *     ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z
 * Callees:
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CBrowserProgressAggregator::ActivateSession(CBrowserProgressAggregator *this, int a2)
{
  int IsCurrentSession; // ebx
  CBrowserProgressAggregatorConnector **ItemPtr; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v7 = 0;
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(this, a2, &v7);
  if ( IsCurrentSession >= 0 )
  {
    IsCurrentSession = -2147467259;
    if ( v7 )
    {
      CBrowserProgressAggregator::_ResetInform(this);
      ItemPtr = (CBrowserProgressAggregatorConnector **)DSA_GetItemPtr(*((HDSA *)this + 20), 0);
      CBrowserProgressAggregatorConnector::Activate(*ItemPtr);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)IsCurrentSession;
}
