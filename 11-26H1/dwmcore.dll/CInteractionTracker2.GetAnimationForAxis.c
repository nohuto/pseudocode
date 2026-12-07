/*
 * XREFs of ?GetAnimationForAxis@CInteractionTracker2@@AEBAXW4ScrollAxis@@PEAPEAVCScrollAnimation@@@Z
 * Callers:
 *     ?SelectInertiaModifierForAxis@CInteractionTracker2@@UEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@PEAPEAUIScalarForce@@@Z
 * Callees:
 *     ??$?4VCInteractionTrackerPositionAnimation@@@?$ComPtr@VCScrollAnimation@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@VCInteractionTrackerPositionAnimation@@@12@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CInteractionTracker2::GetAnimationForAxis(__int64 *a1, int a2, _QWORD *a3)
{
  int v4; // edx
  __int64 *v5; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  if ( !a2 )
  {
    v5 = a1 + 82;
    goto LABEL_8;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v5 = a1 + 83;
LABEL_8:
    Microsoft::WRL::ComPtr<CScrollAnimation>::operator=<CInteractionTrackerPositionAnimation>(&v8, v5);
    goto LABEL_9;
  }
  if ( v4 != 1 )
  {
    ModuleFailFastForHRESULT(0x80004005, retaddr);
  }
  Microsoft::WRL::ComPtr<CScrollAnimation>::operator=<CInteractionTrackerPositionAnimation>(&v8, a1 + 81);
LABEL_9:
  *a3 = v8;
  v8 = 0LL;
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
}
