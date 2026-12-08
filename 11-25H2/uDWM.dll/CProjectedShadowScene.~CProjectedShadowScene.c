/*
 * XREFs of ??1CProjectedShadowScene@@MEAA@XZ
 * Callers:
 *     ??_GCProjectedShadowScene@@MEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 */

void __fastcall CProjectedShadowScene::~CProjectedShadowScene(CProjectedShadowScene *this)
{
  CContainerVisual **v2; // rcx
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx
  CBaseObject *v5; // rcx

  *(_QWORD *)this = &CProjectedShadowScene::`vftable';
  v2 = (CContainerVisual **)*((_QWORD *)this + 7);
  if ( v2 )
  {
    CVisual::RemoveSelfFromParent(v2);
    v3 = (CBaseObject *)*((_QWORD *)this + 7);
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
  }
  v4 = (CBaseObject *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  v5 = (CBaseObject *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 6);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 5);
  CBaseObject::~CBaseObject(this);
}
