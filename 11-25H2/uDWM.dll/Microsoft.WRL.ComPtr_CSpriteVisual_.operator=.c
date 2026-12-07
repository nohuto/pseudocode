/*
 * XREFs of ??4?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSpriteVisual@@@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

CBaseObject **__fastcall Microsoft::WRL::ComPtr<CSpriteVisual>::operator=(CBaseObject **a1, CMILRefCountBase *a2)
{
  CBaseObject *v3; // rcx

  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      CMILRefCountBase::AddRef(a2);
    }
    v3 = *a1;
    *a1 = a2;
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
  }
  return a1;
}
