/*
 * XREFs of ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1801E4248
 * Callers:
 *     ?GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1804BF320 (-GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@@st.c)
 * Callees:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18001A338 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x18001A990 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18001ADC4 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18011AD9C (-GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VCompositionDevice@@@std.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x180171980 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEAUHMONITOR__@@PEAM@Z @ 0x180196BD0 (-GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEAUHMONITOR__@@PEAM@Z.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801B5A18 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801C0294 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_shared@VWallpaperVisual@@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@std@@YA?AV?$shared_ptr@VWallpaperVisual@@@0@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@0@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z @ 0x1801C7938 (--$make_shared@VWallpaperVisual@@AEAUtagRECT@@AEAV-$shared_ptr@VWallpaperSurface@@@std@@AEAW4Com.c)
 *     ?Size@?$consume_Windows_UI_Composition_ICompositionDrawingSurface@UICompositionDrawingSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801DEB68 (-Size@-$consume_Windows_UI_Composition_ICompositionDrawingSurface@UICompositionDrawingSurface@Co.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CalcMonitorTileOffset@@YAXAEBUtagRECT@@HHPEAH1@Z @ 0x1804F33FC (-CalcMonitorTileOffset@@YAXAEBUtagRECT@@HHPEAH1@Z.c)
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x1804F54C0 (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@.c)
 *     McTemplateU0zqq_EtwEventWriteTransfer @ 0x1804FA83C (McTemplateU0zqq_EtwEventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::GetWallpaperVisual(__int64 a1, HMONITOR a2, _QWORD *a3)
{
  signed int v5; // r14d
  int v6; // ebx
  CTranscodedImage *v7; // r15
  HDPA *v8; // rcx
  struct CTranscodedImage *ImageForMonitor; // rax
  signed int v10; // esi
  char v11; // r12
  int ImageOrientation; // edx
  __int64 v13; // rcx
  int Path; // eax
  int v15; // edx
  int DeviceForMonitor; // eax
  unsigned int v17; // r8d
  unsigned int v18; // r13d
  int v20; // r9d
  unsigned int v21; // eax
  __int64 v22; // rax
  int v23; // ecx
  int v24; // edx
  int WallpaperSurface; // eax
  unsigned int v26; // r15d
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  __int64 v31; // rcx
  int DebugInfo; // eax
  int SystemMetrics; // ebx
  int DebugInfo_high; // ecx
  int v35; // edx
  float v36; // xmm1_4
  float v37; // xmm0_4
  float v38; // xmm1_4
  float v39; // xmm0_4
  float v40; // xmm1_4
  float v41; // xmm8_4
  float v42; // xmm0_4
  float v43; // xmm7_4
  __m128i v44; // xmm0
  float v45; // xmm6_4
  __int64 *v46; // rax
  unsigned int v48; // [rsp+60h] [rbp-A8h] BYREF
  int v49; // [rsp+64h] [rbp-A4h] BYREF
  int v50; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v51; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v52; // [rsp+70h] [rbp-98h] BYREF
  struct tagRECT v53; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v54; // [rsp+88h] [rbp-80h] BYREF
  _RTL_CRITICAL_SECTION v55; // [rsp+90h] [rbp-78h] BYREF
  char v56[528]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  *(_OWORD *)&v55.LockSemaphore = 0LL;
  v53 = 0LL;
  v5 = 0;
  if ( !GetMonitorRects(a2, &v53, 0) )
    goto LABEL_52;
  v6 = 5;
  if ( !*(_BYTE *)(a1 + 48) )
    v6 = *(_DWORD *)(a1 + 24);
  *(float *)&v49 = 80.0;
  v7 = 0LL;
  if ( !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
  {
    v8 = *(HDPA **)(a1 + 16);
    if ( !v8
      || (ImageForMonitor = CMultimonWallpaperState::GetImageForMonitor(v8, a2, (float *)&v49),
          (v7 = ImageForMonitor) == 0LL)
      || !*((_WORD *)ImageForMonitor + 20) )
    {
      v7 = *(CTranscodedImage **)(a1 + 8);
    }
  }
  v10 = 0;
  v51 = 0;
  v48 = 0;
  v11 = 1;
  if ( v7 )
  {
    if ( (int)CTranscodedImage::GetSize(v7, &v51, &v48) < 0 )
    {
      v10 = v51;
      v5 = v48;
    }
    else
    {
      ImageOrientation = 0;
      v10 = v51;
      v5 = v48;
      if ( (unsigned int)(v6 - 3) <= 1 )
      {
        v13 = *(_QWORD *)(a1 + 16);
        if ( v13 )
        {
          v54 = __PAIR64__(v48, v51);
          ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v13, (int *)&v54, 0);
          if ( ImageOrientation == 3 )
            v6 = 5;
        }
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0
        && v6 == 5
        && (*(_BYTE *)(a1 + 48) || ImageOrientation == 3) )
      {
        Path = CTranscodedImage::GetPath(v7, v56, 0x104u);
        if ( Path >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0zqq_EtwEventWriteTransfer((_DWORD)retaddr, v15, (unsigned int)v56, v10, v5);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1F06,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)Path);
        }
      }
      *(_OWORD *)&v55.DebugInfo = 0LL;
      DeviceForMonitor = Composition::GetDeviceForMonitor(
                           (Composition *)CWallpaperRenderer::s_sharedComposition,
                           a2,
                           &v55);
      v18 = DeviceForMonitor;
      if ( DeviceForMonitor < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F0D,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)DeviceForMonitor);
        if ( *(_QWORD *)&v55.LockCount )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v55.LockCount);
        if ( v55.SpinCount )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v55.SpinCount);
        return v18;
      }
      v20 = 0;
      v21 = 0;
      if ( v6 == 1 )
      {
        v22 = *(_QWORD *)(a1 + 16);
        if ( v22 )
        {
          v23 = *(_DWORD *)(v22 + 64);
          v24 = *(_DWORD *)(v22 + 68);
          if ( (float)((float)v10 / (float)v23) > 0.25 || (float)((float)v5 / (float)v24) > 0.25 )
          {
            v52 = 0;
            *(float *)&v50 = 0.0;
            CalcMonitorTileOffset(&v53, v10, v5, &v52, &v50);
            v20 = v53.right - v53.left - v52;
            v21 = v53.bottom - v53.top - v50;
          }
          else
          {
            v20 = v23 + v10;
            v21 = v24 + v5;
          }
        }
        else
        {
          v20 = v53.right - v53.left;
          v21 = v53.bottom - v53.top;
        }
      }
      WallpaperSurface = CTranscodedImage::GetWallpaperSurface(v7, &v55, v17, v20, v21, (__int64)&v55.LockSemaphore);
      v26 = WallpaperSurface;
      if ( WallpaperSurface < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F4B,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)WallpaperSurface);
        if ( *(_QWORD *)&v55.LockCount )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v55.LockCount);
        if ( v55.SpinCount )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v55.SpinCount);
        return v26;
      }
      if ( *(_QWORD *)&v55.LockCount )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v55.LockCount);
    }
  }
  if ( v55.LockSemaphore )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionDrawingSurface<winrt::Windows::UI::Composition::ICompositionDrawingSurface>::Size(
      (__int64 *)v55.LockSemaphore + 2,
      &v54);
    v52 = 1056964608;
    v51 = 1056964608;
    *(float *)&v50 = 0.0;
    *(float *)&v49 = 0.0;
    LODWORD(v55.OwningThread) = 1065353216;
    if ( v6 )
    {
      v27 = v6 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            v30 = v29 - 1;
            if ( v30 )
            {
              if ( v30 != 1 )
              {
LABEL_52:
                if ( v55.SpinCount )
                  std::_Ref_count_base::_Decref((std::_Ref_count_base *)v55.SpinCount);
                return 2147942487LL;
              }
              v48 = 0;
              v52 = 0;
              v51 = 0;
              *(_OWORD *)&v55.DebugInfo = 0LL;
              if ( *(_DWORD *)(a1 + 24) == 3 )
              {
                v31 = *(_QWORD *)(a1 + 16);
                if ( v31 )
                {
                  CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
                    (CMultimonWallpaperState::CMultimonSpanLayout *)(v31 + 8),
                    v10,
                    v5,
                    (struct tagRECT *)&v55);
                  DebugInfo = (int)v55.DebugInfo;
                  SystemMetrics = v55.LockCount - LODWORD(v55.DebugInfo);
                  DebugInfo_high = HIDWORD(v55.DebugInfo);
                  v35 = v55.RecursionCount - HIDWORD(v55.DebugInfo);
LABEL_60:
                  v36 = (float)SystemMetrics / *(float *)&v54;
                  v37 = (float)v35 / *((float *)&v54 + 1);
                  if ( v11 )
                    v38 = fminf(v36, v37);
                  else
                    v38 = fmaxf(v36, v37);
                  *(float *)&v55.OwningThread = v38;
                  v39 = v38 * *(float *)&v54;
                  v40 = v38 * *((float *)&v54 + 1);
                  v41 = (float)((float)SystemMetrics - v39) * 0.5;
                  if ( v11 )
                    v42 = FLOAT_2_0;
                  else
                    v42 = FLOAT_3_0;
                  v43 = (float)((float)v35 - v40) / v42;
                  if ( v11 && *(_QWORD *)(a1 + 16) )
                  {
                    v44 = _mm_cvtsi32_si128(DebugInfo_high - v53.top);
                    v45 = (float)(DebugInfo - v53.left);
                  }
                  else
                  {
                    v45 = (float)(GetSystemMetrics(76) - v53.left);
                    v44 = _mm_cvtsi32_si128(GetSystemMetrics(77) - v53.top);
                  }
                  *(float *)&v50 = v45 + v41;
                  *(float *)&v49 = _mm_cvtepi32_ps(v44).m128_f32[0] + v43;
                  goto LABEL_76;
                }
              }
              else
              {
                v11 = 0;
              }
              SystemMetrics = GetSystemMetrics(78);
              v35 = GetSystemMetrics(79);
              DebugInfo_high = HIDWORD(v55.DebugInfo);
              DebugInfo = (int)v55.DebugInfo;
              goto LABEL_60;
            }
            v48 = 3;
            v51 = 1051372203;
          }
          else
          {
            v48 = 2;
          }
        }
        else
        {
          v48 = 1;
        }
      }
      else
      {
        v48 = 0;
        v52 = 0;
        v51 = 0;
        *(float *)&v50 = 0.0;
        *(float *)&v49 = 0.0;
        CalcMonitorTileOffset(&v53, v10, v5, &v50, &v49);
        *(float *)&v50 = (float)v50;
        *(float *)&v49 = (float)v49;
      }
    }
    else
    {
      v48 = 0;
    }
LABEL_76:
    v46 = std::make_shared<WallpaperVisual,tagRECT &,std::shared_ptr<WallpaperSurface> &,enum winrt::Windows::UI::Composition::CompositionStretch &,float &,float &,float &,float &,float &>(
            &v55,
            (int)&v53,
            (int)&v55.LockSemaphore,
            (int)&v48,
            (__int64)&v52,
            (__int64)&v51,
            (__int64)&v50,
            (__int64)&v49,
            (__int64)&v55.OwningThread);
    std::shared_ptr<Composition>::operator=(a3, v46);
    if ( *(_QWORD *)&v55.LockCount )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v55.LockCount);
    if ( v55.SpinCount )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v55.SpinCount);
    return 0LL;
  }
  if ( v55.SpinCount )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v55.SpinCount);
  return 2147549183LL;
}
