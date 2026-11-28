/*
 * XREFs of ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ @ 0x1801A4B74
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801A4748 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x1801AAAD0 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800A6698 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x1801A4E08 (-GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z.c)
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x1801A756C (-get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z.c)
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x1801A773C (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 */

void __fastcall SystemSettings::Personalization::GenerateCustomThemeAccentColors(
        SystemSettings::Personalization *this,
        __int64 a2,
        HSTRING *a3)
{
  double v3; // xmm2_8
  int String; // eax
  unsigned int *v5; // r8
  unsigned int v6; // edx
  _QWORD *palette_from_color; // rax
  int v8; // [rsp+20h] [rbp-48h]
  __int64 v9; // [rsp+30h] [rbp-38h]
  _BYTE v10[40]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HSTRING__ v12; // [rsp+70h] [rbp+8h] BYREF
  SystemSettings::Personalization *v13; // [rsp+78h] [rbp+10h] BYREF

  v13 = 0LL;
  String = SystemSettings::DataModel::WindowsCreateString(L"AccentColor", (unsigned __int16 *)&v13, a3);
  if ( String < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      824LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)String,
      v8);
  v12.unused = 0;
  SystemSettings::Personalization::GetColorFromRegkey(v13, &v12, v5);
  palette_formula::get_custom_L_palette_entry_from_color((palette_formula *)(unsigned int)v12.unused, v6, v3);
  palette_from_color = (_QWORD *)palette_formula::get_palette_from_color(v10, (unsigned int)v12.unused);
  v9 = palette_from_color[2];
  SystemSettings::Personalization::m_accentColorLight2 = (unsigned __int8)BYTE4(*palette_from_color) | ((unsigned __int8)BYTE6(*palette_from_color) << 16) | ((unsigned __int8)((unsigned __int16)WORD2(*palette_from_color) >> 8) << 8);
  SystemSettings::Personalization::m_accentColorDark1 = (unsigned __int8)v9 | (BYTE2(v9) << 16) | (BYTE1(v9) << 8);
  SystemSettings::Personalization::m_accentColorDark2 = BYTE4(v9) | (BYTE6(v9) << 16) | (BYTE5(v9) << 8);
}
