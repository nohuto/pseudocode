/*
 * XREFs of ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x18017E7DC
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1801474B8 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1801476F4 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?GetWallpaperOptions@CActiveDesktop@@UEAAJPEAU_tagWALLPAPEROPT@@K@Z @ 0x1804DB150 (-GetWallpaperOptions@CActiveDesktop@@UEAAJPEAU_tagWALLPAPEROPT@@K@Z.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804DBC34 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180509918 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z @ 0x18017E85C (-GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z.c)
 */

void __fastcall ReadWallpaperStyleFromReg(unsigned int *a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx
  HKEY v4; // rcx
  int IntFromReg; // eax

  if ( (unsigned int)GetIntFromReg((HKEY)a1, a2, L"TileWallpaper", 1) )
  {
    *a1 = 1;
  }
  else
  {
    IntFromReg = GetIntFromReg(v4, v3, L"WallpaperStyle", 10);
    if ( IntFromReg )
    {
      if ( (IntFromReg & 2) != 0 )
      {
        if ( (IntFromReg & 0x10) != 0 )
        {
          *a1 = 5;
        }
        else if ( (IntFromReg & 8) != 0 )
        {
          *a1 = 4;
        }
        else
        {
          *a1 = (IntFromReg & 4 | 8u) >> 2;
        }
      }
      else
      {
        *a1 = 3;
      }
    }
    else
    {
      *a1 = 0;
    }
  }
}
