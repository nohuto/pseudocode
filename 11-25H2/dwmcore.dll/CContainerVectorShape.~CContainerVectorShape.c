/*
 * XREFs of ??1CContainerVectorShape@@MEAA@XZ
 * Callers:
 *     ??_ECShapeTree@@UEAAPEAXI@Z
 * Callees:
 *     ??1CVectorShape@@MEAA@XZ
 *     ?_Tidy@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@AEAAXXZ
 *     ?UnRegisterNNotifiersInternal@CResource@@AEAAXPEAPEAV1@_K@Z
 */

void __fastcall CContainerVectorShape::~CContainerVectorShape(struct CResource ***this)
{
  char *v1; // rbx

  v1 = (char *)(this + 13);
  *this = (struct CResource **)&CContainerVectorShape::`vftable';
  CResource::UnRegisterNNotifiersInternal((CResource *)this, this[13], (unsigned int)(this[14] - this[13]));
  std::vector<CDataSourceReader *>::_Tidy((__int64)v1);
  CVectorShape::~CVectorShape((struct CResource **)this);
}
