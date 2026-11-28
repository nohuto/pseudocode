/*
 * XREFs of ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ @ 0x180243FE4
 * Callers:
 *     ?ScreenTintSettingsChanged@@YAJXZ @ 0x18023D198 (-ScreenTintSettingsChanged@@YAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180240E40 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180015250 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800180E4 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18023CF54 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ScreenTint::ClampToSafeTintGamut @ 0x180243B7C (ScreenTint--ClampToSafeTintGamut.c)
 *     ?InterpolateFilter@Tints@ScreenTint@@YA?AU_MAGN_COLOR_TRANSFORM@@AEBU3@M@Z @ 0x180243D40 (-InterpolateFilter@Tints@ScreenTint@@YA-AU_MAGN_COLOR_TRANSFORM@@AEBU3@M@Z.c)
 *     ?IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ @ 0x180243E08 (-IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ.c)
 *     ScreenTint::IsColorFilteringActive @ 0x180243EFC (ScreenTint--IsColorFilteringActive.c)
 *     ?UpdateTransferSettingsIntensity@ScreenTintHelper@ScreenTint@@SAXI@Z @ 0x180244760 (-UpdateTransferSettingsIntensity@ScreenTintHelper@ScreenTint@@SAXI@Z.c)
 *     ?UpdateTransferSettingsTintType@ScreenTintHelper@ScreenTint@@SAXI@Z @ 0x180244880 (-UpdateTransferSettingsTintType@ScreenTintHelper@ScreenTint@@SAXI@Z.c)
 */

