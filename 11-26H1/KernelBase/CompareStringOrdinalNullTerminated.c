/*
 * XREFs of CompareStringOrdinalNullTerminated @ 0x18000D610
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800080E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x18000B4D0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x18000B960 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18000BBA0 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18000CA50 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     StrCmpNIW @ 0x180012120 (StrCmpNIW.c)
 *     StrChrIW @ 0x180012C20 (StrChrIW.c)
 *     StrCmpW @ 0x180013160 (StrCmpW.c)
 *     StrCmpIW @ 0x180031EA0 (StrCmpIW.c)
 *     ChrCmpIW @ 0x180032140 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x180032AA0 (StrStrIW.c)
 *     GetGeoInfoFromRegionName @ 0x18003BCB0 (GetGeoInfoFromRegionName.c)
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180049034 (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 *     GetExtensionProperty @ 0x18009AF00 (GetExtensionProperty.c)
 *     GetNormalizedExtensionCategory @ 0x18009B268 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x18009B2B4 (VerifyExtension.c)
 *     AddPackageNameAliasesByPackageFullName @ 0x18009EEC0 (AddPackageNameAliasesByPackageFullName.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x1800A1800 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     StrRStrIW @ 0x1800BDB40 (StrRStrIW.c)
 *     PackageNameAndPublisherIdFromFamilyName @ 0x1800C9DB0 (PackageNameAndPublisherIdFromFamilyName.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x1800F1A00 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x1801026E0 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z @ 0x180106788 (-GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z.c)
 *     EnumSystemGeoNames @ 0x180112CB0 (EnumSystemGeoNames.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareStringOrdinalNullTerminated(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  int v4; // eax
  int v5; // edx
  int v6; // ecx
  __int64 result; // rax
  unsigned int v8; // ebx
  unsigned int v9; // r11d
  unsigned int v10; // r11d
  unsigned int v11; // r11d
  unsigned int v12; // r11d
  unsigned int v13; // r11d
  unsigned int v14; // ebx
  unsigned __int16 v15; // di
  unsigned int v16; // r11d
  unsigned int v17; // r11d
  unsigned int v18; // r11d
  unsigned __int16 v19; // di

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
    v6 = v4 - v5;
    goto LABEL_20;
  }
  while ( 1 )
  {
    v8 = *a2;
    v9 = *a1;
    if ( (_WORD)v9 == (_WORD)v8 )
      goto LABEL_25;
    if ( v9 < 0x61 )
      goto LABEL_154;
    if ( v9 <= 0x7A )
    {
      v19 = v9 - 32;
      goto LABEL_51;
    }
    if ( (unsigned __int16)v9 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
      v19 = *(_WORD *)(xmmword_1803AFD10
                     + 2LL
                     * ((v9 & 0xF)
                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                            + 2LL
                                            * (((unsigned __int8)v9 >> 4)
                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v9))))))
          + v9;
    else
LABEL_154:
      v19 = *a1;
LABEL_51:
    if ( v8 >= 0x61 )
    {
      if ( v8 > 0x7A )
      {
        if ( (unsigned __int16)v8 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
          LOWORD(v8) = *(_WORD *)(xmmword_1803AFD10
                                + 2LL
                                * ((v8 & 0xF)
                                 + *(unsigned __int16 *)(xmmword_1803AFD10
                                                       + 2LL
                                                       * (((unsigned __int8)v8 >> 4)
                                                        + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                            + 2LL * BYTE1(v8))))))
                     + v8;
      }
      else
      {
        LOWORD(v8) = v8 - 32;
      }
    }
    if ( v19 != (_WORD)v8 )
    {
LABEL_55:
      v6 = v19 - (unsigned __int16)v8;
      goto LABEL_20;
    }
LABEL_25:
    if ( !(_WORD)v9 )
      return 2LL;
    v8 = a2[1];
    v10 = a1[1];
    if ( (_WORD)v10 != (_WORD)v8 )
    {
      if ( v10 < 0x61 )
        goto LABEL_158;
      if ( v10 <= 0x7A )
      {
        v19 = v10 - 32;
        goto LABEL_95;
      }
      if ( (unsigned __int16)v10 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
        v19 = *(_WORD *)(xmmword_1803AFD10
                       + 2LL
                       * ((v10 & 0xF)
                        + *(unsigned __int16 *)(xmmword_1803AFD10
                                              + 2LL
                                              * (((unsigned __int8)v10 >> 4)
                                               + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v10))))))
            + v10;
      else
LABEL_158:
        v19 = a1[1];
LABEL_95:
      if ( v8 >= 0x61 )
      {
        if ( v8 > 0x7A )
        {
          if ( (unsigned __int16)v8 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
            LOWORD(v8) = *(_WORD *)(xmmword_1803AFD10
                                  + 2LL
                                  * ((v8 & 0xF)
                                   + *(unsigned __int16 *)(xmmword_1803AFD10
                                                         + 2LL
                                                         * (((unsigned __int8)v8 >> 4)
                                                          + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                              + 2LL * BYTE1(v8))))))
                       + v8;
        }
        else
        {
          LOWORD(v8) = v8 - 32;
        }
      }
      if ( v19 != (_WORD)v8 )
        goto LABEL_55;
    }
    if ( !(_WORD)v10 )
      return 2LL;
    v8 = a2[2];
    v11 = a1[2];
    if ( (_WORD)v11 == (_WORD)v8 )
      goto LABEL_29;
    if ( v11 < 0x61 )
      goto LABEL_156;
    if ( v11 <= 0x7A )
    {
      v19 = v11 - 32;
      goto LABEL_79;
    }
    if ( (unsigned __int16)v11 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
      v19 = *(_WORD *)(xmmword_1803AFD10
                     + 2LL
                     * ((v11 & 0xF)
                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                            + 2LL
                                            * (((unsigned __int8)v11 >> 4)
                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v11))))))
          + v11;
    else
LABEL_156:
      v19 = a1[2];
LABEL_79:
    if ( v8 >= 0x61 )
    {
      if ( v8 > 0x7A )
      {
        if ( (unsigned __int16)v8 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
          LOWORD(v8) = *(_WORD *)(xmmword_1803AFD10
                                + 2LL
                                * ((v8 & 0xF)
                                 + *(unsigned __int16 *)(xmmword_1803AFD10
                                                       + 2LL
                                                       * (((unsigned __int8)v8 >> 4)
                                                        + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                            + 2LL * BYTE1(v8))))))
                     + v8;
      }
      else
      {
        LOWORD(v8) = v8 - 32;
      }
    }
    if ( v19 != (_WORD)v8 )
      goto LABEL_55;
LABEL_29:
    if ( !(_WORD)v11 )
      return 2LL;
    v8 = a2[3];
    v12 = a1[3];
    if ( (_WORD)v12 != (_WORD)v8 )
    {
      if ( v12 < 0x61 )
        goto LABEL_157;
      if ( v12 <= 0x7A )
      {
        v19 = v12 - 32;
        goto LABEL_87;
      }
      if ( (unsigned __int16)v12 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
        v19 = *(_WORD *)(xmmword_1803AFD10
                       + 2LL
                       * ((v12 & 0xF)
                        + *(unsigned __int16 *)(xmmword_1803AFD10
                                              + 2LL
                                              * (((unsigned __int8)v12 >> 4)
                                               + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v12))))))
            + v12;
      else
LABEL_157:
        v19 = a1[3];
LABEL_87:
      if ( v8 >= 0x61 )
      {
        if ( v8 > 0x7A )
        {
          if ( (unsigned __int16)v8 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
            LOWORD(v8) = *(_WORD *)(xmmword_1803AFD10
                                  + 2LL
                                  * ((v8 & 0xF)
                                   + *(unsigned __int16 *)(xmmword_1803AFD10
                                                         + 2LL
                                                         * (((unsigned __int8)v8 >> 4)
                                                          + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                              + 2LL * BYTE1(v8))))))
                       + v8;
        }
        else
        {
          LOWORD(v8) = v8 - 32;
        }
      }
      if ( v19 != (_WORD)v8 )
        goto LABEL_55;
    }
    if ( !(_WORD)v12 )
      return 2LL;
    v13 = a2[4];
    v14 = a1[4];
    if ( (_WORD)v14 == (_WORD)v13 )
      goto LABEL_40;
    if ( v14 < 0x61 )
      goto LABEL_147;
    if ( v14 <= 0x7A )
    {
      v15 = v14 - 32;
      goto LABEL_36;
    }
    if ( (unsigned __int16)v14 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
      v15 = *(_WORD *)(xmmword_1803AFD10
                     + 2LL
                     * ((v14 & 0xF)
                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                            + 2LL
                                            * (((unsigned __int8)v14 >> 4)
                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v14))))))
          + v14;
    else
LABEL_147:
      v15 = a1[4];
LABEL_36:
    if ( v13 >= 0x61 )
    {
      if ( v13 > 0x7A )
      {
        if ( (unsigned __int16)v13 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
          LOWORD(v13) = *(_WORD *)(xmmword_1803AFD10
                                 + 2LL
                                 * ((v13 & 0xF)
                                  + *(unsigned __int16 *)(xmmword_1803AFD10
                                                        + 2LL
                                                        * (((unsigned __int8)v13 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                             + 2LL * BYTE1(v13))))))
                      + v13;
      }
      else
      {
        LOWORD(v13) = v13 - 32;
      }
    }
    if ( v15 != (_WORD)v13 )
      break;
LABEL_40:
    if ( !(_WORD)v14 )
      return 2LL;
    v8 = a2[5];
    v16 = a1[5];
    if ( (_WORD)v16 == (_WORD)v8 )
      goto LABEL_42;
    if ( v16 < 0x61 )
      goto LABEL_155;
    if ( v16 <= 0x7A )
    {
      v19 = v16 - 32;
      goto LABEL_71;
    }
    if ( (unsigned __int16)v16 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
      v19 = *(_WORD *)(xmmword_1803AFD10
                     + 2LL
                     * ((v16 & 0xF)
                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                            + 2LL
                                            * (((unsigned __int8)v16 >> 4)
                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v16))))))
          + v16;
    else
LABEL_155:
      v19 = a1[5];
LABEL_71:
    if ( v8 >= 0x61 )
    {
      if ( v8 > 0x7A )
      {
        if ( (unsigned __int16)v8 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
          LOWORD(v8) = *(_WORD *)(xmmword_1803AFD10
                                + 2LL
                                * ((v8 & 0xF)
                                 + *(unsigned __int16 *)(xmmword_1803AFD10
                                                       + 2LL
                                                       * (((unsigned __int8)v8 >> 4)
                                                        + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                            + 2LL * BYTE1(v8))))))
                     + v8;
      }
      else
      {
        LOWORD(v8) = v8 - 32;
      }
    }
    if ( v19 != (_WORD)v8 )
      goto LABEL_55;
LABEL_42:
    if ( !(_WORD)v16 )
      return 2LL;
    v8 = a2[6];
    v17 = a1[6];
    if ( (_WORD)v17 != (_WORD)v8 )
    {
      if ( v17 < 0x61 )
        goto LABEL_159;
      if ( v17 <= 0x7A )
      {
        v19 = v17 - 32;
        goto LABEL_109;
      }
      if ( (unsigned __int16)v17 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
        v19 = *(_WORD *)(xmmword_1803AFD10
                       + 2LL
                       * ((v17 & 0xF)
                        + *(unsigned __int16 *)(xmmword_1803AFD10
                                              + 2LL
                                              * (((unsigned __int8)v17 >> 4)
                                               + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v17))))))
            + v17;
      else
LABEL_159:
        v19 = a1[6];
LABEL_109:
      if ( v8 >= 0x61 )
      {
        if ( v8 > 0x7A )
        {
          if ( (unsigned __int16)v8 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
            LOWORD(v8) = *(_WORD *)(xmmword_1803AFD10
                                  + 2LL
                                  * ((v8 & 0xF)
                                   + *(unsigned __int16 *)(xmmword_1803AFD10
                                                         + 2LL
                                                         * (((unsigned __int8)v8 >> 4)
                                                          + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                              + 2LL * BYTE1(v8))))))
                       + v8;
        }
        else
        {
          LOWORD(v8) = v8 - 32;
        }
      }
      if ( v19 != (_WORD)v8 )
        goto LABEL_55;
    }
    if ( !(_WORD)v17 )
      return 2LL;
    v8 = a2[7];
    v18 = a1[7];
    if ( (_WORD)v18 == (_WORD)v8 )
      goto LABEL_46;
    if ( v18 < 0x61 )
      goto LABEL_160;
    if ( v18 <= 0x7A )
    {
      v19 = v18 - 32;
      goto LABEL_129;
    }
    if ( (unsigned __int16)v18 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
      v19 = *(_WORD *)(xmmword_1803AFD10
                     + 2LL
                     * ((v18 & 0xF)
                      + *(unsigned __int16 *)(xmmword_1803AFD10
                                            + 2LL
                                            * (((unsigned __int8)v18 >> 4)
                                             + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v18))))))
          + v18;
    else
LABEL_160:
      v19 = a1[7];
LABEL_129:
    if ( v8 >= 0x61 )
    {
      if ( v8 > 0x7A )
      {
        if ( (unsigned __int16)v8 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
          LOWORD(v8) = *(_WORD *)(xmmword_1803AFD10
                                + 2LL
                                * ((v8 & 0xF)
                                 + *(unsigned __int16 *)(xmmword_1803AFD10
                                                       + 2LL
                                                       * (((unsigned __int8)v8 >> 4)
                                                        + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                                            + 2LL * BYTE1(v8))))))
                     + v8;
      }
      else
      {
        LOWORD(v8) = v8 - 32;
      }
    }
    if ( v19 != (_WORD)v8 )
      goto LABEL_55;
LABEL_46:
    if ( !(_WORD)v18 )
      return 2LL;
    a1 += 8;
    a2 += 8;
  }
  v6 = v15 - (unsigned __int16)v13;
LABEL_20:
  result = 3LL;
  if ( v6 <= 0 )
    return 1LL;
  return result;
}
