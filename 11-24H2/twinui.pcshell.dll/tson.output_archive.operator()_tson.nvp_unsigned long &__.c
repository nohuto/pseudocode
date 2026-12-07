/*
 * XREFs of ??$?RV?$nvp@AEAK@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAK@1@@Z
 * Callers:
 *     ??$serialize_metrics@Voutput_archive@tson@@@_tip_PinManagerPinTest@PinManagerTipTests@@QEAAIAEAVoutput_archive@tson@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callees:
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<unsigned long &>>(
        tson::output_archive *a1,
        __int64 a2)
{
  char v2; // r8

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *((_BYTE *)a1 + 8) = v2;
  tson::output_archive::saveValue(a1, **(_DWORD **)(a2 + 16));
  return a1;
}
