/*
 * XREFs of ??$SerializeString@Vinput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVinput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180319EC4
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18031A1DC (--$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVinput_arc.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18031A378 (--$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVinput_.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18031FEBC (--$serialize@Vinput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVinput_archiv.c)
 * Callees:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x18020CE30 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ??$?RV?$nvp@AEAUstring_tag@tson@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@@Z @ 0x18031992C (--$-RV-$nvp@AEAUstring_tag@tson@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAUstring_t.c)
 */

_WORD *__fastcall SoftLandingTipTestHelpers::SerializeString<tson::input_archive>(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rdi
  __int64 v5; // rax
  _WORD *result; // rax
  _QWORD *v9; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-28h]
  char v11; // [rsp+30h] [rbp-20h]
  int v12; // [rsp+31h] [rbp-1Fh]
  __int16 v13; // [rsp+35h] [rbp-1Bh]
  char v14; // [rsp+37h] [rbp-19h]
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  char v16; // [rsp+40h] [rbp-10h]
  _QWORD *v17; // [rsp+48h] [rbp-8h]

  v15 = a2;
  v12 = 0;
  v3 = -1LL;
  v13 = 0;
  v14 = 0;
  v5 = -1LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  do
    ++v5;
  while ( *(_BYTE *)(a2 + v5) );
  v16 = v5;
  v17 = &v9;
  tson::input_archive::operator()<tson::nvp<tson::string_tag &>>(a1, (__int64)&v15);
  if ( v10 > 1 )
  {
    std::wstring::resize(a3, v10 - 1);
    if ( a3[3] > 7uLL )
      a3 = (_QWORD *)*a3;
    v9 = a3;
    v15 = a2;
    do
      ++v3;
    while ( *(_BYTE *)(a2 + v3) );
    v16 = v3;
    v17 = &v9;
    return (_WORD *)tson::input_archive::operator()<tson::nvp<tson::string_tag &>>(a1, (__int64)&v15);
  }
  else
  {
    result = a3;
    if ( a3[3] > 7uLL )
      result = (_WORD *)*a3;
    a3[2] = 0LL;
    *result = 0;
  }
  return result;
}
