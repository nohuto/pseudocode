/*
 * XREFs of ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::DisplayImage(CWallpaperRenderer *this, __int64 a2)
{
  int v4; // r14d
  int v5; // eax
  int WallpaperHelper; // eax
  __int64 v7; // r9
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  char v10; // r15
  __int64 v11; // r14
  int v12; // esi
  INT_PTR v13; // r12
  _DWORD *Ptr; // rax
  int v15; // ecx
  char v16; // r12
  __int64 v17; // rsi
  int updated; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  int v21; // esi
  int v22; // r14d
  int v23; // eax
  HDPA *v24; // rsi
  int v25; // edi
  INT_PTR v26; // r15
  unsigned __int64 v27; // r9
  __int64 v28; // rdi
  int v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  const char *v33; // [rsp+48h] [rbp-B8h]
  __int64 v34; // [rsp+50h] [rbp-B0h]
  char v35; // [rsp+58h] [rbp-A8h]
  _QWORD v36[3]; // [rsp+60h] [rbp-A0h] BYREF
  int v37; // [rsp+78h] [rbp-88h]
  int *v38; // [rsp+80h] [rbp-80h]
  char v39; // [rsp+88h] [rbp-78h]
  int v40[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v41[534]; // [rsp+9Ah] [rbp-66h] BYREF
  unsigned __int16 v42[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 v43[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+718h] [rbp+618h]

  v35 = 0;
  v32 = 0;
  v33 = "CWallpaperRenderer::DisplayImage";
  v34 = 0LL;
  v36[0] = 0LL;
  v36[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v36[2] = 0LL;
  v37 = 0;
  v38 = &v32;
  v39 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v36);
  *((_BYTE *)this + 48) = 0;
  v4 = -2147467259;
  if ( *((_QWORD *)this + 1) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !(unsigned int)ReadPolicyForWallpaper(v42, 0x104u) )
    {
      v5 = StringCchCopyW((char *)v42, 260LL, (char *)(*(_QWORD *)(a2 + 16) + 10LL));
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          6857LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v5);
      }
    }
    WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(v43);
    v8 = retaddr;
    if ( WallpaperHelper < 0 )
    {
      v9 = 6860LL;
LABEL_62:
      v27 = (unsigned int)WallpaperHelper;
      goto LABEL_63;
    }
    if ( *((_BYTE *)this + 50) || v43[0] )
    {
      *((_BYTE *)this + 50) = 0;
      v10 = 0;
      v11 = *((_QWORD *)this + 2);
      if ( !v11 )
      {
        goto LABEL_48;
      }
      if ( (unsigned int)(*((_DWORD *)this + 6) - 3) <= 1 )
      {
        if ( *(_BYTE *)(v11 + 329) )
        {
          if ( *(_QWORD *)v11 )
          {
            v12 = **(_DWORD **)v11 - 1;
            if ( v12 >= 0 )
            {
              v13 = v12;
              do
              {
                Ptr = DPA_GetPtr(*(HDPA *)v11, v13);
                ++Ptr[684];
                --v13;
                --v12;
              }
              while ( v12 >= 0 );
            }
          }
        }
      }
      v15 = *((_DWORD *)this + 6);
      if ( ((v15 - 1) & 0xFFFFFFFB) == 0 )
      {
        CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
        goto LABEL_48;
      }
      if ( (unsigned int)(v15 - 3) <= 1
        && (unsigned int)CMultimonWallpaperState::GetImageOrientation(*((_QWORD *)this + 2), *(int **)(a2 + 16), 1) == 3 )
      {
        CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
        *((_BYTE *)this + 48) = 1;
        goto LABEL_48;
      }
      *(_BYTE *)(a2 + 9) = 0;
      v16 = (unsigned int)CWallpaperRenderer::GetLastUpdatedIndex(this) == -1;
      if ( *((_BYTE *)this + 49) )
      {
        if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*((HDPA **)this + 2)) )
        {
          v17 = *((_QWORD *)this + 1);
          if ( *(_WORD *)(v17 + 40) )
          {
            if ( !*(_BYTE *)(v17 + 572) )
            {
              memset_0(v40, 0, 0x214uLL);
              updated = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v17 + 48LL))(v17, v41, 260LL);
              v19 = retaddr;
              if ( updated >= 0 )
              {
                v31 = 0;
                v30 = 0;
                updated = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 1) + 32LL))(
                            *((_QWORD *)this + 1),
                            &v31,
                            &v30);
                v19 = retaddr;
                if ( updated >= 0 )
                {
                  v40[0] = v31;
                  v40[1] = v30;
                  updated = CMultimonWallpaperState::UpdateNextMonitor(
                              *((int **)this + 2),
                              v40,
                              *((_DWORD *)this + 6),
                              v16);
                  v19 = retaddr;
                  if ( updated >= 0 )
                  {
                    v10 = 1;
                    if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((HDPA **)this + 2)) )
                    {
                      *(_BYTE *)(a2 + 9) = 1;
                    }
                    goto LABEL_35;
                  }
                  v20 = 6906LL;
                }
                else
                {
                  v20 = 6901LL;
                }
              }
              else
              {
                v20 = 6897LL;
              }
              wil::details::in1diag3::_Log_Hr(
                v19,
                v20,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)updated);
            }
          }
        }
      }
LABEL_35:
      *((_BYTE *)this + 49) = 0;
      v21 = 0;
      if ( v10 )
      {
        goto LABEL_41;
      }
      while ( 1 )
      {
        v22 = v21;
        v23 = CMultimonWallpaperState::UpdateNextMonitor(
                *((int **)this + 2),
                (int *)(*(_QWORD *)(a2 + 16) + 532LL * v21),
                *((_DWORD *)this + 6),
                v16);
        if ( v23 < 0 )
        {
          break;
        }
        ++v21;
        if ( v22 >= *(_DWORD *)a2 - 1 )
        {
          v21 = v22;
        }
        v10 = 1;
        if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((HDPA **)this + 2)) )
        {
          *(_BYTE *)(a2 + 9) = 1;
        }
LABEL_41:
        if ( !CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(*((HDPA **)this + 2)) )
        {
          goto LABEL_44;
        }
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6924LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v23);
LABEL_44:
      if ( v21 < 1 )
      {
        v21 = 1;
      }
      *(_DWORD *)(a2 + 4) = v21;
LABEL_48:
      LOBYTE(v7) = 1;
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, __int64))(**((_QWORD **)this + 1) + 24LL))(
             *((_QWORD *)this + 1),
             v42,
             0LL,
             v7);
      if ( !v10 )
      {
        v24 = (HDPA *)*((_QWORD *)this + 2);
        if ( v24 )
        {
          if ( *v24 )
          {
            v25 = *(_DWORD *)*v24 - 1;
            if ( v25 >= 0 )
            {
              v26 = v25;
              do
              {
                *((_DWORD *)DPA_GetPtr(*v24, v26--) + 684) = 0;
                --v25;
              }
              while ( v25 >= 0 );
            }
          }
        }
      }
      v8 = retaddr;
      if ( v4 < 0 )
      {
        v27 = (unsigned int)v4;
        v9 = 6951LL;
LABEL_63:
        wil::details::in1diag3::_Log_Hr(
          v8,
          v9,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v27);
        goto LABEL_64;
      }
      CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
      if ( !CWallpaperRenderer::s_IsInternalFile(v43) )
      {
        v28 = *(_QWORD *)this;
        if ( *(_QWORD *)this && CAutoColorization::s_AutoColorEnabled() )
        {
          *(_BYTE *)(v28 + 16) = 0;
        }
        WallpaperHelper = CWallpaperRenderer::s_SetWallpaperToInternalFile();
        v8 = retaddr;
        if ( WallpaperHelper < 0 )
        {
          v9 = 6964LL;
          goto LABEL_62;
        }
      }
    }
  }
LABEL_64:
  CWallpaperRenderer::Invalidate(this);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v36);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v32);
  return (unsigned int)v4;
}
