/*
 * XREFs of ??1CEffectBrush@@MEAA@XZ
 * Callers:
 *     ??_GCEffectBrush@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CEffectBrushGeneratedT@VCEffectBrush@@VCBrush@@@@MEAA@XZ
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1?$vector_facade@PEAVCBrush@@V?$buffer_impl@PEAVCBrush@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseResources@CEffectBrush@@AEAAXXZ
 */

void __fastcall CEffectBrush::~CEffectBrush(CEffectBrush *this)
{
  __int64 v2; // rdx

  *(_QWORD *)this = &CEffectBrush::`vftable'{for `CContent'};
  *((_QWORD *)this + 9) = &CBackdropBrush::`vftable'{for `IBrushChangeNotification'};
  *((_QWORD *)this + 19) = &CEffectBrush::`vftable';
  CEffectBrush::ReleaseResources(this);
  detail::vector_facade<CBrush *,detail::buffer_impl<CBrush *,2,1,detail::liberal_expansion_policy>>::~vector_facade<CBrush *,detail::buffer_impl<CBrush *,2,1,detail::liberal_expansion_policy>>(
    (__int64 *)this + 27,
    v2);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 168);
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)this + 20);
  CEffectBrushGeneratedT<CEffectBrush,CBrush>::~CEffectBrushGeneratedT<CEffectBrush,CBrush>((struct CResource **)this);
}
