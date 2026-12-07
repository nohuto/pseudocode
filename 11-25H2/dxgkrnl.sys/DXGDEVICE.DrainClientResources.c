/*
 * XREFs of ?DrainClientResources@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyClientResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?DestroyClientResourceUnsafe@DXGDEVICE@@AEAAXPEAVDXGRESOURCE@@@Z
 *     Feature_Servicing_DxgkDeviceResourceListRace__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGDEVICE::DrainClientResources(struct _KTHREAD **this)
{
  int IsEnabledDeviceUsageNoInline; // eax
  struct DXGALLOCATION **v3; // rdx
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v4, this + 30);
  while ( this[7] )
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_DxgkDeviceResourceListRace__private_IsEnabledDeviceUsageNoInline();
    v3 = (struct DXGALLOCATION **)this[7];
    if ( IsEnabledDeviceUsageNoInline )
    {
      DXGDEVICE::DestroyClientResourceUnsafe((DXGDEVICE *)this, v3);
    }
    else
    {
      DXGDEVICE::DestroyClientResource(this, v3);
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
}
