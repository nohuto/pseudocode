/*
 * XREFs of ??1CWindowBorder@@UEAA@XZ
 * Callers:
 *     ??_GCWindowBorder@@UEAAPEAXI@Z
 * Callees:
 *     ??1CContainerVisual@@MEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CWindowBorder::~CWindowBorder(CWindowBorder *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 31);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 29);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 28);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)this + 27);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)this + 26);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)this + 25);
  CContainerVisual::~CContainerVisual((void **)this);
}
