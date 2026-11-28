/*
 * XREFs of ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180119AA8
 * Callers:
 *     ?OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z @ 0x180119580 (-OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1801195E8 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DeleteAllItems @ 0x18004E394 (DSA_DeleteAllItems.c)
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180118F48 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?AttachVisibleRegion@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEAPEAUHRGN__@@@Z @ 0x18011A2A4 (-AttachVisibleRegion@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEAPEAUHRGN__@@@Z.c)
 *     ?_CalculateImageOrientationThreshold@CMultimonWallpaperState@@QEAAX_N@Z @ 0x18011A344 (-_CalculateImageOrientationThreshold@CMultimonWallpaperState@@QEAAX_N@Z.c)
 *     _DPA_MergeSort @ 0x18011A488 (_DPA_MergeSort.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z @ 0x18011A69C (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18011A708 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18040F524 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ @ 0x180503CB4 (-RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ.c)
 */

__int64 __fastcall CMultimonWallpaperState::RefreshDisplayConfig(CMultimonWallpaperState *this, bool *a2)
{
  int v2; // r15d
  bool *v3; // r14
  int *v5; // rax
  int v6; // eax
  LONG DisplayConfigBufferSizes; // eax
  signed int v8; // edi
  unsigned __int64 v9; // rax
  DISPLAYCONFIG_PATH_INFO *v10; // r14
  unsigned __int64 v11; // rax
  DISPLAYCONFIG_MODE_INFO *v12; // rax
  DISPLAYCONFIG_MODE_INFO *v13; // r12
  LONG v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  HDSA v19; // rbx
  int v20; // eax
  struct _DSA **v21; // rax
  int j; // ebx
  struct _DSA *v23; // rcx
  int v24; // edx
  UINT32 *v25; // rax
  UINT32 *v26; // r15
  unsigned int DeviceInfo; // eax
  UINT32 modeInfoIdx; // eax
  unsigned __int64 v29; // r14
  unsigned int v30; // edx
  unsigned int v31; // ecx
  unsigned int v32; // edx
  unsigned int v33; // ecx
  HMONITOR v34; // rax
  HMONITOR v35; // rdi
  unsigned int v36; // eax
  unsigned int v37; // ecx
  unsigned int v38; // eax
  int refreshed; // eax
  __int64 v40; // rax
  unsigned int v41; // eax
  unsigned int v42; // ecx
  unsigned int v43; // eax
  unsigned int v44; // r9d
  unsigned int v45; // r10d
  unsigned int v46; // edx
  unsigned int v47; // eax
  unsigned int v48; // eax
  int i; // r15d
  int v50; // eax
  struct _DSA **ItemPtr; // rax
  struct _DSA **v52; // r14
  struct _DSA *v53; // rcx
  struct _DSA *v54; // rcx
  struct _DSA *v55; // rcx
  struct _DSA *v56; // rcx
  int *v57; // rcx
  int v58; // ecx
  char v59; // al
  int v60; // edx
  char v61; // al
  int SystemMetrics; // ebx
  int v63; // eax
  int v64; // ecx
  int v65; // eax
  unsigned int v66; // ebx
  int v67; // r9d
  int v68; // eax
  int k; // ebx
  struct _DPA *v70; // rcx
  int v71; // eax
  CTranscodedImage *Ptr; // rax
  int modeInfoArray; // [rsp+20h] [rbp-E0h]
  unsigned int modeInfoArraya; // [rsp+20h] [rbp-E0h]
  int currentTopologyId; // [rsp+28h] [rbp-D8h]
  DISPLAYCONFIG_PATH_INFO *v77; // [rsp+50h] [rbp-B0h]
  int v78; // [rsp+58h] [rbp-A8h]
  POINT pt; // [rsp+60h] [rbp-A0h]
  HDSA hdsa; // [rsp+68h] [rbp-98h] BYREF
  HMONITOR v81[2]; // [rsp+70h] [rbp-90h] BYREF
  struct _DSA **v82; // [rsp+80h] [rbp-80h]
  bool *v83; // [rsp+88h] [rbp-78h]
  UINT32 numPathArrayElements; // [rsp+90h] [rbp-70h] BYREF
  UINT32 numModeInfoArrayElements[3]; // [rsp+94h] [rbp-6Ch] BYREF
  LPARAM dwData; // [rsp+A0h] [rbp-60h] BYREF
  int v87; // [rsp+A8h] [rbp-58h]
  int v88; // [rsp+ACh] [rbp-54h]
  HRGN v89; // [rsp+B0h] [rbp-50h] BYREF
  char v90; // [rsp+B8h] [rbp-48h]
  int v91; // [rsp+CCh] [rbp-34h]
  int v92; // [rsp+D0h] [rbp-30h]
  unsigned int v93; // [rsp+D8h] [rbp-28h]
  _QWORD v94[3]; // [rsp+E0h] [rbp-20h] BYREF
  int v95; // [rsp+F8h] [rbp-8h]
  __int64 v96; // [rsp+FCh] [rbp-4h]
  int v97; // [rsp+104h] [rbp+4h]
  unsigned int v98; // [rsp+108h] [rbp+8h] BYREF
  struct tagRECT v99; // [rsp+110h] [rbp+10h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+120h] [rbp+20h] BYREF
  char v101[144]; // [rsp+134h] [rbp+34h] BYREF
  unsigned __int16 v102[134]; // [rsp+1C4h] [rbp+C4h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER v103; // [rsp+2D0h] [rbp+1D0h] BYREF
  char v104[896]; // [rsp+2E4h] [rbp+1E4h] BYREF
  unsigned int v105; // [rsp+664h] [rbp+564h]
  unsigned int v106; // [rsp+668h] [rbp+568h]
  wil::details::in1diag3 *retaddr; // [rsp+6C8h] [rbp+5C8h]

  v2 = 0;
  v83 = a2;
  v3 = a2;
  if ( a2 )
    *a2 = 0;
  memset_0(&dwData, 0, 0x40uLL);
  v5 = *(int **)this;
  dwData = (LPARAM)this;
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  v87 = v6;
  v88 = v6;
  v90 = 1;
  *((_QWORD *)this + 8) = 0LL;
  numPathArrayElements = 0;
  numModeInfoArrayElements[0] = 0;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, numModeInfoArrayElements);
  v8 = DisplayConfigBufferSizes;
  if ( DisplayConfigBufferSizes < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14A9,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DisplayConfigBufferSizes);
    goto LABEL_95;
  }
  v9 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
    v9 = -1LL;
  v10 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  v77 = v10;
  v11 = (unsigned __int64)numModeInfoArrayElements[0] << 6;
  if ( !is_mul_ok(numModeInfoArrayElements[0], 0x40uLL) )
    v11 = -1LL;
  v12 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( !v10 || !v12 )
  {
    v8 = -2147024882;
    v18 = 5294LL;
    v17 = 2147942414LL;
    goto LABEL_19;
  }
  v14 = QueryDisplayConfig(2u, &numPathArrayElements, v10, numModeInfoArrayElements, v12, 0LL);
  v8 = v14;
  if ( v14 > 0 )
    v8 = (unsigned __int16)v14 | 0x80070000;
  if ( v8 >= 0 )
  {
    hdsa = DSA_Create(32, 3);
    v16 = _BuildDisplayIndex(
            (__int64)v10,
            v15,
            numPathArrayElements,
            &hdsa,
            modeInfoArray,
            currentTopologyId,
            1,
            0LL,
            0LL);
    v8 = v16;
    if ( v16 < 0 )
    {
      v17 = (unsigned int)v16;
      v18 = 5303LL;
LABEL_19:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v18,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)v17);
      goto LABEL_94;
    }
    v8 = -2147467259;
    memset_0(&requestPacket, 0, 0x1A4uLL);
    v19 = hdsa;
