/*
 * XREFs of ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x180194EB4
 * Callers:
 *     ?HandleSessionChangeMessage@CDesktopWallpaper@@QEAA_J_K@Z @ 0x18050C0C4 (-HandleSessionChangeMessage@CDesktopWallpaper@@QEAA_J_K@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180194F60 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ @ 0x1805999D0 (-s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ.c)
 */

void __fastcall CSlideshow::SessionChanged(CSlideshow *this, __int64 a2, int *a3)
{
  char *v3; // rbx
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  char v11; // cl
  char v12; // cl
  int v13; // eax
  char v14; // cl

  v3 = (char *)this + 56;
  v5 = *((_BYTE *)this + 56);
  v6 = a2 - 1;
  if ( !v6 )
  {
    v11 = v5 & 0xFE;
    goto LABEL_16;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v12 = *((_BYTE *)this + 56);
    goto LABEL_10;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    *v3 = v5 & 0xFE;
    v13 = CSlideshow::s_RemoteWallpaperAllowed();
    v14 = *v3;
    if ( v13 )
      v11 = v14 & 0xF7;
    else
      v11 = v14 | 8;
    goto LABEL_16;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v12 = v5 & 0xF7;
LABEL_10:
    v11 = v12 | 1;
    goto LABEL_16;
  }
  v10 = v9 - 3;
  if ( v10 )
  {
    if ( v10 != 1 )
      return;
    v11 = v5 & 0xFD;
  }
  else
  {
    v11 = v5 | 2;
  }
LABEL_16:
  *v3 = v11;
  if ( v5 != v11 )
    CSlideshow::_Refresh(this, 0LL, a3);
}
