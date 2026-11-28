/*
 * XREFs of ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180501E60
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1801E7B88 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180031CF4 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180033208 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800F6150 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800FF7CC (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x180169E30 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1801EF5B4 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x180501568 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x180504354 (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::ExpireImages(CWallpaperRenderer *this, __int64 a2)
{
  _DWORD **v4; // rbx
  _DWORD *v5; // rbx
  int v6; // ebx
  INT_PTR v7; // r15
  struct CTranscodedImage *ImageAt; // rax
  int Path; // eax
  int v10; // r14d
  __int64 v11; // rsi
  __int64 v12; // rax
  HDPA *v13; // rcx
  _BYTE *Ptr; // rax
  WCHAR *v15; // rax
  _BYTE *v16; // rcx
  int v17; // eax
  int v18; // ebx
  __int64 v19; // rsi
  _BYTE v21[80]; // [rsp+20h] [rbp-298h] BYREF
  unsigned __int16 v22[264]; // [rsp+70h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v21, (__int64)"CWallpaperRenderer::ExpireImages");
  v4 = (_DWORD **)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v5 = *v4;
    if ( v5 )
    {
      v6 = *v5 - 1;
      if ( v6 >= 0 )
      {
        v7 = v6;
        do
        {
          ImageAt = CMultimonWallpaperState::GetImageAt(*((HDPA **)this + 2), v6);
          if ( ImageAt && *((_WORD *)ImageAt + 20) )
          {
            if ( a2 )
            {
              Path = CTranscodedImage::GetPath(ImageAt, (char *)v22, 0x104u);
              if ( Path >= 0 )
              {
                v10 = 0;
                if ( *(int *)(a2 + 4) > 0 )
                {
                  v11 = 0LL;
                  do
                  {
                    if ( CMemoryCachedImage::IsSameFile(
                           v22,
                           (const unsigned __int16 *)(532LL * v10 + *(_QWORD *)(a2 + 16) + 10LL)) )
                    {
                      v12 = *(_QWORD *)(a2 + 16);
                      if ( *(_BYTE *)(v11 + v12 + 8) )
                      {
                        v13 = (HDPA *)*((_QWORD *)this + 2);
                        if ( *(_BYTE *)(v11 + v12 + 9) )
                        {
                          Ptr = DPA_GetPtr(*v13, v7);
                          if ( Ptr )
                            Ptr[572] = 1;
                        }
                        else
                        {
                          v15 = (WCHAR *)CMultimonWallpaperState::GetImageAt(v13, v6);
                          CTranscodedImage::DeleteFileW(v15);
                        }
                      }
                    }
                    ++v10;
                    v11 += 532LL;
                  }
                  while ( v10 < *(_DWORD *)(a2 + 4) );
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1F92,
                  (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)Path);
              }
            }
            else
            {
              *((_BYTE *)ImageAt + 572) = 1;
            }
          }
          --v7;
          --v6;
        }
        while ( v6 >= 0 );
      }
    }
    if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*((HDPA **)this + 2)) )
      CWallpaperRenderer::SetLastUpdatedIndex(this, -1);
  }
  v16 = (_BYTE *)*((_QWORD *)this + 1);
  if ( v16 )
  {
    if ( a2 )
    {
      v17 = (*(__int64 (__fastcall **)(_BYTE *, unsigned __int16 *, __int64))(*(_QWORD *)v16 + 48LL))(v16, v22, 260LL);
      if ( v17 >= 0 )
      {
        v18 = 0;
        v19 = 0LL;
        while ( v18 < *(_DWORD *)(a2 + 4) )
        {
          if ( CMemoryCachedImage::IsSameFile(
                 v22,
                 (const unsigned __int16 *)(532LL * v18 + *(_QWORD *)(a2 + 16) + 10LL))
            && *(_BYTE *)(*(_QWORD *)(a2 + 16) + v19 + 8) )
          {
            *(_BYTE *)(*((_QWORD *)this + 1) + 572LL) = 1;
            break;
          }
          ++v18;
          v19 += 532LL;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1FBB,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v17);
      }
    }
    else
    {
      v16[572] = 1;
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v21);
  return 0LL;
}
