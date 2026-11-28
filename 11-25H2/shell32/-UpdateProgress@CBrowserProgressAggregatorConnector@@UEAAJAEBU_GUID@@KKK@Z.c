/*
 * XREFs of ?UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z @ 0x180452D30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x1800A8490 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 *     ?UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z @ 0x180452C30 (-UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::UpdateProgress(
        CBrowserProgressAggregatorConnector *this,
        struct _GUID *a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  int IsCurrentSession; // ebx
  int v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0;
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 10),
                       *((_DWORD *)this + 19),
                       &v11);
  if ( IsCurrentSession >= 0 && v11 )
    CBrowserProgressAggregator::UpdateProgress(*((CBrowserProgressAggregator **)this + 10), a2, a3, a4, a5);
  return (unsigned int)IsCurrentSession;
}
