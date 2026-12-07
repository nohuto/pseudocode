/*
 * XREFs of ?SyncIntervalSatisfied@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 * Callers:
 *     ?CanReleaseToFrame@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 * Callees:
 *     ?GetSyncRefreshTime@CompositionSurfaceObject@@QEBA_KXZ
 */

char __fastcall CFlipToken::SyncIntervalSatisfied(CFlipToken *this, const struct COMPOSITION_FRAME_INFO *a2)
{
  unsigned __int64 SyncRefreshTime; // rax
  unsigned __int64 v5; // rcx

  if ( !*((_DWORD *)this + 32) )
  {
    return 1;
  }
  SyncRefreshTime = CompositionSurfaceObject::GetSyncRefreshTime(*((CompositionSurfaceObject **)this + 6));
  if ( *((_QWORD *)this + 14) >= SyncRefreshTime )
  {
    return 1;
  }
  if ( *((_BYTE *)this + 576) )
  {
    v5 = *((_QWORD *)a2 + 11);
  }
  else
  {
    v5 = *((_QWORD *)a2 + 2);
  }
  *((_QWORD *)this + 14) = SyncRefreshTime + (v5 >> 1);
  return 0;
}
