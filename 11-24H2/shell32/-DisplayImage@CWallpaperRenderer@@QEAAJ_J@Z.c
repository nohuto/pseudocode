/*
 * XREFs of ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180137030
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180146160 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180019A80 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18001ADC4 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x18001B6C8 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x1800518C4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180051A10 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800AA264 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800D80F8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x180106814 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180137644 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180138498 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x18015E8EC (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x18015EB44 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1801BA198 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804F3CFC (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ @ 0x1804F5684 (-GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ.c)
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804F5A5C (-IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1804FA09C (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::DisplayImage(CWallpaperRenderer *this, __int64 a2)
{
  bool v4; // dl
  bool v5; // r8
  int v6; // r14d
  int v7; // eax
  int WallpaperHelper; // eax
  __int64 v9; // r9
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  char v12; // r15
  __int64 v13; // r14
  int v14; // esi
  INT_PTR v15; // r12
  _DWORD *Ptr; // rax
  int v17; // ecx
  __int64 v18; // rsi
  int updated; // eax
  wil::details::in1diag3 *v20; // rcx
  __int64 v21; // rdx
  int v22; // esi
  int v23; // r14d
  int v24; // eax
  HDPA *v25; // rsi
  int v26; // edi
  INT_PTR v27; // r15
  unsigned __int64 v28; // r9
  __int64 v29; // rdi
  int v31; // [rsp+34h] [rbp-CCh] BYREF
  int v32; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  const char *v34; // [rsp+48h] [rbp-B8h]
  __int64 v35; // [rsp+50h] [rbp-B0h]
  char v36; // [rsp+58h] [rbp-A8h]
  _QWORD v37[3]; // [rsp+60h] [rbp-A0h] BYREF
  int v38; // [rsp+78h] [rbp-88h]
  int *v39; // [rsp+80h] [rbp-80h]
  char v40; // [rsp+88h] [rbp-78h]
  int v41[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v42[534]; // [rsp+9Ah] [rbp-66h] BYREF
  unsigned __int16 v43[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 v44[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+718h] [rbp+618h]

  v36 = 0;
  v33 = 0;
  v34 = "CWallpaperRenderer::DisplayImage";
  v35 = 0LL;
  v37[0] = 0LL;
  v37[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v37[2] = 0LL;
  v38 = 0;
  v39 = &v33;
  v40 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v37);
  *((_BYTE *)this + 48) = 0;
  v6 = -2147467259;
  if ( *((_QWORD *)this + 1) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !(unsigned int)ReadPolicyForWallpaper(v43, 0x104u) )
    {
      v7 = StringCchCopyW((char *)v43, 260LL, (char *)(*(_QWORD *)(a2 + 16) + 10LL));
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1AC9,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v7);
    }
    WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(v44);
    v10 = retaddr;
    if ( WallpaperHelper < 0 )
    {
      v11 = 6860LL;
LABEL_62:
      v28 = (unsigned int)WallpaperHelper;
      goto LABEL_63;
    }
    if ( *((_BYTE *)this + 50) || v44[0] )
    {
      *((_BYTE *)this + 50) = 0;
      v12 = 0;
      v13 = *((_QWORD *)this + 2);
      if ( !v13 )
        goto LABEL_48;
      if ( (unsigned int)(*((_DWORD *)this + 6) - 3) <= 1 )
      {
        if ( *(_BYTE *)(v13 + 329) )
        {
          if ( *(_QWORD *)v13 )
          {
            v14 = **(_DWORD **)v13 - 1;
            if ( v14 >= 0 )
            {
              v15 = v14;
              do
              {
                Ptr = DPA_GetPtr(*(HDPA *)v13, v15);
                ++Ptr[684];
                --v15;
                --v14;
              }
              while ( v14 >= 0 );
            }
          }
        }
      }
      v17 = *((_DWORD *)this + 6);
      if ( ((v17 - 1) & 0xFFFFFFFB) == 0 )
      {
        CMultimonWallpaperState::ResetImages(*((CMultimonWallpaperState **)this + 2));
        goto LABEL_48;
      }
      if ( (unsigned int)(v17 - 3) <= 1
        && (unsigned int)CMultimonWallpaperState::GetImageOrientation(*((_QWORD *)this + 2), *(int **)(a2 + 16), 1) == 3 )
      {
        CMultimonWallpaperState::ResetImages(*((CMultimonWallpaperState **)this + 2));
        *((_BYTE *)this + 48) = 1;
        goto LABEL_48;
      }
      *(_BYTE *)(a2 + 9) = 0;
      CWallpaperRenderer::GetLastUpdatedIndex(this);
      if ( *((_BYTE *)this + 49) )
      {
        if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*((HDPA **)this + 2)) )
        {
          v18 = *((_QWORD *)this + 1);
          if ( *(_WORD *)(v18 + 40) )
          {
            if ( !*(_BYTE *)(v18 + 572) )
            {
              memset_0(v41, 0, 0x214uLL);
              updated = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v18 + 48LL))(v18, v42, 260LL);
              v20 = retaddr;
              if ( updated >= 0 )
              {
                v32 = 0;
                v31 = 0;
                updated = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 1) + 32LL))(
                            *((_QWORD *)this + 1),
                            &v32,
                            &v31);
                v20 = retaddr;
                if ( updated >= 0 )
                {
                  v41[0] = v32;
                  v41[1] = v31;
                  updated = CMultimonWallpaperState::UpdateNextMonitor(
                              *((CMultimonWallpaperState **)this + 2),
                              v41,
                              *((_DWORD *)this + 6));
                  v20 = retaddr;
                  if ( updated >= 0 )
                  {
                    v12 = 1;
                    if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
                      *(_BYTE *)(a2 + 9) = 1;
                    goto LABEL_35;
                  }
                  v21 = 6906LL;
                }
                else
                {
                  v21 = 6901LL;
                }
              }
              else
              {
                v21 = 6897LL;
              }
              wil::details::in1diag3::_Log_Hr(
                v20,
                (void *)v21,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)updated);
            }
          }
        }
      }
LABEL_35:
      *((_BYTE *)this + 49) = 0;
      v22 = 0;
      if ( v12 )
        goto LABEL_41;
      while ( 1 )
      {
        v23 = v22;
        v24 = CMultimonWallpaperState::UpdateNextMonitor(
                *((CMultimonWallpaperState **)this + 2),
                (int *)(*(_QWORD *)(a2 + 16) + 532LL * v22),
                *((_DWORD *)this + 6));
        if ( v24 < 0 )
          break;
        ++v22;
        if ( v23 >= *(_DWORD *)a2 - 1 )
          v22 = v23;
        v12 = 1;
        if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
          *(_BYTE *)(a2 + 9) = 1;
LABEL_41:
        if ( !CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(*((CMultimonWallpaperState **)this + 2)) )
          goto LABEL_44;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B0C,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v24);
LABEL_44:
      if ( v22 < 1 )
        v22 = 1;
      *(_DWORD *)(a2 + 4) = v22;
LABEL_48:
      LOBYTE(v9) = 1;
      v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, __int64))(**((_QWORD **)this + 1) + 24LL))(
             *((_QWORD *)this + 1),
             v43,
             0LL,
             v9);
      if ( !v12 )
      {
        v25 = (HDPA *)*((_QWORD *)this + 2);
        if ( v25 )
        {
          if ( *v25 )
          {
            v26 = *(_DWORD *)*v25 - 1;
            if ( v26 >= 0 )
            {
              v27 = v26;
              do
              {
                *((_DWORD *)DPA_GetPtr(*v25, v27--) + 684) = 0;
                --v26;
              }
              while ( v26 >= 0 );
            }
          }
        }
      }
      v10 = retaddr;
      if ( v6 < 0 )
      {
        v28 = (unsigned int)v6;
        v11 = 6951LL;
LABEL_63:
        wil::details::in1diag3::_Log_Hr(
          v10,
          (void *)v11,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v28);
        goto LABEL_64;
      }
      CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
      if ( !CWallpaperRenderer::s_IsInternalFile(v44) )
      {
        v29 = *(_QWORD *)this;
        if ( *(_QWORD *)this && CAutoColorization::s_AutoColorEnabled() )
          *(_BYTE *)(v29 + 16) = 0;
        WallpaperHelper = CWallpaperRenderer::s_SetWallpaperToInternalFile();
        v10 = retaddr;
        if ( WallpaperHelper < 0 )
        {
          v11 = 6964LL;
          goto LABEL_62;
        }
      }
    }
  }
LABEL_64:
  CWallpaperRenderer::Invalidate(this, v4, v5);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v37);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v33);
  return (unsigned int)v6;
}
