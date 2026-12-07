/*
 * XREFs of ??$?RV?$nvp@Ustring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Ustring_tag@tson@@@1@@Z
 * Callers:
 *     ??$SerializeString@Voutput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVoutput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callees:
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<tson::string_tag>>(
        tson::output_archive *a1,
        __m128i *a2)
{
  __int8 v2; // r8

  v2 = a2->m128i_i8[8];
  *(_QWORD *)a1 = a2->m128i_i64[0];
  *((_BYTE *)a1 + 8) = v2;
  tson::output_archive::operator()<tson::string_tag &>(a1, a2 + 1);
  return a1;
}