void ScreenTint::ScreenTintHelper::UpdateActiveTint(void)
{
  signed int v0; // edi
  bool v1; // bl
  bool v2; // si
  unsigned int v3; // ebx
  float v4; // eax
  unsigned int v5; // ebx
  float *v6; // rax
  const char *v7; // rdx
  void *v8; // rax
  unsigned int v9; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v10; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int v11; // [rsp+30h] [rbp-D8h] BYREF
  float v12; // [rsp+34h] [rbp-D4h] BYREF
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  HKEY v14[3]; // [rsp+40h] [rbp-C8h] BYREF
  HKEY v15[3]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY v16[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v17[112]; // [rsp+88h] [rbp-80h] BYREF
  float v18[5][5]; // [rsp+F8h] [rbp-10h] BYREF
  float v19[5][5]; // [rsp+168h] [rbp+60h] BYREF

  v0 = 50;
  v10 = -1;
  v9 = 50;
  if ( !ScreenTint::ScreenTintHelper::IsActive() )
  {
    if ( !ScreenTint::IsColorFilteringActive() )
    {
      *(_OWORD *)&v19[0][0] = xmmword_1803356F0;
      *(_OWORD *)&v19[0][4] = xmmword_180335700;
      *(_OWORD *)&v19[1][3] = xmmword_180335710;
      *(_OWORD *)&v19[2][2] = xmmword_180335720;
      *(_OWORD *)&v19[3][1] = xmmword_180335730;
      *(_OWORD *)&v19[4][0] = xmmword_180335740;
      v19[4][4] = 1.0;
      if ( (int)InternalSetAccessibilityColorMatrix((float (*)[5][5])v19) < 0 )
        SetDesktopColorTransform((float *)v19);
    }
    return;
  }
  memset(v15, 0, sizeof(v15));
  v1 = 0;
  v2 = 0;
  if ( !(unsigned int)ATL::CRegKey::Open(
                        v15,
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\screentint",
                        1u) )
  {
    v1 = ATL::CRegKey::QueryDWORDValue(v15, L"TintType", (BYTE *)&v10) == 0;
    v2 = ATL::CRegKey::QueryDWORDValue(v15, L"Intensity", (BYTE *)&v9) == 0;
  }
  memset(v14, 0, sizeof(v14));
  if ( !(unsigned int)ATL::CRegKey::Open(v14, HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenTint", 1u) )
  {
    if ( !v1 && !ATL::CRegKey::QueryDWORDValue(v14, L"TintType", (BYTE *)&v10) )
    {
      v1 = 1;
      ScreenTint::ScreenTintHelper::UpdateTransferSettingsTintType(v10);
    }
    if ( !v2 && !ATL::CRegKey::QueryDWORDValue(v14, L"Intensity", (BYTE *)&v9) )
    {
      v2 = 1;
      ScreenTint::ScreenTintHelper::UpdateTransferSettingsIntensity(v9);
    }
  }
  if ( v1 )
  {
    v3 = v10;
  }
  else
  {
    v3 = 1;
    v10 = 1;
  }
  if ( v2 )
    v0 = v9;
  else
    v9 = 50;
  memset_0(v18, 0, sizeof(v18));
  switch ( v3 )
  {
    case 1u:
      v7 = "33s?";
      goto LABEL_38;
    case 2u:
      v7 = (const char *)&unk_180335760;
      goto LABEL_38;
    case 3u:
      v7 = (const char *)&unk_180335610;
      goto LABEL_38;
    case 4u:
      v7 = ")\\O?";
      goto LABEL_38;
    case 5u:
      v7 = (const char *)&unk_1803357D0;
      goto LABEL_38;
    case 6u:
      v7 = (const char *)&unk_1803355A0;
LABEL_38:
      v8 = ScreenTint::Tints::InterpolateFilter(v17, (__int64)v7, (float)v0);
      *(_OWORD *)&v18[0][0] = *(_OWORD *)v8;
      *(_OWORD *)&v18[0][4] = *((_OWORD *)v8 + 1);
      *(_OWORD *)&v18[1][3] = *((_OWORD *)v8 + 2);
      *(_OWORD *)&v18[2][2] = *((_OWORD *)v8 + 3);
      *(_OWORD *)&v18[3][1] = *((_OWORD *)v8 + 4);
      *(_OWORD *)&v18[4][0] = *((_OWORD *)v8 + 5);
      v4 = *((float *)v8 + 24);
      goto LABEL_39;
    case 7u:
      memset(v16, 0, sizeof(v16));
      v5 = 0xFFFFFF;
      if ( !(unsigned int)ATL::CRegKey::Open(v16, HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenTint", 1u) )
      {
        *(float *)&v11 = 0.0;
        if ( !ATL::CRegKey::QueryDWORDValue(v16, L"CustomTintColor", (BYTE *)&v11) )
          v5 = v11;
      }
      *(float *)&v11 = (float)(unsigned __int8)v5 / 255.0;
      v12 = (float)BYTE1(v5) / 255.0;
      *(float *)&v13 = (float)BYTE2(v5) / 255.0;
      ScreenTint::ClampToSafeTintGamut((float *)&v11, &v12, (float *)&v13);
      LODWORD(v19[0][0]) = v11;
      *(_QWORD *)&v19[0][1] = 0LL;
      *(_QWORD *)&v19[0][3] = 0LL;
      v19[1][0] = 0.0;
      *(_QWORD *)&v19[1][1] = LODWORD(v12);
      *(_QWORD *)&v19[2][3] = 0LL;
      LODWORD(v19[2][2]) = v13;
      v19[3][0] = 0.0;
      v19[4][4] = 1.0;
      *(__m128i *)&v19[3][1] = _mm_load_si128((const __m128i *)&_xmm);
      *(_OWORD *)&v19[1][3] = 0LL;
      *(_OWORD *)&v19[4][0] = 0LL;
      v6 = (float *)ScreenTint::Tints::InterpolateFilter(v17, (__int64)v19, (float)((float)(int)v9 * 70.0) / 100.0);
      *(_OWORD *)&v18[0][0] = *(_OWORD *)v6;
      *(_OWORD *)&v18[0][4] = *((_OWORD *)v6 + 1);
      *(_OWORD *)&v18[1][3] = *((_OWORD *)v6 + 2);
      *(_OWORD *)&v18[2][2] = *((_OWORD *)v6 + 3);
      *(_OWORD *)&v18[3][1] = *((_OWORD *)v6 + 4);
      *(_OWORD *)&v18[4][0] = *((_OWORD *)v6 + 5);
      v18[4][4] = v6[24];
      ATL::CRegKey::Close(v16);
      goto LABEL_40;
  }
  v4 = 1.0;
  *(_OWORD *)&v18[0][0] = xmmword_1803356F0;
  *(_OWORD *)&v18[0][4] = xmmword_180335700;
  *(_OWORD *)&v18[1][3] = xmmword_180335710;
  *(_OWORD *)&v18[2][2] = xmmword_180335720;
  *(_OWORD *)&v18[3][1] = xmmword_180335730;
  *(_OWORD *)&v18[4][0] = xmmword_180335740;
LABEL_39:
  v18[4][4] = v4;
LABEL_40:
  if ( (int)InternalSetAccessibilityColorMatrix((float (*)[5][5])v18) < 0 )
    SetDesktopColorTransform((float *)v18);
  ATL::CRegKey::Close(v14);
  ATL::CRegKey::Close(v15);
}
