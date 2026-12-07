/*
 * XREFs of ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z
 * Callers:
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 */

__int64 __fastcall ImmersiveContextMenuHelper::_GetDpiForMonitorFromPoint(POINT *this, struct tagPOINT *a2)
{
  HMONITOR v2; // rax
  POINT pt; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF
  int v7; // [rsp+48h] [rbp+20h] BYREF

  if ( this )
  {
    pt = *this;
  }
  else
  {
    pt.y = 0;
    pt.x = 0;
  }
  v2 = MonitorFromPoint(pt, 2u);
  v5 = 0;
  v6 = 0;
  if ( (int)GetDpiForMonitor((__int64)v2, 0LL, (__int64)&v5, (__int64)&v6) >= 0 )
  {
    return v5;
  }
  pt.x = 0;
  SHComputeDPI(0LL, (int *)&pt, &v7);
  return (unsigned int)pt.x;
}
