/*
 * XREFs of ?ShouldNotify@CPropertyChangeResource@@AEBA_NUDCOMPOSITION_PROPERTY_ID@@@Z
 * Callers:
 *     ?NotifyBooleanPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@_N@Z
 *     ?NotifyColorPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBU_D3DCOLORVALUE@@@Z
 *     ?NotifyQuaternionPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DQuaternion@@@Z
 *     ?NotifyVector4PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector4@@@Z
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall CPropertyChangeResource::ShouldNotify(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  char v3; // r8
  int v5; // eax

  v2 = *(_QWORD *)(a1 + 56);
  v3 = 0;
  if ( v2 && *(_DWORD *)(v2 + 116) && *(_DWORD *)(a1 + 72) )
  {
    v5 = *(_DWORD *)(a1 + 76);
    return _bittest(&v5, a2);
  }
  return v3;
}
