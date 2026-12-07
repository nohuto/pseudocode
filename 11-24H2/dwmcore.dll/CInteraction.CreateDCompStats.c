/*
 * XREFs of ?CreateDCompStats@CInteraction@@QEAAPEAVIDCompositionInteractionStats@@XZ
 * Callers:
 *     ?OnInteractionTrackerTransitionToInContact@InteractionSourceManager@@QEAAXW4ScrollState@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VIDCompositionInteractionStats@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct IDCompositionInteractionStats *__fastcall CInteraction::CreateDCompStats(CInteraction *this)
{
  CDxHandleBitmapRealization **v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdi

  v1 = (CDxHandleBitmapRealization **)((char *)this + 1728);
  v3 = *((_QWORD *)this + 216);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionInteractionStats>::InternalRelease(v1);
  }
  v4 = *((_QWORD *)this + 7);
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 72);
    if ( v5 )
    {
      Microsoft::WRL::ComPtr<IDCompositionInteractionStats>::InternalRelease(v1);
      DCompositionCreateInteractionStats(v5, (__int64)v1);
    }
  }
  return *v1;
}
