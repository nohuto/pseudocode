/*
 * XREFs of ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1801478A0
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1801E7B88 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180031D54 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180031EA0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800845C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800B38D8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800F6150 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x1800F7480 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1800F7D88 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1800FF718 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180147EB4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180148318 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x18015807C (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x1801582D4 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1801B4608 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1805015EC (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ @ 0x180502F74 (-GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ.c)
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ @ 0x18050325C (-IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1805074BC (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  char v18; // r12
  __int64 v19; // rsi
  int updated; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  int v23; // esi
  int v24; // r14d
  int v25; // eax
  HDPA *v26; // rsi
  int v27; // edi
  INT_PTR v28; // r15
  unsigned __int64 v29; // r9
  __int64 v30; // rdi
  int v32; // [rsp+34h] [rbp-CCh] BYREF
  int v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+40h] [rbp-C0h] BYREF
  const char *v35; // [rsp+48h] [rbp-B8h]
  __int64 v36; // [rsp+50h] [rbp-B0h]
  char v37; // [rsp+58h] [rbp-A8h]
  _QWORD v38[3]; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+78h] [rbp-88h]
  int *v40; // [rsp+80h] [rbp-80h]
  char v41; // [rsp+88h] [rbp-78h]
  int v42[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v43[534]; // [rsp+9Ah] [rbp-66h] BYREF
  unsigned __int16 v44[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 v45[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+718h] [rbp+618h]

  v37 = 0;
  v34 = 0;
  v35 = "CWallpaperRenderer::DisplayImage";
  v36 = 0LL;
  v38[0] = 0LL;
  v38[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v38[2] = 0LL;
  v39 = 0;
  v40 = &v34;
  v41 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v38);
  *((_BYTE *)this + 48) = 0;
  v6 = -2147467259;
  if ( *((_QWORD *)this + 1) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !(unsigned int)ReadPolicyForWallpaper(v44, 0x104u) )
    {
      v7 = StringCchCopyW((char *)v44, 260LL, (char *)(*(_QWORD *)(a2 + 16) + 10LL));
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1E12,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v7);
    }
    WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(v45);
    v10 = retaddr;
    if ( WallpaperHelper < 0 )
    {
      v11 = 7701LL;
LABEL_62:
      v29 = (unsigned int)WallpaperHelper;
      goto LABEL_63;
    }
    if ( *((_BYTE *)this + 50) || v45[0] )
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
                ++Ptr[720];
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
      v18 = (unsigned int)CWallpaperRenderer::GetLastUpdatedIndex(this) == -1;
      if ( *((_BYTE *)this + 49) )
      {
        if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*((HDPA **)this + 2)) )
        {
          v19 = *((_QWORD *)this + 1);
          if ( *(_WORD *)(v19 + 40) )
          {
            if ( !*(_BYTE *)(v19 + 572) )
            {
              memset_0(v42, 0, 0x214uLL);
              updated = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v19 + 48LL))(v19, v43, 260LL);
              v21 = retaddr;
              if ( updated >= 0 )
              {
                v33 = 0;
                v32 = 0;
                updated = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 1) + 32LL))(
                            *((_QWORD *)this + 1),
                            &v33,
                            &v32);
                v21 = retaddr;
                if ( updated >= 0 )
                {
                  v42[0] = v33;
                  v42[1] = v32;
                  updated = CMultimonWallpaperState::UpdateNextMonitor(
                              *((CMultimonWallpaperState **)this + 2),
                              v42,
                              *((_DWORD *)this + 6),
                              v18);
                  v21 = retaddr;
                  if ( updated >= 0 )
                  {
                    v12 = 1;
                    if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
                      *(_BYTE *)(a2 + 9) = 1;
                    goto LABEL_35;
                  }
                  v22 = 7747LL;
                }
                else
                {
                  v22 = 7742LL;
                }
              }
              else
              {
                v22 = 7738LL;
              }
              wil::details::in1diag3::_Log_Hr(
                v21,
                (void *)v22,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)updated);
            }
          }
        }
      }
LABEL_35:
      *((_BYTE *)this + 49) = 0;
      v23 = 0;
      if ( v12 )
        goto LABEL_41;
      while ( 1 )
      {
        v24 = v23;
        v25 = CMultimonWallpaperState::UpdateNextMonitor(
                *((CMultimonWallpaperState **)this + 2),
                (int *)(*(_QWORD *)(a2 + 16) + 532LL * v23),
                *((_DWORD *)this + 6),
                v18);
        if ( v25 < 0 )
          break;
        ++v23;
        if ( v24 >= *(_DWORD *)a2 - 1 )
          v23 = v24;
        v12 = 1;
        if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
          *(_BYTE *)(a2 + 9) = 1;
LABEL_41:
        if ( !CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(*((CMultimonWallpaperState **)this + 2)) )
          goto LABEL_44;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1E55,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v25);
LABEL_44:
      if ( v23 < 1 )
        v23 = 1;
      *(_DWORD *)(a2 + 4) = v23;
LABEL_48:
      LOBYTE(v9) = 1;
      v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, __int64))(**((_QWORD **)this + 1) + 24LL))(
             *((_QWORD *)this + 1),
             v44,
             0LL,
             v9);
      if ( !v12 )
      {
        v26 = (HDPA *)*((_QWORD *)this + 2);
        if ( v26 )
        {
          if ( *v26 )
          {
            v27 = *(_DWORD *)*v26 - 1;
            if ( v27 >= 0 )
            {
              v28 = v27;
              do
              {
                *((_DWORD *)DPA_GetPtr(*v26, v28--) + 720) = 0;
                --v27;
              }
              while ( v27 >= 0 );
            }
          }
        }
      }
      v10 = retaddr;
      if ( v6 < 0 )
      {
        v29 = (unsigned int)v6;
        v11 = 7792LL;
LABEL_63:
        wil::details::in1diag3::_Log_Hr(
          v10,
          (void *)v11,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v29);
        goto LABEL_64;
      }
      CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
      if ( !CWallpaperRenderer::s_IsInternalFile(v45) )
      {
        v30 = *(_QWORD *)this;
        if ( *(_QWORD *)this && CAutoColorization::s_AutoColorEnabled() )
          *(_BYTE *)(v30 + 16) = 0;
        WallpaperHelper = CWallpaperRenderer::s_SetWallpaperToInternalFile();
        v10 = retaddr;
        if ( WallpaperHelper < 0 )
        {
          v11 = 7805LL;
          goto LABEL_62;
        }
      }
    }
  }
LABEL_64:
  CWallpaperRenderer::Invalidate(this, v4, v5);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v38);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v34);
  return (unsigned int)v6;
}
