/*
 * XREFs of _CreateBBGlobalPage_::_1_::dtor$2 @ 0x180609DAF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CreateBBGlobalPage_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CDPA<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::~CDPA<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>((struct _DPA **)(*(_QWORD *)(a2 + 32) + 56LL));
}
