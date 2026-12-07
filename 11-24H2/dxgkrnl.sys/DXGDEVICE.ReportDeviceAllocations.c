/*
 * XREFs of ?ReportDeviceAllocations@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?ReportState@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?ReportAllocationState@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@H@Z
 */

void __fastcall DXGDEVICE::ReportDeviceAllocations(struct _KTHREAD **this)
{
  struct DXGALLOCATION *i; // rbx
  _BYTE v3[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v3, this + 26);
  for ( i = this[6]; i; i = (struct DXGALLOCATION *)*((_QWORD *)i + 8) )
  {
    DXGDEVICE::ReportAllocationState((DXGDEVICE *)this, i, 1);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v3);
}
