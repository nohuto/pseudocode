/*
 * XREFs of ??1CContainerVectorShape@@MEAA@XZ
 * Callers:
 *     ??_ECShapeTree@@UEAAPEAXI@Z
 * Callees:
 *     ??$UnRegisterNotifiers@VCTransform@@$00@CResource@@QEAAXPEAV?$vector@PEAVCTransform@@V?$allocator@PEAVCTransform@@@std@@@std@@@Z
 *     ??1CVectorShape@@MEAA@XZ
 *     ?_Tidy@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@AEAAXXZ
 */

void __fastcall CContainerVectorShape::~CContainerVectorShape(struct CResource ***this)
{
  *this = (struct CResource **)&CContainerVectorShape::`vftable';
  CResource::UnRegisterNotifiers<CTransform,1>((CResource *)this, this + 13);
  std::vector<CDataSourceReader *>::_Tidy((__int64)(this + 13));
  CVectorShape::~CVectorShape((struct CResource **)this);
}
