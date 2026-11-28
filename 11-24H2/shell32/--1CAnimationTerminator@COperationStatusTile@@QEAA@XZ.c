/*
 * XREFs of ??1CAnimationTerminator@COperationStatusTile@@QEAA@XZ @ 0x180231404
 * Callers:
 *     _COperationStatusTile::_ProcessEventTerminateAnimation_::_1_::dtor$0 @ 0x1805EADDA (_COperationStatusTile--_ProcessEventTerminateAnimation_--_1_--dtor$0.c)
 *     _COperationStatusTile::_SetDefaultKeyFocus_::_1_::dtor$0 @ 0x1805F09D1 (_COperationStatusTile--_SetDefaultKeyFocus_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnHidden_::_1_::dtor$0 @ 0x1805F0A07 (_COperationStatusTile--OnHidden_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x18015F100 (-Release@COperationStatusTile@@UEAAKXZ.c)
 */

void __fastcall COperationStatusTile::CAnimationTerminator::~CAnimationTerminator(COperationStatusTile **this)
{
  COperationStatusTile::Release(*this);
  *this = 0LL;
}
