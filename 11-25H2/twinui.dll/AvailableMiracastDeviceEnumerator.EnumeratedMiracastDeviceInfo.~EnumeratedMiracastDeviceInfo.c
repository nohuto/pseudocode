/*
 * XREFs of ??1EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@XZ
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z
 *     ?RemoveAll@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAXXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@DeviceDisplayItem@@QEAAKXZ
 */

void __fastcall AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::~EnumeratedMiracastDeviceInfo(
        AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *this)
{
  DeviceDisplayItem *v2; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 1);
  v2 = *(DeviceDisplayItem **)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    DeviceDisplayItem::Release(v2);
  }
}
