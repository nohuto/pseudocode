/*
 * XREFs of ??1CFilterEffect@@MEAA@XZ
 * Callers:
 *     ??1?$CTableTransferEffectGeneratedT@VCTableTransferEffect@@VCFilterEffect@@@@UEAA@XZ
 *     ??_ECShadowEffect@@UEAAPEAXI@Z
 *     ??_ECTurbulenceEffect@@UEAAPEAXI@Z
 *     ??_GCAffineTransform2DEffect@@UEAAPEAXI@Z
 *     ??_GCBrightnessEffect@@UEAAPEAXI@Z
 *     ??_GCColorMatrixEffect@@UEAAPEAXI@Z
 *     ??_GCCompositeEffect@@UEAAPEAXI@Z
 *     ??_GCFilterEffect@@MEAAPEAXI@Z
 *     ??_GCLinearTransferEffect@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1?$CDeviceResourceTable@VCD2DEffect@@VCFilterEffect@@@@QEAA@XZ
 *     ??1?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@UEAA@XZ
 *     ?_Tidy@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@AEAAXXZ
 *     ?EmptyFilterInputMap@CFilterEffect@@AEAAXXZ
 *     ?RemoveAll@?$CMap@IPEAVInternalFilterInput@@V?$CMapEqualHelper@IPEAVInternalFilterInput@@@@@@QEAAXXZ
 */

void __fastcall CFilterEffect::~CFilterEffect(CFilterEffect *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CFilterEffect::`vftable';
  CFilterEffect::EmptyFilterInputMap(this);
  CMap<unsigned int,InternalFilterInput *,CMapEqualHelper<unsigned int,InternalFilterInput *>>::RemoveAll((__int64)this + 312);
  CDeviceResourceTable<CD2DEffect,CFilterEffect>::~CDeviceResourceTable<CD2DEffect,CFilterEffect>((_QWORD *)this + 32);
  std::vector<CLight *>::_Tidy((__int64)this + 232);
  v2 = (void *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (*((_QWORD *)this + 28) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
  }
  CFilterEffectGeneratedT<CFilterEffect,CEffect>::~CFilterEffectGeneratedT<CFilterEffect,CEffect>(this);
}
