/*
 * XREFs of GetSpotlightFlyoutPosition @ 0x180474A9C
 * Callers:
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z @ 0x180476E9C (-ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     GetDPIforPrimaryMonitor @ 0x1804744D4 (GetDPIforPrimaryMonitor.c)
 *     ?GetPrimaryMonitorSize@@YA?AUtagPOINT@@XZ @ 0x1804748F4 (-GetPrimaryMonitorSize@@YA-AUtagPOINT@@XZ.c)
 *     SaveFlyoutPosition @ 0x180476160 (SaveFlyoutPosition.c)
 */

__int64 __fastcall GetSpotlightFlyoutPosition(int *a1)
{
  int v1; // r14d
  int v3; // ebx
  int v4; // edi
  int v5; // esi
  int v6; // r12d
  int v7; // r15d
  int v8; // ebp
  POINT PrimaryMonitorSize; // rcx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-58h]
  unsigned int DPIforPrimaryMonitor; // [rsp+38h] [rbp-50h]
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF

  v1 = a1[3];
  v3 = a1[1];
  v4 = a1[2];
  v5 = *a1;
  v6 = (v3 + v1) / 2;
  DPIforPrimaryMonitor = GetDPIforPrimaryMonitor();
  v7 = MulDiv(366, DPIforPrimaryMonitor, 100);
  v8 = MulDiv(5, DPIforPrimaryMonitor, 100);
  PrimaryMonitorSize = GetPrimaryMonitorSize();
  if ( (v5 + v4) / 2 >= PrimaryMonitorSize.x / 2 )
  {
    if ( v6 >= PrimaryMonitorSize.y / 2 )
    {
      v10 = v4 + v8;
      HIDWORD(v12) = v3 - v7;
      goto LABEL_8;
    }
    HIDWORD(v12) = v1;
    LODWORD(v12) = v4 - v8;
  }
  else
  {
    if ( v6 < PrimaryMonitorSize.y / 2 )
    {
      v10 = v5 + v8;
      HIDWORD(v12) = v1;
LABEL_8:
      LODWORD(v12) = v10;
      goto LABEL_9;
    }
    LODWORD(v12) = v5 - v8;
    HIDWORD(v12) = v3 - v7;
  }
LABEL_9:
  v14 = *(_OWORD *)a1;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))SaveFlyoutPosition)(
    &v14,
    PrimaryMonitorSize,
    DPIforPrimaryMonitor,
    v12);
  return v12;
}
