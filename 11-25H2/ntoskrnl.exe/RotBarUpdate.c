/*
 * XREFs of RotBarUpdate
 * Callers:
 *     InbvRotateGuiBootDisplay
 * Callees:
 *     FadePalette
 *     InbvGetDisplayState
 */

void RotBarUpdate()
{
  __int64 v0; // rcx
  void *v1; // rcx
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+20h] [rbp-18h]
  __int64 v10; // [rsp+20h] [rbp-18h]
  __int64 v11; // [rsp+28h] [rbp-10h]
  __int64 v12; // [rsp+28h] [rbp-10h]
  __int64 v13; // [rsp+28h] [rbp-10h]

  if ( PltRotBarStatus )
  {
    if ( PltRotBarStatus == 1 )
    {
      v7 = PaletteNum;
      FadePalette(PaletteNum);
      *((_DWORD *)PalettePtr + 1) = 0;
      PaletteNum = v7 + 1;
      if ( v7 + 1 >= 20 )
      {
        PltRotBarStatus = 2;
        PaletteNum = 1;
      }
      goto LABEL_25;
    }
    v0 = (unsigned int)(PltRotBarStatus - 2);
    if ( PltRotBarStatus != 2 )
    {
      if ( PltRotBarStatus == 3 )
      {
        return;
      }
      goto LABEL_25;
    }
    if ( !AnimBarPos )
    {
      v4 = 371LL;
      v3 = 376LL;
      goto LABEL_20;
    }
    if ( AnimBarPos == 1 )
    {
      v6 = 259LL;
    }
    else
    {
      LODWORD(v11) = 4;
      LODWORD(v8) = 9;
      if ( AnimBarPos != 2 )
      {
        if ( AnimBarPos == 16 )
        {
          VidBufferToScreenBlt((__int64)&Square1, 363LL, 354LL, 6LL, v8, v11);
          v1 = &Square2;
          LODWORD(v11) = 4;
          LODWORD(v8) = 9;
          v5 = (unsigned int)(8 * AnimBarPos + 243);
        }
        else
        {
          v1 = &Square1;
          if ( AnimBarPos != 17 )
          {
            VidBufferToScreenBlt((__int64)&Square1, (unsigned int)(8 * AnimBarPos + 235), 354LL, 6LL, v8, v11);
            LODWORD(v12) = 4;
            LODWORD(v9) = 9;
            VidBufferToScreenBlt((__int64)&Square2, (unsigned int)(8 * AnimBarPos + 243), 354LL, 6LL, v9, v12);
            LODWORD(v13) = 4;
            LODWORD(v10) = 9;
            VidBufferToScreenBlt((__int64)&Square3, (unsigned int)(8 * AnimBarPos + 251), 354LL, 6LL, v10, v13);
            v0 = (unsigned int)AnimBarPos;
            if ( AnimBarPos <= 3 )
            {
              goto LABEL_21;
            }
            goto LABEL_12;
          }
          v5 = 371LL;
        }
        VidBufferToScreenBlt((__int64)v1, v5, 354LL, 6LL, v8, v11);
        LODWORD(v0) = AnimBarPos;
LABEL_12:
        v2 = ((int)v0 + 16) % 18;
        v3 = (unsigned int)(8 * v2 + 248);
        v4 = (unsigned int)(8 * v2 + 243);
LABEL_20:
        LODWORD(v8) = 0;
        VidSolidColorFill(v4, 354LL, v3, 362LL, v8);
LABEL_21:
        if ( ++AnimBarPos > 17 )
        {
          AnimBarPos = 0;
        }
LABEL_25:
        if ( !(unsigned int)InbvGetDisplayState(v0) )
        {
          VidBitBlt((__int64)&PaletteBmp, 0LL, 480LL);
        }
        return;
      }
      VidBufferToScreenBlt((__int64)&Square2, 259LL, 354LL, 6LL, v8, v11);
      v6 = (unsigned int)(8 * AnimBarPos + 251);
    }
    LODWORD(v11) = 4;
    LODWORD(v8) = 9;
    VidBufferToScreenBlt((__int64)&Square3, v6, 354LL, 6LL, v8, v11);
    goto LABEL_21;
  }
}
