/*
 * XREFs of ?GetOwner@CNaturalAnimationScalarForceAdapter@@AEBAPEAVCNaturalAnimation@@XZ
 * Callers:
 *     ?GetCurrentState@CNaturalAnimationScalarForceAdapter@@UEBA?BUIntegrationState@@XZ
 *     ?GetFinalValue@CNaturalAnimationScalarForceAdapter@@UEBAMM@Z
 *     ?IsInMotion@CNaturalAnimationScalarForceAdapter@@UEBA_NXZ
 *     ?Update@CNaturalAnimationScalarForceAdapter@@UEAAMMPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?CanGetTargetResource@CResourceWeakRef@@KA_NXZ
 *     ModuleFailFastForHRESULT
 */

struct CNaturalAnimation *__fastcall CNaturalAnimationScalarForceAdapter::GetOwner(
        CNaturalAnimationScalarForceAdapter *this)
{
  __int64 v1; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 4);
  if ( !v1 )
  {
    return 0LL;
  }
  if ( !CResourceWeakRef::CanGetTargetResource() )
  {
    ModuleFailFastForHRESULT(0x88980087, retaddr);
  }
  return *(struct CNaturalAnimation **)(v1 + 64);
}
