/*
 * XREFs of ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z
 * Callees:
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

void __fastcall SystemSettings::Personalization::GenerateCustomThemeAccentColors(
        SystemSettings::Personalization *this,
        __int64 a2,
        HSTRING *a3)
{
  double v3; // xmm2_8
  int String; // eax
  unsigned int *v5; // r8
  unsigned int v6; // r9d
  __int64 v7; // rdx
  _QWORD *palette_from_color; // rax
  int v9; // [rsp+20h] [rbp-48h]
  __int64 v10; // [rsp+30h] [rbp-38h]
  _DWORD v11[10]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HSTRING__ v13; // [rsp+70h] [rbp+8h] BYREF
  SystemSettings::Personalization *v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = 0LL;
  String = SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel *)L"AccentColor",
             (unsigned __int16 *)&v14,
             a3);
  if ( String < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      824LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)String,
      v9);
  }
  v13.unused = 0;
  SystemSettings::Personalization::GetColorFromRegkey(v14, &v13, v5, v6);
  palette_formula::get_custom_L_palette_entry_from_color((palette_formula *)(unsigned int)v13.unused, v7, v3);
  palette_from_color = palette_formula::get_palette_from_color(v11, v13.unused);
  v10 = palette_from_color[2];
  SystemSettings::Personalization::m_accentColorLight2 = (unsigned __int8)BYTE4(*palette_from_color) | ((unsigned __int8)BYTE6(*palette_from_color) << 16) | ((unsigned __int8)((unsigned __int16)WORD2(*palette_from_color) >> 8) << 8);
  SystemSettings::Personalization::m_accentColorDark1 = (unsigned __int8)v10 | (BYTE2(v10) << 16) | (BYTE1(v10) << 8);
  SystemSettings::Personalization::m_accentColorDark2 = BYTE4(v10) | (BYTE6(v10) << 16) | (BYTE5(v10) << 8);
}
