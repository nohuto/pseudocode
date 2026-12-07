/*
 * XREFs of ??$serialize_metrics@Voutput_archive@tson@@@_tip_PinManagerPinTest@PinManagerTipTests@@QEAAIAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RV?$nvp@AEAK@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAK@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

__int64 __fastcall PinManagerTipTests::_tip_PinManagerPinTest::serialize_metrics<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  const char *v5; // [rsp+20h] [rbp-28h] BYREF
  char v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  *((_BYTE *)a2 + 8) = 7;
  *(_QWORD *)a2 = "apiType";
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 16));
  *((_BYTE *)a2 + 8) = 11;
  *(_QWORD *)a2 = "consentType";
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 1060));
  v6 = 6;
  v5 = "caller";
  v7 = a1 + 1068;
  tson::output_archive::operator()<tson::nvp<unsigned long &>>(a2, (__int64)&v5);
  return *(_DWORD *)(a1 + 16) & 0xF | (16
                                     * (*(_DWORD *)(a1 + 1060) & 7 | (8 * (unsigned int)*(unsigned __int8 *)(a1 + 1068))));
}
