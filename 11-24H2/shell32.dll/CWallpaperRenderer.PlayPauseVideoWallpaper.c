/*
 * XREFs of ?PlayPauseVideoWallpaper@CWallpaperRenderer@@QEAAXPEBVCTranscodedImage@@_N@Z
 * Callers:
 *     ?UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     ??$VideoWallpaperEmptySurface@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z
 *     ??$VideoWallpaperInvalidMediaSession@J@DesktopWallpaperTelemetry@@SAX$$QEAJ@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?AutoPlay@?$consume_Windows_Media_Playback_IMediaPlayer@UIMediaPlayer@Playback@Media@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?IsValid@WallpaperSurface@@QEBA_NXZ
 *     ?Pause@?$consume_Windows_Media_Playback_IMediaPlayer@UIMediaPlayer@Playback@Media@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?PlaybackSession@?$consume_Windows_Media_Playback_IMediaPlayer3@UMediaPlayer@Playback@Media@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::PlayPauseVideoWallpaper(HWND *this, const struct CTranscodedImage *a2, char a3)
{
  CompositionDevice ***v5; // rbx
  CompositionDevice ***v6; // rsi
  CompositionDevice **v7; // rax
  __int64 v8; // rdx
  __int64 *v9; // rcx
  CompositionDevice *v10; // rcx
  signed int v11; // eax
  int v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  signed int v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-28h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h]
  char v17[8]; // [rsp+50h] [rbp-10h] BYREF

  if ( a2 )
  {
    v17[0] = a3;
    if ( *((_BYTE *)a2 + 1564) )
    {
      v5 = (CompositionDevice ***)*((_QWORD *)a2 + 183);
      v6 = (CompositionDevice ***)*((_QWORD *)a2 + 184);
      if ( v5 == v6 )
      {
        if ( this[5] )
        {
          DesktopWallpaperTelemetry::VideoWallpaperEmptySurface<bool &>(v17);
          PostMessageW(this[5], 0x34u, 4uLL, 0LL);
        }
      }
      else
      {
        do
        {
          if ( *v5 )
          {
            if ( WallpaperSurface::IsValid(*v5) )
            {
              v7 = *v5;
              if ( *((_DWORD *)*v5 + 12) == 1 )
              {
                if ( v7[4] )
                {
                  winrt::impl::consume_Windows_Media_Playback_IMediaPlayer3<winrt::Windows::Media::Playback::MediaPlayer>::PlaybackSession(
                    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v7 + 4,
                    &v13);
                  if ( v13 )
                  {
                    v9 = (__int64 *)(*v5 + 4);
                    if ( a3 )
                    {
                      winrt::impl::consume_Windows_Media_Playback_IMediaPlayer<winrt::Windows::Media::Playback::IMediaPlayer>::AutoPlay(
                        v9,
                        0LL);
                      winrt::impl::consume_Windows_Media_Playback_IMediaPlayer<winrt::Windows::Media::Playback::IMediaPlayer>::Pause((__int64 *)*v5 + 4);
                    }
                    else
                    {
                      LOBYTE(v8) = 1;
                      winrt::impl::consume_Windows_Media_Playback_IMediaPlayer<winrt::Windows::Media::Playback::IMediaPlayer>::AutoPlay(
                        v9,
                        v8);
                      v10 = (*v5)[4];
                      v15 = 0;
                      v16 = 0LL;
                      v11 = (*(__int64 (__fastcall **)(CompositionDevice *))(*(_QWORD *)v10 + 360LL))(v10);
                      winrt::check_hresult(&v14, v11, &v15);
                    }
                  }
                  else
                  {
                    v12 = -2147467259;
                    DesktopWallpaperTelemetry::VideoWallpaperInvalidMediaSession<long>(&v12);
                  }
                  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
                }
              }
            }
          }
          v5 += 2;
        }
        while ( v5 != v6 );
      }
    }
  }
}
