/*
 * XREFs of ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800C3950
 * Callers:
 *     ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x1800C3638 (-IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x1800C5030 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x18011E1E4 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1801A455C (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 */

__int64 __fastcall CBrowserProgressAggregator::ActivateSession(CBrowserProgressAggregator *this, unsigned int a2)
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
