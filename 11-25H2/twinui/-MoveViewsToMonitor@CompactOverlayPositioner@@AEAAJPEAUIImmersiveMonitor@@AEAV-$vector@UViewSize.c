/*
 * XREFs of ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800B9D40
 * Callers:
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x1800B9790 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800BD1D0 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180179CF0 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18017B210 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18017B4BC (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180038628 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1800BEED0 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x18017A8B4 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompactOverlayPositioner::MoveViewsToMonitor(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 *a4,
        unsigned __int8 a5,
        char a6)
{
  __int64 v6; // rax
  __int64 (__fastcall *v9)(__int64 *, __int128 *); // rax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v13; // rax
  int SystemMetrics; // ebx
  int v15; // ebx
  int v16; // eax
  struct IApplicationView *v17; // rdx
  int v18; // r13d
  int v19; // r14d
  _QWORD *v20; // rax
  int v21; // r15d
  __int64 i; // rbx
  const struct tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v24; // rcx
  int v25; // r8d
  int v26; // ecx
  int v27; // r9d
  int v28; // edx
  int v29; // esi
  __int64 j; // rax
  int v31; // eax
  int (__fastcall ***v32)(ApplicationViewHelpers *, GUID *, __int64 *); // r8
  __int64 v33; // r9
  int v34; // eax
  unsigned int v35; // edi
  int v36; // [rsp+30h] [rbp-49h] BYREF
  int v37; // [rsp+34h] [rbp-45h] BYREF
  int v38; // [rsp+38h] [rbp-41h] BYREF
  int v39; // [rsp+3Ch] [rbp-3Dh]
  int v40; // [rsp+40h] [rbp-39h]
  int v41; // [rsp+44h] [rbp-35h]
  HWND__ v42; // [rsp+48h] [rbp-31h] BYREF
  int v43; // [rsp+4Ch] [rbp-2Dh]
  _QWORD *v44; // [rsp+50h] [rbp-29h]
  __int64 *v45; // [rsp+58h] [rbp-21h]
  __int64 v46; // [rsp+60h] [rbp-19h]
  int v47[3]; // [rsp+68h] [rbp-11h] BYREF
  int v48; // [rsp+74h] [rbp-5h]
  __int128 v49; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v6 = *a2;
  v46 = a1;
  v45 = a4;
  v44 = a3;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int128 *))(v6 + 88);
  v36 = 0;
  v49 = 0LL;
  v10 = v9(a2, &v49);
  if ( v10 < 0 )
  {
    v11 = 1231LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)(a1 + 104) + 32LL))(a1 + 104, a2, &v36);
  if ( v10 < 0 )
  {
    v11 = 1232LL;
    goto LABEL_3;
  }
  v13 = *a2;
  v37 = 0;
  v38 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64 *, int *, int *))(v13 + 112))(a2, &v37, &v38);
  if ( v10 < 0 )
  {
    v11 = 1236LL;
    goto LABEL_3;
  }
  SystemMetrics = GetSystemMetrics(32);
  v15 = SystemMetrics - GetSystemMetrics(5);
  v16 = GetSystemMetrics(92);
  v18 = v36;
  v40 = v15 + v16 + DWORD2(v49) - v36;
  v41 = v36 + DWORD1(v49);
  v19 = v36 + DWORD1(v49);
  v20 = v44;
  v21 = v40;
  v39 = -v36;
  for ( i = *v44; i != v20[1]; i += 16LL )
  {
    WindowForView = (const struct tagSIZE *)ApplicationViewHelpers::GetWindowForView(
                                              *(int (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))i,
                                              v17);
    CompactOverlayPositioner::GetNonClientArea(v24, &v42, WindowForView, i + 8);
    v25 = *(_DWORD *)(i + 8);
    v26 = v25 + v42.unused;
    v27 = *(_DWORD *)(i + 12);
    v28 = v27 + v43;
    v29 = v39;
LABEL_11:
    if ( v19 + v28 > SHIDWORD(v49) || v21 - v26 < (int)v49 )
    {
      v21 = v40;
      v19 = v41;
    }
    else
    {
      for ( j = *v45; j != v45[1]; j += 16LL )
      {
        if ( *(_DWORD *)(j + 8) == v21 && *(_DWORD *)(j + 4) == v19 )
        {
          v21 += v39;
          v19 += v18;
          goto LABEL_11;
        }
      }
    }
    v47[1] = v19;
    v47[2] = v21;
    if ( a5 )
    {
      v48 = v19 + v28;
      v31 = v21 - v26;
    }
    else
    {
      v48 = v27 + v19;
      v31 = v21 - v25;
    }
    v32 = *(int (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))i;
    v47[0] = v31;
    v33 = (a5 + 4) | 8u;
    if ( !a6 )
      v33 = (unsigned int)a5 + 4;
    v34 = CompactOverlayPositioner::ApplyStyleToView(v46, a2, v32, v33, v47);
    v35 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x528,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v34);
      return v35;
    }
    v20 = v44;
    v21 += v29;
    v19 += v18;
  }
  return 0LL;
}
