/*
 * XREFs of ??1?$CEffectBrushGeneratedT@VCEffectBrush@@VCBrush@@@@MEAA@XZ
 * Callers:
 *     ??1CEffectBrush@@MEAA@XZ
 * Callees:
 *     ??1CBrush@@MEAA@XZ
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CEffectBrushGeneratedT<CEffectBrush,CBrush>::~CEffectBrushGeneratedT<CEffectBrush,CBrush>(
        struct CResource **this)
{
  CResource::UnRegisterNotifierInternal((CResource *)this, this[14]);
  this[14] = 0LL;
  CResource::UnRegisterNotifierInternal((CResource *)this, this[15]);
  this[15] = 0LL;
  std::vector<unsigned int>::_Tidy((__int64)(this + 16));
  CBrush::~CBrush((CBrush *)this);
}
