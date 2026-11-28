/*
 * XREFs of ?Release@?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@AEAAKXZ @ 0x18036DCE8
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18036C02C (--1-$com_ptr_t@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@deta.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18036F660 (-reset@-$com_ptr_t@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18036FA7C (-start@-$tip_test@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@d.c)
 * Callees:
 *     ??1?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@QEAA@XZ @ 0x18036C04C (--1-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@QEA.c)
 */

__int64 __fastcall tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 74);
  if ( !v2 )
  {
    tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>::~merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
