/*
 * XREFs of ?DrainAllocations@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 */

void __fastcall DXGDEVICE::DrainAllocations(struct _KTHREAD **this)
{
  struct DXGALLOCATION *v2; // r9
  struct _KTHREAD *v3; // rdx
  _BYTE v4[40]; // [rsp+30h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v4, this + 26);
  while ( 1 )
  {
    v3 = this[6];
    if ( !v3 )
    {
      break;
    }
    v2 = this[6];
    this[6] = (struct _KTHREAD *)*((_QWORD *)v3 + 8);
    *((_QWORD *)v3 + 7) = 0LL;
    *((_QWORD *)v3 + 8) = 0LL;
    DXGDEVICE::DestroyAllocations((DXGDEVICE *)this, 0LL, 0, v2, 0LL, 0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
}
