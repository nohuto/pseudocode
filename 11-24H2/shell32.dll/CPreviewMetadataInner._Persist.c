/*
 * XREFs of ?_Persist@CPreviewMetadataInner@@IEAAXXZ
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ
 */

void __fastcall CPreviewMetadataInner::_Persist(CPreviewMetadataInner *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  CPreviewMetadataInner::_FireDoneWithFocus(this);
  if ( !*((_QWORD *)this + 30) || (int)CPreviewMetadataInner::_PersistCore(this, v2, v3) < 0 )
  {
    *((_DWORD *)this + 86) = 1;
    CPreviewMetadataInner::_RefreshMetadata(this);
  }
}
