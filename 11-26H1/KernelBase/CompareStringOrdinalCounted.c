/*
 * XREFs of CompareStringOrdinalCounted @ 0x18000CBF0
 * Callers:
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x18000B4D0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x18000B960 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18000BBA0 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18000CA50 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     StrCmpNIW @ 0x180012120 (StrCmpNIW.c)
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x180032AA0 (StrStrIW.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x1800548A0 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x1800A1800 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     PackageNameAndPublisherIdFromFamilyName @ 0x1800C9DB0 (PackageNameAndPublisherIdFromFamilyName.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x1800F1A00 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

__int64 __fastcall CompareStringOrdinalCounted(unsigned __int16 *a1, int a2, unsigned __int16 *a3, int a4, int a5)
{
  unsigned __int16 *v5; // r14
  unsigned __int16 *v6; // r15
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r9
  unsigned __int64 j; // r10
  unsigned int v11; // r11d
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // edx
  int v15; // ecx
  __int64 result; // rax
  unsigned __int64 k; // rax
  int v18; // eax
  int v19; // ecx
  int v20; // ecx
  signed int v21; // edx
  __int64 v22; // rcx
  unsigned __int16 *i; // rax
  signed int v24; // r10d
  __int64 v25; // rcx
  unsigned __int16 *v26; // rax
  unsigned int v27; // r10d
  unsigned int v28; // r11d

  v5 = a3;
  v6 = a1;
  if ( a2 < 0 )
  {
    if ( a2 != -1 )
      goto LABEL_144;
    v24 = a4 + 1;
    if ( !a1 || (unsigned int)v24 > 0x7FFFFFFF )
      goto LABEL_51;
    v25 = v24;
    v26 = v6;
    if ( a4 != -1 )
    {
      do
      {
        if ( !*v26 )
          break;
        ++v26;
        --v25;
      }
      while ( v25 );
    }
    v7 = a4 + 1 - v25;
    if ( !v25 )
LABEL_51:
      v7 = v24;
  }
  else
  {
    v7 = a2;
  }
  if ( a4 < 0 )
  {
    if ( a4 == -1 )
    {
      v21 = a2 + 1;
      if ( !a3 || (unsigned int)v21 > 0x7FFFFFFF )
        goto LABEL_43;
      v22 = v21;
      for ( i = a3; v22; --v22 )
      {
        if ( !*i )
          break;
        ++i;
      }
      v8 = v21 - v22;
      if ( !v22 )
LABEL_43:
        v8 = v21;
      goto LABEL_5;
    }
LABEL_144:
    SetLastError_0(0x57u);
    return 0LL;
  }
  v8 = a4;
LABEL_5:
  v9 = v8;
  if ( v7 <= v8 )
    v9 = v7;
  if ( a5 )
  {
    while ( v9 >= 8 )
    {
      v27 = *v6;
      v28 = *v5;
      if ( (_WORD)v27 != (_WORD)v28 )
      {
        if ( v27 >= 0x61 )
        {
          if ( v27 > 0x7A )
          {
            if ( (unsigned __int16)v27 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v27) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v27 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v27 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v27))))))
                          + v27;
          }
          else
          {
            LOWORD(v27) = v27 - 32;
          }
        }
        if ( v28 >= 0x61 )
        {
          if ( v28 > 0x7A )
          {
            if ( (unsigned __int16)v28 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v28) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v28 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v28 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v28))))))
                          + v28;
          }
          else
          {
            LOWORD(v28) = v28 - 32;
          }
        }
        if ( (_WORD)v27 != (_WORD)v28 )
          goto LABEL_85;
      }
      v27 = v6[1];
      v28 = v5[1];
      if ( (_WORD)v27 != (_WORD)v28 )
      {
        if ( v27 >= 0x61 )
        {
          if ( v27 > 0x7A )
          {
            if ( (unsigned __int16)v27 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v27) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v27 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v27 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v27))))))
                          + v27;
          }
          else
          {
            LOWORD(v27) = v27 - 32;
          }
        }
        if ( v28 >= 0x61 )
        {
          if ( v28 > 0x7A )
          {
            if ( (unsigned __int16)v28 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v28) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v28 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v28 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v28))))))
                          + v28;
          }
          else
          {
            LOWORD(v28) = v28 - 32;
          }
        }
        if ( (_WORD)v27 != (_WORD)v28 )
          goto LABEL_85;
      }
      v27 = v6[2];
      v28 = v5[2];
      if ( (_WORD)v27 != (_WORD)v28 )
      {
        if ( v27 >= 0x61 )
        {
          if ( v27 > 0x7A )
          {
            if ( (unsigned __int16)v27 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v27) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v27 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v27 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v27))))))
                          + v27;
          }
          else
          {
            LOWORD(v27) = v27 - 32;
          }
        }
        if ( v28 >= 0x61 )
        {
          if ( v28 > 0x7A )
          {
            if ( (unsigned __int16)v28 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v28) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v28 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v28 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v28))))))
                          + v28;
          }
          else
          {
            LOWORD(v28) = v28 - 32;
          }
        }
        if ( (_WORD)v27 != (_WORD)v28 )
          goto LABEL_85;
      }
      v27 = v6[3];
      v28 = v5[3];
      if ( (_WORD)v27 != (_WORD)v28 )
      {
        if ( v27 >= 0x61 )
        {
          if ( v27 > 0x7A )
          {
            if ( (unsigned __int16)v27 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v27) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v27 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v27 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v27))))))
                          + v27;
          }
          else
          {
            LOWORD(v27) = v27 - 32;
          }
        }
        if ( v28 >= 0x61 )
        {
          if ( v28 > 0x7A )
          {
            if ( (unsigned __int16)v28 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v28) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v28 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v28 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v28))))))
                          + v28;
          }
          else
          {
            LOWORD(v28) = v28 - 32;
          }
        }
        if ( (_WORD)v27 != (_WORD)v28 )
          goto LABEL_85;
      }
      v27 = v6[4];
      v28 = v5[4];
      if ( (_WORD)v27 != (_WORD)v28 )
      {
        if ( v27 >= 0x61 )
        {
          if ( v27 > 0x7A )
          {
            if ( (unsigned __int16)v27 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v27) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v27 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v27 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v27))))))
                          + v27;
          }
          else
          {
            LOWORD(v27) = v27 - 32;
          }
        }
        if ( v28 >= 0x61 )
        {
          if ( v28 > 0x7A )
          {
            if ( (unsigned __int16)v28 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v28) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v28 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v28 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v28))))))
                          + v28;
          }
          else
          {
            LOWORD(v28) = v28 - 32;
          }
        }
        if ( (_WORD)v27 != (_WORD)v28 )
          goto LABEL_85;
      }
      v27 = v6[5];
      v28 = v5[5];
      if ( (_WORD)v27 != (_WORD)v28 )
      {
        if ( v27 >= 0x61 )
        {
          if ( v27 > 0x7A )
          {
            if ( (unsigned __int16)v27 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v27) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v27 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v27 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v27))))))
                          + v27;
          }
          else
          {
            LOWORD(v27) = v27 - 32;
          }
        }
        if ( v28 >= 0x61 )
        {
          if ( v28 > 0x7A )
          {
            if ( (unsigned __int16)v28 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v28) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v28 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v28 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v28))))))
                          + v28;
          }
          else
          {
            LOWORD(v28) = v28 - 32;
          }
        }
        if ( (_WORD)v27 != (_WORD)v28 )
          goto LABEL_85;
      }
      v27 = v6[6];
      v28 = v5[6];
      if ( (_WORD)v27 != (_WORD)v28 )
      {
        if ( v27 >= 0x61 )
        {
          if ( v27 > 0x7A )
          {
            if ( (unsigned __int16)v27 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v27) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v27 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v27 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v27))))))
                          + v27;
          }
          else
          {
            LOWORD(v27) = v27 - 32;
          }
        }
        if ( v28 >= 0x61 )
        {
          if ( v28 > 0x7A )
          {
            if ( (unsigned __int16)v28 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v28) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v28 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v28 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v28))))))
                          + v28;
          }
          else
          {
            LOWORD(v28) = v28 - 32;
          }
        }
        if ( (_WORD)v27 != (_WORD)v28 )
          goto LABEL_85;
      }
      v27 = v6[7];
      v28 = v5[7];
      if ( (_WORD)v27 != (_WORD)v28 )
      {
        if ( v27 >= 0x61 )
        {
          if ( v27 > 0x7A )
          {
            if ( (unsigned __int16)v27 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v27) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v27 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v27 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v27))))))
                          + v27;
          }
          else
          {
            LOWORD(v27) = v27 - 32;
          }
        }
        if ( v28 >= 0x61 )
        {
          if ( v28 > 0x7A )
          {
            if ( (unsigned __int16)v28 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v28) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v28 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v28 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v28))))))
                          + v28;
          }
          else
          {
            LOWORD(v28) = v28 - 32;
          }
        }
        if ( (_WORD)v27 != (_WORD)v28 )
        {
LABEL_85:
          v18 = (unsigned __int16)v28;
          v19 = (unsigned __int16)v27;
LABEL_33:
          v20 = v19 - v18;
          result = 3LL;
          if ( v20 <= 0 )
            return 1LL;
          return result;
        }
      }
      v9 -= 8LL;
      v6 += 8;
      v5 += 8;
    }
    for ( j = 0LL; j < v9; ++j )
    {
      v11 = v6[j];
      v12 = v5[j];
      if ( (_WORD)v11 != (_WORD)v12 )
      {
        if ( v11 >= 0x61 )
        {
          if ( v11 > 0x7A )
          {
            if ( (unsigned __int16)v11 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v11) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v11 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v11 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v11))))))
                          + v11;
          }
          else
          {
            LOWORD(v11) = v11 - 32;
          }
        }
        if ( v12 >= 0x61 )
        {
          if ( v12 > 0x7A )
          {
            if ( (unsigned __int16)v12 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
              LOWORD(v12) = *(_WORD *)(xmmword_1803AFD10
                                     + 2LL
                                     * ((v12 & 0xF)
                                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                                 + 2LL * BYTE1(v12))))))
                          + v12;
          }
          else
          {
            LOWORD(v12) = v12 - 32;
          }
        }
        if ( (_WORD)v11 != (_WORD)v12 )
        {
          v18 = (unsigned __int16)v12;
          v19 = (unsigned __int16)v11;
          goto LABEL_33;
        }
      }
    }
  }
  else
  {
    while ( v9 >= 8 )
    {
      v13 = *v6;
      v14 = *v5;
      if ( (_WORD)v13 != (_WORD)v14 )
        goto LABEL_15;
      v13 = v6[1];
      v14 = v5[1];
      if ( (_WORD)v13 != (_WORD)v14 )
        goto LABEL_15;
      v13 = v6[2];
      v14 = v5[2];
      if ( (_WORD)v13 != (_WORD)v14 )
        goto LABEL_15;
      v13 = v6[3];
      v14 = v5[3];
      if ( (_WORD)v13 != (_WORD)v14 )
        goto LABEL_15;
      v13 = v6[4];
      v14 = v5[4];
      if ( (_WORD)v13 != (_WORD)v14
        || (v13 = v6[5], v14 = v5[5], (_WORD)v13 != (_WORD)v14)
        || (v13 = v6[6], v14 = v5[6], (_WORD)v13 != (_WORD)v14)
        || (v13 = v6[7], v14 = v5[7], (_WORD)v13 != (_WORD)v14) )
      {
LABEL_15:
        v15 = v13;
LABEL_16:
        result = 3LL;
        if ( v15 - v14 <= 0 )
          return 1LL;
        return result;
      }
      v9 -= 8LL;
      v6 += 8;
      v5 += 8;
    }
    for ( k = 0LL; k < v9; ++k )
    {
      v15 = v6[k];
      v14 = v5[k];
      if ( (_WORD)v15 != (_WORD)v14 )
        goto LABEL_16;
    }
  }
  if ( v7 == v8 )
    return 2LL;
  result = 3LL;
  if ( v7 <= v8 )
    return 1LL;
  return result;
}
