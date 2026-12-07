/*
 * XREFs of ??1CFilterEffect@@MEAA@XZ
 * Callers:
 *     ??1CTableTransferEffect@@UEAA@XZ
 *     ??_ECShadowEffect@@UEAAPEAXI@Z
 *     ??_ECTurbulenceEffect@@UEAAPEAXI@Z
 *     ??_GCAffineTransform2DEffect@@UEAAPEAXI@Z
 *     ??_GCBrightnessEffect@@UEAAPEAXI@Z
 *     ??_GCColorMatrixEffect@@UEAAPEAXI@Z
 *     ??_GCCompositeEffect@@UEAAPEAXI@Z
 *     ??_GCFilterEffect@@MEAAPEAXI@Z
 *     ??_GCLinearTransferEffect@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDeviceResourceTable@VCD2DEffect@@VCFilterEffect@@@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?EmptyFilterInputMap@CFilterEffect@@AEAAXXZ
 *     ?RemoveAll@?$CMap@IW4InputType@@V?$CMapEqualHelper@IW4InputType@@@@@@QEAAXXZ
 */

void __fastcall CFilterEffect::~CFilterEffect(CFilterEffect *this)
{
  *(_QWORD *)this = &CFilterEffect::`vftable';
  CFilterEffect::EmptyFilterInputMap(this);
  CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::RemoveAll((__int64)this + 136);
  CDeviceResourceTable<CD2DEffect,CFilterEffect>::~CDeviceResourceTable<CD2DEffect,CFilterEffect>((_QWORD *)this + 10);
  CResource::~CResource(this);
}
