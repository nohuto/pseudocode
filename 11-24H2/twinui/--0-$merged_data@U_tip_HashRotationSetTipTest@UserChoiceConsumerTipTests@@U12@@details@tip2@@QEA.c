/*
 * XREFs of ??0?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@QEAA@XZ @ 0x18036BE44
 * Callers:
 *     ?start@?$tip_test@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18036FA7C (-start@-$tip_test@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@d.c)
 * Callees:
 *     ??0?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18036BF20 (--0-$shared_data@$0A@$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>(
        __int64 a1)
{
  __int128 v3; // [rsp+20h] [rbp-60h]
  _OWORD v4[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&v3 = 0xC10003C38526LL;
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *((_QWORD *)&v3 + 1) = "HashRotationSetTipTest";
  v4[0] = v3;
  v4[2] = 0uLL;
  v4[1] = 0x101uLL;
  tip2::details::shared_data<0,0,0>::shared_data<0,0,0>(a1 + 8, a1, v4);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_DWORD *)(a1 + 288) = 0;
  *(_BYTE *)(a1 + 292) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>::`vftable';
  *(_DWORD *)(a1 + 296) = 1;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}
