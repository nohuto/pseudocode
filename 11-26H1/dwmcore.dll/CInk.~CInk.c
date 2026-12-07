/*
 * XREFs of ??1CInk@@UEAA@XZ
 * Callers:
 *     ??_ECInk@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDeviceResourceTable@VCD2DInk@@VCInk@@@@QEAA@XZ
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1CResource@@MEAA@XZ
 */

void __fastcall CInk::~CInk(CInk *this)
{
  *(_QWORD *)this = &CInk::`vftable';
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 144);
  CDeviceResourceTable<CD2DInk,CInk>::~CDeviceResourceTable<CD2DInk,CInk>((_QWORD *)this + 9);
  CResource::~CResource(this);
}
