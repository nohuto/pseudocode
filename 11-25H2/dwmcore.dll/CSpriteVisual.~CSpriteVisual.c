/*
 * XREFs of ??1CSpriteVisual@@UEAA@XZ
 * Callers:
 *     ??_GCSpriteVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??1CVisual@@MEAA@XZ
 *     ?ClearData@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@QEAAAEAT?$_Align_type@N$07@std@@I@Z
 *     ?GetDropShadow@CSpriteVisual@@IEBAPEAVCDropShadow@@XZ
 *     ?RemoveVisualFromCache@CDropShadow@@QEAAXPEAVCVisual@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CSpriteVisual::~CSpriteVisual(CSpriteVisual *this)
{
  CDropShadow *DropShadow; // rbx
  _DWORD *v3; // rcx

  *(_QWORD *)this = &CSpriteVisual::`vftable';
  if ( (**((_DWORD **)this + 29) & 0x20000) != 0 )
  {
    DropShadow = CSpriteVisual::GetDropShadow(this);
    CDropShadow::RemoveVisualFromCache(DropShadow, this);
    CResource::UnRegisterNotifierInternal(this, DropShadow);
    v3 = (_DWORD *)*((_QWORD *)this + 29);
    if ( (*v3 & 0x20000) != 0 )
    {
      CSparseAlignedStorage<8,8>::AllocatedStorage::ClearData(v3, 15);
    }
  }
  CVisual::~CVisual(this);
}
