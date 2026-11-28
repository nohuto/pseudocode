/*
 * XREFs of ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18017CB28
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18017A680 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18017CCE0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z @ 0x1800BF658 (-GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiv.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18017C254 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompactOverlayPositioner::ResizeToMonitorConstraints(
        CompactOverlayPositioner *a1,
        struct IImmersiveMonitor *a2,
        int *a3,
        int a4)
{
  int CompactOverlayExpandedSizeConstraintsForMonitor; // ebx
  __int64 v7; // rdx
  __int64 v9; // rax
  int v10; // r8d
  int v11; // ecx
  LONG v12; // r9d
  LONG cx; // ecx
  int v14; // ecx
  int v15; // edx
  int v16; // r9d
  LONG v17; // ecx
  int v18; // eax
  LONG v19; // r8d
  LONG cy; // eax
  int v21; // eax
  int v22; // [rsp+30h] [rbp-30h] BYREF
  struct tagSIZE v23; // [rsp+38h] [rbp-28h] BYREF
  struct tagSIZE v24; // [rsp+40h] [rbp-20h] BYREF
  struct tagSIZE v25; // [rsp+48h] [rbp-18h] BYREF
  int v26[2]; // [rsp+50h] [rbp-10h] BYREF
  int v27[2]; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  int v29; // [rsp+88h] [rbp+28h] BYREF

  v24 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  if ( a4 == 1 )
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
                                                        a1,
                                                        a2,
                                                        &v24,
                                                        &v25,
                                                        &v23);
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v7 = 1177LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)CompactOverlayExpandedSizeConstraintsForMonitor);
      return (unsigned int)CompactOverlayExpandedSizeConstraintsForMonitor;
    }
  }
  else
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = (*(__int64 (__fastcall **)(_QWORD *, struct IImmersiveMonitor *, struct tagSIZE *, struct tagSIZE *, struct tagSIZE *))(*((_QWORD *)a1 + 13) + 24LL))(
                                                        (_QWORD *)a1 + 13,
                                                        a2,
                                                        &v24,
                                                        &v25,
                                                        &v23);
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v7 = 1181LL;
      goto LABEL_4;
    }
  }
  v9 = *(_QWORD *)a2;
  v29 = 0;
  v22 = 0;
  CompactOverlayExpandedSizeConstraintsForMonitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, int *))(v9 + 112))(
                                                      a2,
                                                      &v29,
                                                      &v22);
  if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
  {
    v7 = 1187LL;
    goto LABEL_4;
  }
  Geometry::CSize::MulDiv(v26, (int *)&v24, v29, 96);
  Geometry::CSize::MulDiv(v27, (int *)&v25, v29, 96);
  v10 = *a3;
  v11 = *a3;
  if ( v26[0] > *a3 )
    v11 = v26[0];
  if ( v27[0] >= v11 )
  {
    v12 = *a3;
    if ( v26[0] > v10 )
      v12 = v26[0];
  }
  else
  {
    v12 = v27[0];
  }
  cx = v23.cx;
  if ( v23.cx >= v12 )
  {
    v14 = *a3;
    if ( v26[0] > v10 )
      v14 = v26[0];
    if ( v27[0] >= v14 )
    {
      if ( v26[0] > v10 )
        v10 = v26[0];
      cx = v10;
    }
    else
    {
      cx = v27[0];
    }
  }
  v15 = v26[1];
  v16 = v27[1];
  *a3 = cx;
  v17 = a3[1];
  v18 = v17;
  if ( v15 > v17 )
    v18 = v15;
  if ( v16 >= v18 )
  {
    v19 = a3[1];
    if ( v15 > v17 )
      v19 = v15;
  }
  else
  {
    v19 = v16;
  }
  cy = v23.cy;
  if ( v23.cy >= v19 )
  {
    v21 = a3[1];
    if ( v15 > v17 )
      v21 = v15;
    if ( v16 >= v21 )
    {
      if ( v15 > v17 )
        v17 = v15;
      cy = v17;
    }
    else
    {
      cy = v16;
    }
  }
  a3[1] = cy;
  return 0LL;
}
