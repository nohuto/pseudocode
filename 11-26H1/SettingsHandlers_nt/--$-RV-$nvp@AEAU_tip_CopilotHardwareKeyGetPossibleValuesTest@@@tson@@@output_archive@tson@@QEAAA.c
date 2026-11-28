/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyGetPossibleValuesTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyGetPossibleValuesTest@@@1@@Z @ 0x180179278
 * Callers:
 *     ?serialize@?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180186C80 (-serialize@-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@EEAAXA.c)
 * Callees:
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x18008E6C4 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x18008FBE4 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$?RV?$nvp@AEA_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z @ 0x180179418 (--$-RV-$nvp@AEA_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<_tip_CopilotHardwareKeyGetPossibleValuesTest &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  const char *v9; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  v10 = 23;
  v9 = "getPossibleValuesFailed";
  v11 = v4 + 16;
  tson::output_archive::operator()<tson::nvp<bool &>>(this, &v9);
  tson::output_archive::finishNode(this, v5, v6, v7);
  return this;
}