LABEL_21:
    v78 = v2;
    if ( v19 )
      v20 = *(_DWORD *)v19;
    else
      v20 = 0;
    if ( v2 >= v20 )
    {
      for ( i = 0; ; ++i )
      {
        v50 = v19 ? *(_DWORD *)v19 : 0;
        if ( i >= v50 )
          break;
        ItemPtr = (struct _DSA **)DSA_GetItemPtr(v19, i);
        v52 = ItemPtr;
        if ( ItemPtr )
        {
          v53 = ItemPtr[1];
          if ( v53 )
            DSA_DeleteAllItems(v53);
          v54 = v52[2];
          if ( v54 )
            DSA_DeleteAllItems(v54);
          v55 = v52[1];
          if ( v55 )
          {
            DSA_Destroy(v55);
            v52[1] = 0LL;
          }
          v56 = v52[2];
          if ( v56 )
          {
            DSA_Destroy(v56);
            v52[2] = 0LL;
          }
          *((_DWORD *)v52 + 6) = 0;
          *((_BYTE *)v52 + 28) = 0;
        }
      }
      if ( v19 )
        DSA_Destroy(v19);
      v10 = v77;
      goto LABEL_94;
    }
    v21 = (struct _DSA **)DSA_GetItemPtr(v19, v2);
    v82 = v21;
    if ( !v21 )
      goto LABEL_74;
    for ( j = 0; ; ++j )
    {
      v23 = v21[2];
      if ( v23 )
      {
        v24 = *(_DWORD *)v23;
      }
      else
      {
        v24 = 0;
        v23 = 0LL;
      }
      if ( j >= v24 )
      {
        v19 = hdsa;
        v2 = v78;
LABEL_74:
        ++v2;
        goto LABEL_21;
      }
      v25 = (UINT32 *)DSA_GetItemPtr(v23, j);
      v26 = v25;
      if ( v25[1] != -1 && *((_BYTE *)v25 + 8) )
      {
        memset_0(v101, 0, 0x190uLL);
        requestPacket.size = 420;
        requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
        requestPacket.adapterId = v10[v26[3]].targetInfo.adapterId;
        requestPacket.id = *v26;
        DeviceInfo = DisplayConfigGetDeviceInfo(&requestPacket);
        if ( DeviceInfo )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            (void *)0x14D0,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)DeviceInfo,
            modeInfoArraya);
          goto LABEL_50;
        }
        v8 = 0;
        modeInfoIdx = v10[v26[3]].sourceInfo.modeInfoIdx;
        if ( modeInfoIdx != -1 )
        {
          v29 = (unsigned __int64)modeInfoIdx << 6;
          v30 = *(UINT32 *)((char *)&v13->sourceMode.width + v29);
          if ( !v30 )
            goto LABEL_49;
          v31 = *(UINT32 *)((char *)&v13->sourceMode.height + v29);
          if ( !v31 )
            goto LABEL_49;
          v32 = v30 >> 1;
          v33 = v31 >> 1;
          if ( ((v77[v26[3]].targetInfo.rotation - 2) & 0xFFFFFFFD) != 0 )
          {
            pt.y = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v29) + v33;
            pt.x = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator + v29) + v32;
          }
          else
          {
            pt.y = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v29) + v32;
            pt.x = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator + v29) + v33;
          }
          v34 = MonitorFromPoint(pt, 0);
          v81[0] = v34;
          if ( !v34 || CMultimonWallpaperState::_GetEntryForMonitor(this, v34) )
            goto LABEL_49;
          v35 = v81[0];
          v99 = 0LL;
          GetMonitorRects(v81[0], &v99, 0);
          v36 = *((_DWORD *)this + 16);
          *(struct tagRECT *)v81 = v99;
          if ( v36 <= v99.right - v99.left )
            v36 = v99.right - v99.left;
          v37 = v99.bottom - v99.top;
          *((_DWORD *)this + 16) = v36;
          v38 = *((_DWORD *)this + 17);
          if ( v38 <= v37 )
            v38 = v37;
          *((_DWORD *)this + 17) = v38;
          refreshed = CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
                        (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)&dwData,
                        v35,
                        (struct tagRECT *)v81,
                        v102,
                        v26[1] + 1);
          v8 = refreshed;
          if ( refreshed < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x14F6,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)refreshed);
