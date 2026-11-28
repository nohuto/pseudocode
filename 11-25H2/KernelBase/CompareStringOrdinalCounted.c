/*
 * XREFs of CompareStringOrdinalCounted @ 0x180027960
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x1800257B0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180025C70 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180026990 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180026F40 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x1800282F0 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     PackageNameAndPublisherIdFromFamilyName @ 0x180028670 (PackageNameAndPublisherIdFromFamilyName.c)
 *     ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z @ 0x180028B0C (--$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180028BAC (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     StrCmpNIW @ 0x180039E40 (StrCmpNIW.c)
 *     CompareStringOrdinal @ 0x1800960F0 (CompareStringOrdinal.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

__int64 __fastcall CompareStringOrdinalCounted(unsigned __int16 *a1, int a2, unsigned __int16 *a3, int a4, int a5)
{
  unsigned __int64 v5; // r14
  unsigned __int16 *v6; // rbx
  unsigned __int16 *v7; // rdi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // r8
  signed __int64 v11; // rdi
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r10
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  __int64 result; // rax
  signed __int64 v18; // rdi
  int v19; // eax
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int16 *v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  unsigned __int16 *v25; // rax

  v5 = 0LL;
  v6 = a3;
  v7 = a1;
  if ( a2 < 0 )
  {
    if ( a2 != -1 )
      goto LABEL_144;
    v23 = a4 + 1;
    if ( !a1 || (unsigned __int64)v23 > 0x7FFFFFFF )
      goto LABEL_58;
    v24 = v23;
    v25 = v7;
    if ( a4 != -1 )
    {
      do
      {
        if ( !*v25 )
          break;
        ++v25;
        --v24;
      }
      while ( v24 );
    }
    if ( v24 )
      v8 = a4 + 1 - v24;
    else
LABEL_58:
      v8 = a4 + 1;
  }
  else
  {
    v8 = a2;
  }
  if ( a4 < 0 )
  {
    if ( a4 == -1 )
    {
      v19 = a2 + 1;
      v20 = a2 + 1;
      if ( !a3 || (unsigned __int64)v19 > 0x7FFFFFFF )
        goto LABEL_49;
      v21 = v19;
      v22 = a3;
      if ( v20 )
      {
        do
        {
          if ( !*v22 )
            break;
          ++v22;
          --v21;
        }
        while ( v21 );
      }
      v9 = v21 ? v20 - v21 : 0LL;
      if ( !v21 )
LABEL_49:
        v9 = v20;
      goto LABEL_5;
    }
LABEL_144:
    SetLastError_0(0x57u);
    return 0LL;
  }
  v9 = a4;
LABEL_5:
  v10 = v8;
  if ( v8 > v9 )
    v10 = v9;
  if ( a5 )
  {
    while ( v10 >= 8 )
    {
      v12 = *v7;
      v13 = *v6;
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        if ( (unsigned int)v12 >= 0x61 )
        {
          if ( (unsigned int)v12 > 0x7A )
          {
            if ( (unsigned __int16)v12 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v12) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v12 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v12 >> 8))))))
                          + v12;
          }
          else
          {
            LOWORD(v12) = v12 - 32;
          }
        }
        if ( (unsigned int)v13 >= 0x61 )
        {
          if ( (unsigned int)v13 > 0x7A )
          {
            if ( (unsigned __int16)v13 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v13) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v13 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v13 >> 8))))))
                          + v13;
          }
          else
          {
            LOWORD(v13) = v13 - 32;
          }
        }
        if ( (_WORD)v12 != (_WORD)v13 )
          goto LABEL_30;
      }
      v12 = v7[1];
      v13 = v6[1];
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        if ( (unsigned int)v12 >= 0x61 )
        {
          if ( (unsigned int)v12 > 0x7A )
          {
            if ( (unsigned __int16)v12 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v12) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v12 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v12 >> 8))))))
                          + v12;
          }
          else
          {
            LOWORD(v12) = v12 - 32;
          }
        }
        if ( (unsigned int)v13 >= 0x61 )
        {
          if ( (unsigned int)v13 > 0x7A )
          {
            if ( (unsigned __int16)v13 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v13) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v13 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v13 >> 8))))))
                          + v13;
          }
          else
          {
            LOWORD(v13) = v13 - 32;
          }
        }
        if ( (_WORD)v12 != (_WORD)v13 )
          goto LABEL_30;
      }
      v12 = v7[2];
      v13 = v6[2];
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        if ( (unsigned int)v12 >= 0x61 )
        {
          if ( (unsigned int)v12 > 0x7A )
          {
            if ( (unsigned __int16)v12 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v12) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v12 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v12 >> 8))))))
                          + v12;
          }
          else
          {
            LOWORD(v12) = v12 - 32;
          }
        }
        if ( (unsigned int)v13 >= 0x61 )
        {
          if ( (unsigned int)v13 > 0x7A )
          {
            if ( (unsigned __int16)v13 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v13) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v13 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v13 >> 8))))))
                          + v13;
          }
          else
          {
            LOWORD(v13) = v13 - 32;
          }
        }
        if ( (_WORD)v12 != (_WORD)v13 )
          goto LABEL_30;
      }
      v12 = v7[3];
      v13 = v6[3];
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        if ( (unsigned int)v12 >= 0x61 )
        {
          if ( (unsigned int)v12 > 0x7A )
          {
            if ( (unsigned __int16)v12 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v12) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v12 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v12 >> 8))))))
                          + v12;
          }
          else
          {
            LOWORD(v12) = v12 - 32;
          }
        }
        if ( (unsigned int)v13 >= 0x61 )
        {
          if ( (unsigned int)v13 > 0x7A )
          {
            if ( (unsigned __int16)v13 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v13) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v13 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v13 >> 8))))))
                          + v13;
          }
          else
          {
            LOWORD(v13) = v13 - 32;
          }
        }
        if ( (_WORD)v12 != (_WORD)v13 )
          goto LABEL_30;
      }
      v12 = v7[4];
      v13 = v6[4];
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        if ( (unsigned int)v12 >= 0x61 )
        {
          if ( (unsigned int)v12 > 0x7A )
          {
            if ( (unsigned __int16)v12 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v12) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v12 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v12 >> 8))))))
                          + v12;
          }
          else
          {
            LOWORD(v12) = v12 - 32;
          }
        }
        if ( (unsigned int)v13 >= 0x61 )
        {
          if ( (unsigned int)v13 > 0x7A )
          {
            if ( (unsigned __int16)v13 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v13) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v13 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v13 >> 8))))))
                          + v13;
          }
          else
          {
            LOWORD(v13) = v13 - 32;
          }
        }
        if ( (_WORD)v12 != (_WORD)v13 )
          goto LABEL_30;
      }
      v12 = v7[5];
      v13 = v6[5];
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        if ( (unsigned int)v12 >= 0x61 )
        {
          if ( (unsigned int)v12 > 0x7A )
          {
            if ( (unsigned __int16)v12 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v12) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v12 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v12 >> 8))))))
                          + v12;
          }
          else
          {
            LOWORD(v12) = v12 - 32;
          }
        }
        if ( (unsigned int)v13 >= 0x61 )
        {
          if ( (unsigned int)v13 > 0x7A )
          {
            if ( (unsigned __int16)v13 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v13) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v13 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v13 >> 8))))))
                          + v13;
          }
          else
          {
            LOWORD(v13) = v13 - 32;
          }
        }
        if ( (_WORD)v12 != (_WORD)v13 )
          goto LABEL_30;
      }
      v12 = v7[6];
      v13 = v6[6];
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        if ( (unsigned int)v12 >= 0x61 )
        {
          if ( (unsigned int)v12 > 0x7A )
          {
            if ( (unsigned __int16)v12 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v12) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v12 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v12 >> 8))))))
                          + v12;
          }
          else
          {
            LOWORD(v12) = v12 - 32;
          }
        }
        if ( (unsigned int)v13 >= 0x61 )
        {
          if ( (unsigned int)v13 > 0x7A )
          {
            if ( (unsigned __int16)v13 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v13) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v13 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v13 >> 8))))))
                          + v13;
          }
          else
          {
            LOWORD(v13) = v13 - 32;
          }
        }
        if ( (_WORD)v12 != (_WORD)v13 )
          goto LABEL_30;
      }
      v12 = v7[7];
      v13 = v6[7];
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        if ( (unsigned int)v12 >= 0x61 )
        {
          if ( (unsigned int)v12 > 0x7A )
          {
            if ( (unsigned __int16)v12 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v12) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v12 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v12 >> 8))))))
                          + v12;
          }
          else
          {
            LOWORD(v12) = v12 - 32;
          }
        }
        if ( (unsigned int)v13 >= 0x61 )
        {
          if ( (unsigned int)v13 > 0x7A )
          {
            if ( (unsigned __int16)v13 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v13) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v13 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v13 >> 8))))))
                          + v13;
          }
          else
          {
            LOWORD(v13) = v13 - 32;
          }
        }
        if ( (_WORD)v12 != (_WORD)v13 )
        {
LABEL_30:
          v15 = (unsigned __int16)v13;
          v14 = (unsigned __int16)v12;
          goto LABEL_31;
        }
      }
      v10 -= 8LL;
      v7 += 8;
      v6 += 8;
    }
    v11 = (char *)v7 - (char *)v6;
    while ( v5 < v10 )
    {
      v12 = *(unsigned __int16 *)((char *)v6 + v11);
      v13 = *v6;
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        if ( (unsigned int)v12 >= 0x61 )
        {
          if ( (unsigned int)v12 > 0x7A )
          {
            if ( (unsigned __int16)v12 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v12) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v12 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v12 >> 8))))))
                          + v12;
          }
          else
          {
            LOWORD(v12) = v12 - 32;
          }
        }
        if ( (unsigned int)v13 >= 0x61 )
        {
          if ( (unsigned int)v13 > 0x7A )
          {
            if ( (unsigned __int16)v13 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
              LOWORD(v13) = *(_WORD *)(xmmword_1803AED70
                                     + 2
                                     * ((v13 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AED70
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                                 + 2 * (v13 >> 8))))))
                          + v13;
          }
          else
          {
            LOWORD(v13) = v13 - 32;
          }
        }
        if ( (_WORD)v12 != (_WORD)v13 )
          goto LABEL_30;
      }
      ++v5;
      ++v6;
    }
  }
  else
  {
    while ( v10 >= 8 )
    {
      v14 = *v7;
      v15 = *v6;
      if ( (_WORD)v14 != (_WORD)v15 )
        goto LABEL_31;
      v14 = v7[1];
      v15 = v6[1];
      if ( (_WORD)v14 != (_WORD)v15 )
        goto LABEL_31;
      v14 = v7[2];
      v15 = v6[2];
      if ( (_WORD)v14 != (_WORD)v15 )
        goto LABEL_31;
      v14 = v7[3];
      v15 = v6[3];
      if ( (_WORD)v14 != (_WORD)v15 )
        goto LABEL_31;
      v14 = v7[4];
      v15 = v6[4];
      if ( (_WORD)v14 != (_WORD)v15
        || (v14 = v7[5], v15 = v6[5], (_WORD)v14 != (_WORD)v15)
        || (v14 = v7[6], v15 = v6[6], (_WORD)v14 != (_WORD)v15)
        || (v14 = v7[7], v15 = v6[7], (_WORD)v14 != (_WORD)v15) )
      {
LABEL_31:
        v16 = v14 - v15;
        result = 3LL;
        if ( v16 <= 0 )
          return 1LL;
        return result;
      }
      v10 -= 8LL;
      v7 += 8;
      v6 += 8;
    }
    v18 = (char *)v7 - (char *)v6;
    while ( v5 < v10 )
    {
      v14 = *(unsigned __int16 *)((char *)v6 + v18);
      v15 = *v6;
      if ( (_WORD)v14 != (_WORD)v15 )
        goto LABEL_31;
      ++v5;
      ++v6;
    }
  }
  if ( v8 == v9 )
    return 2LL;
  result = 3LL;
  if ( v8 <= v9 )
    return 1LL;
  return result;
}
