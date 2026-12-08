/*
 * XREFs of ?GetAnimationForAxis@CInteractionTracker@@AEBAXW4ScrollAxis@@PEAPEAVCScrollAnimation@@@Z
 * Callers:
 *     ?SelectInertiaModifierForAxis@CInteractionTracker@@QEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@_KPEAPEAUIScalarForce@@@Z
 * Callees:
 *     ??$?4VCInteractionTrackerPositionAnimation@@@?$ComPtr@VCScrollAnimation@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@VCInteractionTrackerPositionAnimation@@@12@@Z
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CInteractionTracker::GetAnimationForAxis(__int64 *a1, int a2, __int64 *a3)
{
  int v4; // edx
  __int64 v5; // rbx
  __int64 result; // rax
  __int64 *v7; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  if ( !a2 )
  {
    v7 = a1 + 42;
    goto LABEL_8;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v7 = a1 + 43;
LABEL_8:
    result = (__int64)Microsoft::WRL::ComPtr<CScrollAnimation>::operator=<CInteractionTrackerPositionAnimation>(&v9, v7);
    v5 = v9;
    goto LABEL_9;
  }
  if ( v4 != 1 )
  {
    ModuleFailFastForHRESULT(0x80004005, retaddr);
  }
  v5 = a1[41];
  v9 = v5;
  wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>(&v9);
  v9 = 0LL;
  result = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
LABEL_9:
  *a3 = v5;
  return result;
}
