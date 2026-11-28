/*
 * XREFs of ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z @ 0x1800A14B4
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18000BBA0 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800A09FC (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::Base32Encoding::GetChars(
        const unsigned __int8 *a1,
        __int64 a2,
        int a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  __int64 v6; // r10
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  __int64 v9; // r9
  unsigned __int8 v10; // bl
  __int64 v11; // rdi
  unsigned __int8 v12; // r9
  __int64 v13; // rdx
  unsigned __int8 v14; // bl
  int v15; // eax
  __int64 v17; // r9
  unsigned __int8 v18; // dl

  if ( (unsigned int)(a3 - 13) > 0x7FFFFFF1 )
    return 2147942487LL;
  v6 = 0LL;
  v7 = 0LL;
  do
  {
    v8 = a1[v7];
    v9 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v9 >= 8 )
      v10 = 0;
    else
      v10 = a1[v9];
    a4[v6] = a0123456789abcd[v8 >> 3];
    a4[(unsigned int)(v6 + 1)] = a0123456789abcd[((unsigned __int64)v10 >> 6) | (unsigned __int8)(4 * (v8 & 7))];
    if ( (unsigned int)v9 >= 8 )
    {
      v15 = 2;
    }
    else
    {
      v11 = (unsigned int)(v7 + 2);
      if ( (unsigned int)v11 >= 8 )
        v12 = 0;
      else
        v12 = a1[v11];
      a4[(unsigned int)(v6 + 2)] = a0123456789abcd[((unsigned __int64)v10 >> 1) & 0x1F];
      a4[(unsigned int)(v6 + 3)] = a0123456789abcd[((unsigned __int64)v12 >> 4) | (unsigned __int8)(16 * (v10 & 1))];
      if ( (unsigned int)v11 >= 8 )
      {
        v15 = 4;
      }
      else
      {
        v13 = (unsigned int)(v7 + 3);
        if ( (unsigned int)v13 >= 8 )
          v14 = 0;
        else
          v14 = a1[v13];
        a4[(unsigned int)(v6 + 4)] = a0123456789abcd[((unsigned __int64)v14 >> 7) | (unsigned __int8)(2 * (v12 & 0xF))];
        if ( (unsigned int)v13 < 8 )
        {
          v17 = (unsigned int)(v7 + 4);
          if ( (unsigned int)v17 >= 8 )
            v18 = 0;
          else
            v18 = a1[v17];
          a4[(unsigned int)(v6 + 5)] = a0123456789abcd[((unsigned __int64)v14 >> 2) & 0x1F];
          a4[(unsigned int)(v6 + 6)] = a0123456789abcd[((unsigned __int64)v18 >> 5) | (unsigned __int8)(8 * (v14 & 3))];
          if ( (unsigned int)v17 >= 8 )
          {
            v15 = 7;
          }
          else
          {
            a4[(unsigned int)(v6 + 7)] = a0123456789abcd[v18 & 0x1F];
            v15 = 8;
          }
        }
        else
        {
          v15 = 5;
        }
      }
    }
    v7 = (unsigned int)(v7 + 5);
    v6 = (unsigned int)(v15 + v6);
  }
  while ( (unsigned int)v7 < 8 );
  *a5 = 13;
  return 0LL;
}
