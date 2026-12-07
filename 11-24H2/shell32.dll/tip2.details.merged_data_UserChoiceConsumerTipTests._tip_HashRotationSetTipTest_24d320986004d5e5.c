/*
 * XREFs of ?deserialize@?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@AEAU_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@@input_archive@tson@@AEAAXAEAU_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@@Z
 */

void __fastcall tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::process<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest &>(
    (tson::input_archive *)a2,
    (a1 + 256) & -(__int64)(a1 != 0));
}