LABEL_49:
            v10 = v77;
            goto LABEL_50;
          }
          memset_0(v104, 0, 0x39CuLL);
          v40 = (int)v26[3];
          v103.size = 944;
          v103.type = -7;
          v103.adapterId = v77[v40].targetInfo.adapterId;
          v103.id = *v26;
          v41 = DisplayConfigGetDeviceInfo(&v103);
          if ( v41 )
          {
            wil::details::in1diag3::_Log_Win32(
              retaddr,
              (void *)0x14FD,
              (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v41,
              modeInfoArraya);
            goto LABEL_49;
          }
          v42 = v106;
          v43 = v106;
          v44 = *(UINT32 *)((char *)&v13->sourceMode.width + v29);
          v45 = v44;
          v46 = *(UINT32 *)((char *)&v13->sourceMode.height + v29);
          if ( v105 > v106 )
            v43 = v105;
          if ( v44 <= v46 )
            v45 = *(UINT32 *)((char *)&v13->sourceMode.height + v29);
          if ( v43 <= v45 )
          {
            v47 = *(UINT32 *)((char *)&v13->sourceMode.height + v29);
            if ( v44 > v46 )
              v47 = *(UINT32 *)((char *)&v13->sourceMode.width + v29);
          }
          else
          {
            v47 = v106;
            if ( v105 > v106 )
              v47 = v105;
          }
          if ( v93 > v47 )
            goto LABEL_49;
          v10 = v77;
          v48 = v106;
          if ( v105 > v106 )
            v48 = v105;
          if ( v48 <= v45 )
          {
            if ( v44 > v46 )
              v46 = v44;
            v93 = v46;
          }
          else
          {
            if ( v105 > v106 )
              v42 = v105;
            v93 = v42;
          }
        }
      }
