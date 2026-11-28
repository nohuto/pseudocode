/*
 * XREFs of ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ @ 0x1800C4FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x1800C5030 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 *     ?CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ @ 0x1800C50D4 (-CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::CancelProgressUI(CBrowserProgressAggregatorConnector *this)
{
  unsigned int v1; // edx
  int IsCurrentSession; // edi
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 19);
  v5 = 0;
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(*((CBrowserProgressAggregator **)this + 10), v1, &v5);
  if ( IsCurrentSession >= 0 && v5 )
    CBrowserProgressAggregator::CancelProgressUI(*((CBrowserProgressAggregator **)this + 10));
  return (unsigned int)IsCurrentSession;
}
