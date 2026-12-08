/*
 * XREFs of ??1CAccentAcrylicBlurBehind@@EEAA@XZ
 * Callers:
 *     ??_GCAccentAcrylicBlurBehind@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseResources@CAccentAcrylicBlurBehind@@AEAAXXZ
 */

void __fastcall CAccentAcrylicBlurBehind::~CAccentAcrylicBlurBehind(CAccentAcrylicBlurBehind *this)
{
  *(_QWORD *)this = &CAccentAcrylicBlurBehind::`vftable';
  CAccentAcrylicBlurBehind::ReleaseResources(this);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 38);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 37);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 36);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 35);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 34);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 33);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 32);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 31);
  CRenderDataVisual::~CRenderDataVisual((void **)this);
}
