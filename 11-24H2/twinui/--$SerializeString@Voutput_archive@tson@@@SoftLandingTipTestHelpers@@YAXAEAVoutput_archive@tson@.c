/*
 * XREFs of ??$SerializeString@Voutput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVoutput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180319FAC
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18031A584 (--$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVoutput_a.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18031A710 (--$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVoutpu.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18031FFCC (--$serialize@Voutput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVoutput_arch.c)
 * Callees:
 *     ??$?RV?$nvp@Ustring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Ustring_tag@tson@@@1@@Z @ 0x180133320 (--$-RV-$nvp@Ustring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@Ustring_tag@ts.c)
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z @ 0x180144350 (-make_string_tag@tson@@YA-AUstring_tag@1@PEBG@Z.c)
 */

tson::output_archive *__fastcall SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 string_tag; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  tson::output_archive *v6; // r10
  __int64 v7; // rcx
  __m128i v8; // xmm0
  __int64 v9; // xmm1_8
  _BYTE v11[24]; // [rsp+20h] [rbp-48h] BYREF
  __m128i v12[2]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-10h]

  if ( a3[3] > 7uLL )
    a3 = (_QWORD *)*a3;
  string_tag = tson::make_string_tag((__int64)v11, (__int64)a3);
  v7 = -1LL;
  v12[0].m128i_i64[0] = v5;
  do
    ++v7;
  while ( *(_BYTE *)(v5 + v7) );
  v8 = *(__m128i *)string_tag;
  v12[0].m128i_i8[8] = v7;
  v9 = *(_QWORD *)(string_tag + 16);
  v12[1] = v8;
  v13 = v9;
  return tson::output_archive::operator()<tson::nvp<tson::string_tag>>(v6, v12, v4);
}
