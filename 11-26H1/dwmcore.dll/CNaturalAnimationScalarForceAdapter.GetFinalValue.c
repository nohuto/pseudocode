/*
 * XREFs of ?GetFinalValue@CNaturalAnimationScalarForceAdapter@@UEBAMM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOwner@CNaturalAnimationScalarForceAdapter@@AEBAPEAVCNaturalAnimation@@XZ
 *     ?GetVector3Force@CNaturalAnimation@@QEBAXPEAPEAVCVector3Force@@@Z
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ModuleFailFastForHRESULT
 */

float __fastcall CNaturalAnimationScalarForceAdapter::GetFinalValue(
        CNaturalAnimationScalarForceAdapter *this,
        float a2)
{
  CNaturalAnimation *Owner; // rbx
  int v4; // ecx
  float v5; // xmm6_4
  void *retaddr; // [rsp+38h] [rbp+0h]
  struct CVector3Force *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  Owner = CNaturalAnimationScalarForceAdapter::GetOwner(this);
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v8);
  CNaturalAnimation::GetVector3Force(Owner, &v8);
  v4 = *((_DWORD *)this + 4);
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      ModuleFailFastForHRESULT(0x80004005, retaddr);
    }
    v5 = *((float *)v8 + 86);
  }
  else
  {
    v5 = *((float *)v8 + 85);
  }
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v8);
  return v5;
}
