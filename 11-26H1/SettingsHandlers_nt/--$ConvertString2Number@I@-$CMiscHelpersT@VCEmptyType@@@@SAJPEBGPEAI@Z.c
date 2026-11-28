/*
 * XREFs of ??$ConvertString2Number@I@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAI@Z @ 0x180251578
 * Callers:
 *     ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x180252694 (-ParseInt@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SafeAdd@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x180250588 (-SafeAdd@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::ConvertString2Number<unsigned int>(char *a1, unsigned int *a2)
{
  char *v3; // rsi
  __int16 v4; // ax
  char *v5; // r12
  int v6; // ebx
  int v7; // ecx
  unsigned int v8; // edi
  char *i; // rsi
  int v10; // ecx
  int v11; // edx
  int v12; // eax
  int v13; // ecx
  unsigned int v15; // [rsp+50h] [rbp+30h] BYREF

  v3 = a1;
  do
  {
    v4 = *(_WORD *)a1;
    v5 = a1;
    a1 += 2;
  }
  while ( v4 );
  if ( v5 - v3 < 0 || ((v5 - v3) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
LABEL_4:
    v6 = -2147024809;
    v7 = -2147024809;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_44;
  }
  v6 = 0;
  if ( *(_WORD *)v3 == 45 )
  {
    v6 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  else if ( *(_WORD *)v3 == 43 )
  {
    v3 += 2;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
  {
LABEL_11:
    v7 = v6;
    goto LABEL_5;
  }
  if ( (__int64)((v5 - v3) & 0xFFFFFFFFFFFFFFFEuLL) < 4
    || *(_WORD *)v3 != 48
    || ((*((_WORD *)v3 + 1) - 88) & 0xFFDF) != 0 )
  {
    v8 = 0;
    v15 = 0;
    while ( v3 < v5 )
    {
      v6 = 0;
      if ( v8 )
      {
        v13 = 10 * v8;
        if ( 10 * v8 / 0xA == v8 )
        {
          v8 *= 10;
          v15 = v13;
        }
        else
        {
          v6 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v8 = 0;
        v15 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
      if ( v6 < 0 )
        goto LABEL_11;
      if ( (unsigned __int16)(*(_WORD *)v3 - 48) > 9u )
        goto LABEL_4;
      v12 = CSafeMath<unsigned int,0>::SafeAdd(v8, (unsigned int)*(unsigned __int16 *)v3 - 48, &v15);
      v6 = v12;
      if ( v12 < 0 )
      {
LABEL_31:
        v7 = v12;
        goto LABEL_5;
      }
      v8 = v15;
      v3 += 2;
    }
  }
  else
  {
    v8 = 0;
    v15 = 0;
    for ( i = v3 + 4; i < v5; i += 2 )
    {
      v6 = 0;
      if ( v8 )
      {
        v10 = 16 * v8;
        if ( (v8 & 0xFFFFFFF) == v8 )
        {
          v8 *= 16;
          v15 = v10;
        }
        else
        {
          v6 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v8 = 0;
        v15 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
      if ( v6 < 0 )
        goto LABEL_11;
      if ( (unsigned __int16)(*(_WORD *)i - 97) > 5u )
      {
        if ( (unsigned __int16)(*(_WORD *)i - 65) > 5u )
        {
          if ( (unsigned __int16)(*(_WORD *)i - 48) > 9u )
            goto LABEL_4;
          v11 = *(unsigned __int16 *)i - 48;
        }
        else
        {
          v11 = *(unsigned __int16 *)i - 55;
        }
      }
      else
      {
        v11 = *(unsigned __int16 *)i - 87;
      }
      v12 = CSafeMath<unsigned int,0>::SafeAdd(v8, v11, &v15);
      v6 = v12;
      if ( v12 < 0 )
        goto LABEL_31;
      v8 = v15;
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  *a2 = v8;
  v6 = 0;
LABEL_44:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return (unsigned int)v6;
}
