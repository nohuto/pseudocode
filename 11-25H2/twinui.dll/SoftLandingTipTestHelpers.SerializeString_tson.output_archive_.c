/*
 * XREFs of ??$SerializeString@Voutput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVoutput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$?RV?$nvp@Ustring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Ustring_tag@tson@@@1@@Z
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z
 */

tson::output_archive *__fastcall SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 string_tag; // rax
  __int64 v4; // r9
  tson::output_archive *v5; // r10
  __int64 v6; // rcx
  __m128i v7; // xmm0
  __int64 v8; // xmm1_8
  _BYTE v10[24]; // [rsp+20h] [rbp-48h] BYREF
  __m128i v11[2]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-10h]

  if ( a3[3] > 7uLL )
  {
    a3 = (_QWORD *)*a3;
  }
  string_tag = tson::make_string_tag((__int64)v10, (__int64)a3);
  v6 = -1LL;
  v11[0].m128i_i64[0] = v4;
  do
  {
    ++v6;
  }
  while ( *(_BYTE *)(v4 + v6) );
  v7 = *(__m128i *)string_tag;
  v11[0].m128i_i8[8] = v6;
  v8 = *(_QWORD *)(string_tag + 16);
  v11[1] = v7;
  v12 = v8;
  return tson::output_archive::operator()<tson::nvp<tson::string_tag>>(v5, v11);
}