LABEL_50:
      v21 = v82;
    }
  }
  if ( EnumDisplayMonitors(0LL, 0LL, CMultimonWallpaperState::s_RefreshDisplayMonitorEnumProc, (LPARAM)&dwData) )
    v8 = 0;
LABEL_94:
  CZeroInitNew::operator delete(v10);
  CZeroInitNew::operator delete(v13);
  v3 = v83;
LABEL_95:
  v57 = *(int **)this;
  if ( *(_QWORD *)this )
  {
    v95 = *v57;
    v94[0] = *((_QWORD *)v57 + 1);
    v94[1] = CMultimonWallpaperState::CMultimonWallpaperEntry::s_MultimonWallpaperEntrySort;
    v96 = 0LL;
    v97 = 0;
    v94[2] = 0LL;
    DPA_MergeSort(v94);
  }
  CMultimonWallpaperState::CMultimonSpanLayout::AttachVisibleRegion((CMultimonWallpaperState *)((char *)this + 8), &v89);
  v58 = v91;
  if ( v91 <= 0 || (v59 = 1, v92 <= 0) )
    v59 = 0;
  *((_BYTE *)this + 329) = v59;
  CMultimonWallpaperState::_CalculateImageOrientationThreshold(this, v58 > 0);
  v60 = v91 + v92;
  *((_DWORD *)this + 86) = v91 + v92;
  if ( *((_DWORD *)this + 87) >= v60 )
    *((_DWORD *)this + 87) = -1;
  if ( !v90 || (v61 = 1, !*((_BYTE *)this + 40)) )
    v61 = 0;
  *((_BYTE *)this + 328) = v61;
  if ( !v60 )
    *((_BYTE *)this + 328) = 0;
  SystemMetrics = GetSystemMetrics(79);
  v63 = GetSystemMetrics(78);
  v64 = 78;
  if ( v63 <= SystemMetrics )
    v64 = 79;
  v65 = GetSystemMetrics(v64);
  v98 = 0;
  v66 = v65;
  if ( v3 )
  {
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", &v98) < 0
      || v66 > v98 )
    {
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v66);
      *v3 = 1;
    }
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", &v98) < 0 || v93 > v98 )
    {
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v93);
      *v3 = 1;
    }
  }
  if ( v8 >= 0 )
  {
    v67 = *(_QWORD *)this ? **(_DWORD **)this : 0;
    v68 = SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", v67);
    if ( v68 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18ED,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v68);
  }
  for ( k = 0; ; ++k )
  {
    v70 = *(struct _DPA **)this;
    v71 = *(_QWORD *)this ? *(_DWORD *)v70 : 0;
    if ( k >= v71 )
      break;
    Ptr = (CTranscodedImage *)DPA_GetPtr(v70, k);
    CTranscodedImage::RemoveInvalidSurfaces(Ptr);
  }
  return (unsigned int)v8;
}
