/*
 * XREFs of ?DecodeGuid@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z @ 0x1800ABA00
 * Callers:
 *     ?StringToGuid@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAU_GUID@@@Z @ 0x1800AC3D0 (-StringToGuid@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$HexStringToNumber@E@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAE@Z @ 0x1800AB8E8 (--$HexStringToNumber@E@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAE@Z.c)
 *     ??$HexStringToNumber@G@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAG@Z @ 0x1800AB974 (--$HexStringToNumber@G@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAG@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::DecodeGuid(_WORD *a1, _OWORD *a2)
{
  int v4; // ecx
  int v5; // ebx
  int v6; // edx
  __int64 i; // r8
  __int16 v8; // cx
  unsigned __int8 v9; // al
  int v10; // eax
  __int128 v12; // [rsp+20h] [rbp-10h] BYREF

  v12 = 0LL;
  if ( a1[8] == 45 && a1[13] == 45 && a1[18] == 45 && a1[23] == 45 )
  {
    v5 = 0;
    v6 = 0;
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v8 = a1[i];
      if ( (unsigned __int16)(v8 - 48) > 9u )
      {
        if ( (unsigned __int16)(v8 - 65) > 5u )
        {
          if ( (unsigned __int16)(v8 - 97) > 5u )
          {
            v5 = -2147024809;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
            goto LABEL_18;
          }
          v9 = LOBYTE(a1[i]) - 87;
        }
        else
        {
          v9 = LOBYTE(a1[i]) - 55;
        }
      }
      else
      {
        v9 = v8 - 48;
      }
      v6 = v9 + 16 * v6;
    }
    LODWORD(v12) = v6;
LABEL_18:
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 >= 0 )
    {
      v10 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned short>((__int64)(a1 + 9), (_WORD *)&v12 + 2);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v10 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned short>((__int64)(a1 + 14), (_WORD *)&v12 + 3);
        v5 = v10;
        if ( v10 >= 0 )
        {
          v10 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>((__int64)(a1 + 19), (_BYTE *)&v12 + 8);
          v5 = v10;
          if ( v10 >= 0 )
          {
            v10 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>((__int64)(a1 + 21), (_BYTE *)&v12 + 9);
            v5 = v10;
            if ( v10 >= 0 )
            {
              v10 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>((__int64)(a1 + 24), (_BYTE *)&v12 + 10);
              v5 = v10;
              if ( v10 >= 0 )
              {
                v10 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(
                        (__int64)(a1 + 26),
                        (_BYTE *)&v12 + 11);
                v5 = v10;
                if ( v10 >= 0 )
                {
                  v10 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(
                          (__int64)(a1 + 28),
                          (_BYTE *)&v12 + 12);
                  v5 = v10;
                  if ( v10 >= 0 )
                  {
                    v10 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(
                            (__int64)(a1 + 30),
                            (_BYTE *)&v12 + 13);
                    v5 = v10;
                    if ( v10 >= 0 )
                    {
                      v10 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(
                              (__int64)(a1 + 32),
                              (_BYTE *)&v12 + 14);
                      v5 = v10;
                      if ( v10 >= 0 )
                      {
                        v10 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(
                                (__int64)(a1 + 34),
                                (_BYTE *)&v12 + 15);
                        v5 = v10;
                        if ( v10 >= 0 )
                        {
                          *a2 = v12;
                          goto LABEL_32;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      v4 = v10;
    }
    else
    {
      v4 = v5;
    }
  }
  else
  {
    v4 = -2147024809;
    v5 = -2147024809;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
LABEL_32:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return (unsigned int)v5;
}
