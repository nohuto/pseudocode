/*
 * XREFs of CompareStringOrdinalNullTerminated @ 0x180027110
 * Callers:
 *     ChrCmpIW @ 0x18000AF00 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x1800257B0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180025C70 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180026990 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180026F40 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x1800282F0 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     PackageNameAndPublisherIdFromFamilyName @ 0x180028670 (PackageNameAndPublisherIdFromFamilyName.c)
 *     ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z @ 0x180028B0C (--$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180028BAC (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180028C2C (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     StrCmpW @ 0x180039A10 (StrCmpW.c)
 *     StrCmpNIW @ 0x180039E40 (StrCmpNIW.c)
 *     StrChrIW @ 0x18003C0B0 (StrChrIW.c)
 *     StrCmpIW @ 0x18003C370 (StrCmpIW.c)
 *     GetExtensionProperty @ 0x180044910 (GetExtensionProperty.c)
 *     GetNormalizedExtensionCategory @ 0x180044C78 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x180045148 (VerifyExtension.c)
 *     GetGeoInfoFromRegionName @ 0x180057B00 (GetGeoInfoFromRegionName.c)
 *     CompareStringOrdinal @ 0x1800960F0 (CompareStringOrdinal.c)
 *     AddPackageNameAliasesByPackageFullName @ 0x1800A5490 (AddPackageNameAliasesByPackageFullName.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x1800B3ACC (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     StrRStrIW @ 0x1800BC5C0 (StrRStrIW.c)
 *     ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z @ 0x180102914 (-GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z.c)
 *     EnumSystemGeoNames @ 0x18010E850 (EnumSystemGeoNames.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareStringOrdinalNullTerminated(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  int v4; // edx
  int v5; // eax
  int v6; // ecx
  int v7; // ecx
  __int64 result; // rax
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // r10
  unsigned __int16 v16; // bx
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // r10
  unsigned __int16 v20; // bx

  if ( !a3 )
  {
    while ( 1 )
    {
      v4 = *a1;
      v5 = *a2;
      if ( (_WORD)v4 != (_WORD)v5 )
        break;
      if ( !(_WORD)v4 )
        return 2LL;
      v4 = a1[1];
      v5 = a2[1];
      if ( (_WORD)v4 != (_WORD)v5 )
        break;
      if ( !(_WORD)v4 )
        return 2LL;
      v4 = a1[2];
      v5 = a2[2];
      if ( (_WORD)v4 != (_WORD)v5 )
        break;
      if ( !(_WORD)v4 )
        return 2LL;
      v4 = a1[3];
      v5 = a2[3];
      if ( (_WORD)v4 != (_WORD)v5 )
        break;
      if ( !(_WORD)v4 )
        return 2LL;
      v4 = a1[4];
      v5 = a2[4];
      if ( (_WORD)v4 != (_WORD)v5 )
        break;
      if ( !(_WORD)v4 )
        return 2LL;
      v4 = a1[5];
      v5 = a2[5];
      if ( (_WORD)v4 != (_WORD)v5 )
        break;
      if ( !(_WORD)v4 )
        return 2LL;
      v4 = a1[6];
      v5 = a2[6];
      if ( (_WORD)v4 != (_WORD)v5 )
        break;
      if ( !(_WORD)v4 )
        return 2LL;
      v4 = a1[7];
      v5 = a2[7];
      if ( (_WORD)v4 != (_WORD)v5 )
        break;
      if ( !(_WORD)v4 )
        return 2LL;
      a1 += 8;
      a2 += 8;
    }
    v6 = v4;
    goto LABEL_20;
  }
  while ( 1 )
  {
    v9 = *a1;
    v10 = *a2;
    if ( (_WORD)v9 == (_WORD)v10 )
      goto LABEL_25;
    if ( (unsigned int)v9 < 0x61 )
      goto LABEL_154;
    if ( (unsigned int)v9 <= 0x7A )
    {
      v20 = v9 - 32;
      goto LABEL_51;
    }
    if ( (unsigned __int16)v9 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
      v20 = *(_WORD *)(xmmword_1803AED70
                     + 2
                     * ((v9 & 0xF)
                      + *(unsigned __int16 *)(xmmword_1803AED70
                                            + 2LL
                                            * (((unsigned __int8)v9 >> 4)
                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70 + 2 * (v9 >> 8))))))
          + v9;
    else
LABEL_154:
      v20 = *a1;
LABEL_51:
    if ( (unsigned int)v10 >= 0x61 )
    {
      if ( (unsigned int)v10 > 0x7A )
      {
        if ( (unsigned __int16)v10 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
          LOWORD(v10) = *(_WORD *)(xmmword_1803AED70
                                 + 2
                                 * ((v10 & 0xF)
                                  + *(unsigned __int16 *)(xmmword_1803AED70
                                                        + 2LL
                                                        * (((unsigned __int8)v10 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                             + 2 * (v10 >> 8))))))
                      + v10;
      }
      else
      {
        LOWORD(v10) = v10 - 32;
      }
    }
    if ( v20 != (_WORD)v10 )
    {
LABEL_55:
      v5 = (unsigned __int16)v10;
      v6 = v20;
      goto LABEL_20;
    }
LABEL_25:
    if ( !(_WORD)v9 )
      return 2LL;
    v11 = a1[1];
    v10 = a2[1];
    if ( (_WORD)v11 != (_WORD)v10 )
    {
      if ( (unsigned int)v11 < 0x61 )
        goto LABEL_158;
      if ( (unsigned int)v11 <= 0x7A )
      {
        v20 = v11 - 32;
        goto LABEL_95;
      }
      if ( (unsigned __int16)v11 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
        v20 = *(_WORD *)(xmmword_1803AED70
                       + 2
                       * ((v11 & 0xF)
                        + *(unsigned __int16 *)(xmmword_1803AED70
                                              + 2LL
                                              * (((unsigned __int8)v11 >> 4)
                                               + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70 + 2 * (v11 >> 8))))))
            + v11;
      else
LABEL_158:
        v20 = a1[1];
LABEL_95:
      if ( (unsigned int)v10 >= 0x61 )
      {
        if ( (unsigned int)v10 > 0x7A )
        {
          if ( (unsigned __int16)v10 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
            LOWORD(v10) = *(_WORD *)(xmmword_1803AED70
                                   + 2
                                   * ((v10 & 0xF)
                                    + *(unsigned __int16 *)(xmmword_1803AED70
                                                          + 2LL
                                                          * (((unsigned __int8)v10 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                               + 2 * (v10 >> 8))))))
                        + v10;
        }
        else
        {
          LOWORD(v10) = v10 - 32;
        }
      }
      if ( v20 != (_WORD)v10 )
        goto LABEL_55;
    }
    if ( !(_WORD)v11 )
      return 2LL;
    v12 = a1[2];
    v10 = a2[2];
    if ( (_WORD)v12 == (_WORD)v10 )
      goto LABEL_29;
    if ( (unsigned int)v12 < 0x61 )
      goto LABEL_156;
    if ( (unsigned int)v12 <= 0x7A )
    {
      v20 = v12 - 32;
      goto LABEL_79;
    }
    if ( (unsigned __int16)v12 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
      v20 = *(_WORD *)(xmmword_1803AED70
                     + 2
                     * ((v12 & 0xF)
                      + *(unsigned __int16 *)(xmmword_1803AED70
                                            + 2LL
                                            * (((unsigned __int8)v12 >> 4)
                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70 + 2 * (v12 >> 8))))))
          + v12;
    else
LABEL_156:
      v20 = a1[2];
LABEL_79:
    if ( (unsigned int)v10 >= 0x61 )
    {
      if ( (unsigned int)v10 > 0x7A )
      {
        if ( (unsigned __int16)v10 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
          LOWORD(v10) = *(_WORD *)(xmmword_1803AED70
                                 + 2
                                 * ((v10 & 0xF)
                                  + *(unsigned __int16 *)(xmmword_1803AED70
                                                        + 2LL
                                                        * (((unsigned __int8)v10 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                             + 2 * (v10 >> 8))))))
                      + v10;
      }
      else
      {
        LOWORD(v10) = v10 - 32;
      }
    }
    if ( v20 != (_WORD)v10 )
      goto LABEL_55;
LABEL_29:
    if ( !(_WORD)v12 )
      return 2LL;
    v13 = a1[3];
    v10 = a2[3];
    if ( (_WORD)v13 != (_WORD)v10 )
    {
      if ( (unsigned int)v13 < 0x61 )
        goto LABEL_157;
      if ( (unsigned int)v13 <= 0x7A )
      {
        v20 = v13 - 32;
        goto LABEL_87;
      }
      if ( (unsigned __int16)v13 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
        v20 = *(_WORD *)(xmmword_1803AED70
                       + 2
                       * ((v13 & 0xF)
                        + *(unsigned __int16 *)(xmmword_1803AED70
                                              + 2LL
                                              * (((unsigned __int8)v13 >> 4)
                                               + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70 + 2 * (v13 >> 8))))))
            + v13;
      else
LABEL_157:
        v20 = a1[3];
LABEL_87:
      if ( (unsigned int)v10 >= 0x61 )
      {
        if ( (unsigned int)v10 > 0x7A )
        {
          if ( (unsigned __int16)v10 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
            LOWORD(v10) = *(_WORD *)(xmmword_1803AED70
                                   + 2
                                   * ((v10 & 0xF)
                                    + *(unsigned __int16 *)(xmmword_1803AED70
                                                          + 2LL
                                                          * (((unsigned __int8)v10 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                               + 2 * (v10 >> 8))))))
                        + v10;
        }
        else
        {
          LOWORD(v10) = v10 - 32;
        }
      }
      if ( v20 != (_WORD)v10 )
        goto LABEL_55;
    }
    if ( !(_WORD)v13 )
      return 2LL;
    v14 = a1[4];
    v15 = a2[4];
    if ( (_WORD)v14 == (_WORD)v15 )
      goto LABEL_40;
    if ( (unsigned int)v14 < 0x61 )
      goto LABEL_147;
    if ( (unsigned int)v14 <= 0x7A )
    {
      v16 = v14 - 32;
      goto LABEL_36;
    }
    if ( (unsigned __int16)v14 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
      v16 = *(_WORD *)(xmmword_1803AED70
                     + 2
                     * ((v14 & 0xF)
                      + *(unsigned __int16 *)(xmmword_1803AED70
                                            + 2LL
                                            * (((unsigned __int8)v14 >> 4)
                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70 + 2 * (v14 >> 8))))))
          + v14;
    else
LABEL_147:
      v16 = a1[4];
LABEL_36:
    if ( (unsigned int)v15 >= 0x61 )
    {
      if ( (unsigned int)v15 > 0x7A )
      {
        if ( (unsigned __int16)v15 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
          LOWORD(v15) = *(_WORD *)(xmmword_1803AED70
                                 + 2
                                 * ((v15 & 0xF)
                                  + *(unsigned __int16 *)(xmmword_1803AED70
                                                        + 2LL
                                                        * (((unsigned __int8)v15 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                             + 2 * (v15 >> 8))))))
                      + v15;
      }
      else
      {
        LOWORD(v15) = v15 - 32;
      }
    }
    if ( v16 != (_WORD)v15 )
      break;
LABEL_40:
    if ( !(_WORD)v14 )
      return 2LL;
    v17 = a1[5];
    v10 = a2[5];
    if ( (_WORD)v17 == (_WORD)v10 )
      goto LABEL_42;
    if ( (unsigned int)v17 < 0x61 )
      goto LABEL_155;
    if ( (unsigned int)v17 <= 0x7A )
    {
      v20 = v17 - 32;
      goto LABEL_71;
    }
    if ( (unsigned __int16)v17 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
      v20 = *(_WORD *)(xmmword_1803AED70
                     + 2
                     * ((v17 & 0xF)
                      + *(unsigned __int16 *)(xmmword_1803AED70
                                            + 2LL
                                            * (((unsigned __int8)v17 >> 4)
                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70 + 2 * (v17 >> 8))))))
          + v17;
    else
LABEL_155:
      v20 = a1[5];
LABEL_71:
    if ( (unsigned int)v10 >= 0x61 )
    {
      if ( (unsigned int)v10 > 0x7A )
      {
        if ( (unsigned __int16)v10 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
          LOWORD(v10) = *(_WORD *)(xmmword_1803AED70
                                 + 2
                                 * ((v10 & 0xF)
                                  + *(unsigned __int16 *)(xmmword_1803AED70
                                                        + 2LL
                                                        * (((unsigned __int8)v10 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                             + 2 * (v10 >> 8))))))
                      + v10;
      }
      else
      {
        LOWORD(v10) = v10 - 32;
      }
    }
    if ( v20 != (_WORD)v10 )
      goto LABEL_55;
LABEL_42:
    if ( !(_WORD)v17 )
      return 2LL;
    v18 = a1[6];
    v10 = a2[6];
    if ( (_WORD)v18 != (_WORD)v10 )
    {
      if ( (unsigned int)v18 < 0x61 )
        goto LABEL_159;
      if ( (unsigned int)v18 <= 0x7A )
      {
        v20 = v18 - 32;
        goto LABEL_109;
      }
      if ( (unsigned __int16)v18 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
        v20 = *(_WORD *)(xmmword_1803AED70
                       + 2
                       * ((v18 & 0xF)
                        + *(unsigned __int16 *)(xmmword_1803AED70
                                              + 2LL
                                              * (((unsigned __int8)v18 >> 4)
                                               + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70 + 2 * (v18 >> 8))))))
            + v18;
      else
LABEL_159:
        v20 = a1[6];
LABEL_109:
      if ( (unsigned int)v10 >= 0x61 )
      {
        if ( (unsigned int)v10 > 0x7A )
        {
          if ( (unsigned __int16)v10 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
            LOWORD(v10) = *(_WORD *)(xmmword_1803AED70
                                   + 2
                                   * ((v10 & 0xF)
                                    + *(unsigned __int16 *)(xmmword_1803AED70
                                                          + 2LL
                                                          * (((unsigned __int8)v10 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                               + 2 * (v10 >> 8))))))
                        + v10;
        }
        else
        {
          LOWORD(v10) = v10 - 32;
        }
      }
      if ( v20 != (_WORD)v10 )
        goto LABEL_55;
    }
    if ( !(_WORD)v18 )
      return 2LL;
    v19 = a1[7];
    v10 = a2[7];
    if ( (_WORD)v19 == (_WORD)v10 )
      goto LABEL_46;
    if ( (unsigned int)v19 < 0x61 )
      goto LABEL_160;
    if ( (unsigned int)v19 <= 0x7A )
    {
      v20 = v19 - 32;
      goto LABEL_129;
    }
    if ( (unsigned __int16)v19 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
      v20 = *(_WORD *)(xmmword_1803AED70
                     + 2
                     * ((v19 & 0xF)
                      + *(unsigned __int16 *)(xmmword_1803AED70
                                            + 2LL
                                            * (((unsigned __int8)v19 >> 4)
                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70 + 2 * (v19 >> 8))))))
          + v19;
    else
LABEL_160:
      v20 = a1[7];
LABEL_129:
    if ( (unsigned int)v10 >= 0x61 )
    {
      if ( (unsigned int)v10 > 0x7A )
      {
        if ( (unsigned __int16)v10 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
          LOWORD(v10) = *(_WORD *)(xmmword_1803AED70
                                 + 2
                                 * ((v10 & 0xF)
                                  + *(unsigned __int16 *)(xmmword_1803AED70
                                                        + 2LL
                                                        * (((unsigned __int8)v10 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70
                                                                                             + 2 * (v10 >> 8))))))
                      + v10;
      }
      else
      {
        LOWORD(v10) = v10 - 32;
      }
    }
    if ( v20 != (_WORD)v10 )
      goto LABEL_55;
LABEL_46:
    if ( !(_WORD)v19 )
      return 2LL;
    a1 += 8;
    a2 += 8;
  }
  v5 = (unsigned __int16)v15;
  v6 = v16;
LABEL_20:
  v7 = v6 - v5;
  result = 3LL;
  if ( v7 <= 0 )
    return 1LL;
  return result;
}
