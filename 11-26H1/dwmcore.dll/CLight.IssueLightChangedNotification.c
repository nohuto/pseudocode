/*
 * XREFs of ?IssueLightChangedNotification@CLight@@QEAAXXZ
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?SetCoordinateSpaceVisual@?$CPositionedLightGeneratedT@VCPositionedLight@@VCLight@@@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLight::IssueLightChangedNotification(CLight *this)
{
  unsigned int v2; // r9d
  CLight *v3; // r8

  v2 = (*(__int64 (__fastcall **)(CLight *))(*(_QWORD *)this + 272LL))(this);
  v3 = this;
  if ( v2 != 11 )
  {
    v3 = 0LL;
  }
  (*(void (__fastcall **)(CLight *, _QWORD, CLight *))(*(_QWORD *)this + 80LL))(this, v2, v3);
}
