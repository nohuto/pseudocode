/*
 * XREFs of ?Clear@REMOTEMONITORMAPPING@@QEAAXPEAU_LUID@@@Z
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?RemoveMappingEntry@REMOTEMONITORMAPPING@@AEAAXPEAUREMOTE_MONITOR_MAPPING_ENTRY@1@@Z
 */

void __fastcall REMOTEMONITORMAPPING::Clear(struct _KTHREAD **this, struct _LUID *a2)
{
  struct _KTHREAD *v4; // rbx
  struct _LUID *v5; // rdx
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6, this + 2, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v6);
  v4 = *this;
  while ( v4 != (struct _KTHREAD *)this )
  {
    v5 = (struct _LUID *)v4;
    v4 = *(struct _KTHREAD **)v4;
    if ( !a2 || v5[3].HighPart == a2->LowPart && v5[4].LowPart == a2->HighPart )
    {
      REMOTEMONITORMAPPING::RemoveMappingEntry(this, v5);
    }
  }
  *((_BYTE *)this + 48) = 0;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6);
}
