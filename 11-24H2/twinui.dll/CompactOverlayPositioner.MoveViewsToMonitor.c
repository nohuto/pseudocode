/*
 * XREFs of ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ
 * Callees:
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CompactOverlayPositioner::MoveViewsToMonitor(
        __int64 a1,
        struct IImmersiveMonitor *a2,
        _QWORD *a3,
        __int64 *a4,
        char a5,
        char a6)
{
  __int64 v6; // rax
  __int64 (__fastcall *v9)(struct IImmersiveMonitor *, __int128 *); // rax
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
  int v23; // edi
  struct tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v25; // rcx
  int v26; // r8d
  int v27; // ecx
  int v28; // r9d
  int v29; // edx
  int v30; // esi
  __int64 j; // rax
  int v32; // eax
  int (__fastcall ***v33)(ApplicationViewHelpers *, GUID *, __int64 *); // r8
  char v34; // r9
  int v35; // eax
  unsigned int v36; // edi
  int v37; // [rsp+30h] [rbp-49h] BYREF
  int v38; // [rsp+34h] [rbp-45h] BYREF
  int v39; // [rsp+38h] [rbp-41h] BYREF
  int v40; // [rsp+3Ch] [rbp-3Dh]
  int v41; // [rsp+40h] [rbp-39h]
  int v42; // [rsp+44h] [rbp-35h]
  HWND__ v43; // [rsp+48h] [rbp-31h] BYREF
  int v44; // [rsp+4Ch] [rbp-2Dh]
  _QWORD *v45; // [rsp+50h] [rbp-29h]
  __int64 *v46; // [rsp+58h] [rbp-21h]
  __int64 v47; // [rsp+60h] [rbp-19h]
  int v48[3]; // [rsp+68h] [rbp-11h] BYREF
  int v49; // [rsp+74h] [rbp-5h]
  __int128 v50; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v6 = *(_QWORD *)a2;
  v47 = a1;
  v46 = a4;
  v45 = a3;
  v9 = *(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(v6 + 88);
  v37 = 0;
  v50 = 0LL;
  v10 = v9(a2, &v50);
  if ( v10 < 0 )
  {
    v11 = 1231LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, int *))(*(_QWORD *)(a1 + 104) + 32LL))(
          a1 + 104,
          a2,
          &v37);
  if ( v10 < 0 )
  {
    v11 = 1232LL;
    goto LABEL_3;
  }
  v13 = *(_QWORD *)a2;
  v38 = 0;
  v39 = 0;
  v10 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, int *))(v13 + 112))(a2, &v38, &v39);
  if ( v10 < 0 )
  {
    v11 = 1236LL;
    goto LABEL_3;
  }
  SystemMetrics = GetSystemMetrics(32);
  v15 = SystemMetrics - GetSystemMetrics(5);
  v16 = GetSystemMetrics(92);
  v18 = v37;
  v41 = v15 + v16 + DWORD2(v50) - v37;
  v42 = v37 + DWORD1(v50);
  v19 = v37 + DWORD1(v50);
  v20 = v45;
  v21 = v41;
  v40 = -v37;
  for ( i = *v45; i != v20[1]; i += 16LL )
  {
    v23 = v38;
    WindowForView = (struct tagSIZE *)ApplicationViewHelpers::GetWindowForView(
                                        *(int (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))i,
                                        v17);
    CompactOverlayPositioner::GetNonClientArea(v25, &v43, WindowForView, (LONG *)(i + 8), v23);
    v26 = *(_DWORD *)(i + 8);
    v27 = v26 + v43.unused;
    v28 = *(_DWORD *)(i + 12);
    v29 = v28 + v44;
    v30 = v40;
LABEL_11:
    if ( v19 + v29 > SHIDWORD(v50) || v21 - v27 < (int)v50 )
    {
      v21 = v41;
      v19 = v42;
    }
    else
    {
      for ( j = *v46; j != v46[1]; j += 16LL )
      {
        if ( *(_DWORD *)(j + 8) == v21 && *(_DWORD *)(j + 4) == v19 )
        {
          v21 += v40;
          v19 += v18;
          goto LABEL_11;
        }
      }
    }
    v48[1] = v19;
    v48[2] = v21;
    if ( a5 )
    {
      v49 = v19 + v29;
      v32 = v21 - v27;
    }
    else
    {
      v49 = v28 + v19;
      v32 = v21 - v26;
    }
    v33 = *(int (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))i;
    v48[0] = v32;
    v34 = (a5 + 4) | 8;
    if ( !a6 )
    {
      v34 = a5 + 4;
    }
    v35 = CompactOverlayPositioner::ApplyStyleToView(v47, a2, (struct IUnknown *)v33, v34, (__int64)v48);
    v36 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1320LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v35);
      return v36;
    }
    v20 = v45;
    v21 += v30;
    v19 += v18;
  }
  return 0LL;
}
