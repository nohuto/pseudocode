/*
 * XREFs of ?_CanMorph@CTransitionVisualController@@IEAA_NPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?MorphForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CTransitionVisualController::_CanMorph(
        CTransitionVisualController *this,
        struct CAnimationComponent *a2)
{
  char v2; // cl

  v2 = 0;
  if ( !*((_BYTE *)a2 + 65) && *(_DWORD *)(*((_QWORD *)a2 + 18) + 24LL) != 4 )
  {
    return *((_BYTE *)a2 + 73) != 0;
  }
  return v2;
}
