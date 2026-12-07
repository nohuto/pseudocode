/*
 * XREFs of ??1CGenericInk@@EEAA@XZ
 * Callers:
 *     ??_GCGenericInk@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$CDeviceResourceTable@VCD2DGenericInk@@VCGenericInk@@@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CSuperWetSource@@UEAA@XZ
 *     ?RemoveSource@CSuperWetInkManager@@QEAAXPEAVCSuperWetSource@@@Z
 */

void __fastcall CGenericInk::~CGenericInk(CGenericInk *this)
{
  *(_QWORD *)this = &CGenericInk::`vftable'{for `CSuperWetSource'};
  *((_QWORD *)this + 18) = &CGenericInk::`vftable'{for `IDirtyRectSource'};
  CSuperWetInkManager::RemoveSource(*(CSuperWetInkManager **)(*((_QWORD *)this + 3) + 696LL), this);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 240);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 208);
  CDeviceResourceTable<CD2DGenericInk,CGenericInk>::~CDeviceResourceTable<CD2DGenericInk,CGenericInk>((_QWORD *)this + 19);
  CSuperWetSource::~CSuperWetSource(this);
}
