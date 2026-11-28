/*
 * XREFs of ??$?RV?$nvp@AEAUstring_tag@tson@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@@Z @ 0x18031872C
 * Callers:
 *     ??$SerializeString@Vinput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVinput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180318CC4 (--$SerializeString@Vinput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVinput_archive@tson@@P.c)
 * Callees:
 *     ??$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUstring_tag@1@@Z @ 0x18013600C (--$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@.c)
 */

__int64 __fastcall tson::input_archive::operator()<tson::nvp<tson::string_tag &>>(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v2;
  tson::input_archive::read_string_two_phase<tson::string_tag>((tson::input_archive *)a1, a2, *(_QWORD *)(a2 + 16));
  return a1;
}
