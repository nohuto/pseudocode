/*
 * XREFs of ?ReadWallpaperStyleFromReg@@YAXPEAK@Z
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ
 *     ?GetWallpaperOptions@CActiveDesktop@@UEAAJPEAU_tagWALLPAPEROPT@@K@Z
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 * Callees:
 *     ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z
 */

void __fastcall ReadWallpaperStyleFromReg(unsigned int *a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx
  HKEY v4; // rcx
  int IntFromReg; // eax

  if ( (unsigned int)GetIntFromReg((HKEY)a1, a2, L"TileWallpaper", 1u) )
  {
    *a1 = 1;
  }
  else
  {
    IntFromReg = GetIntFromReg(v4, v3, L"WallpaperStyle", 0xAu);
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
