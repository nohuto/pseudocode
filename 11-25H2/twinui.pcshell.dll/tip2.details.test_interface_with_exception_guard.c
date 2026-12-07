/*
 * XREFs of ?test_interface_with_exception_guard@details@tip2@@YA_NAEAUtest_data_interface@12@PEAVoutput_archive@tson@@W4serialize_options@12@PEAVinput_archive@5@PEBUTipReportingInfo@@@Z
 * Callers:
 *     ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?evaluate@?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@EEAAXXZ
 *     ?evaluate@_tip_AltTabShowTest@SwitcherTip@@QEAAXXZ
 *     ?evaluate@_tip_SnapFlyoutShowTest@@QEAAXXZ
 *     ?serialize@?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 *     ?serialize@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 *     ?serialize@?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall tip2::details::test_interface_with_exception_guard(
        _tip_SnapFlyoutShowTest *a1,
        tson::output_archive *a2,
        char a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rax
  void (__fastcall *v6)(__int64, tson::output_archive *, char); // rax
  char result; // al

  try
  {
    v5 = *(_QWORD *)a1;
    if ( a2 )
    {
      v6 = *(void (__fastcall **)(__int64, tson::output_archive *, char))(v5 + 8);
      if ( v6 == tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>::serialize )
      {
        tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>::serialize((__int64)a1, a2, a3);
        return 1;
      }
      if ( v6 == tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>::serialize )
      {
        tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>::serialize(
          (__int64)a1,
          a2,
          a3);
        return 1;
      }
      if ( v6 == tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::serialize )
      {
        tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::serialize(
          (__int64)a1,
          a2,
          a3);
        return 1;
      }
    }
    else if ( a4 )
    {
      v6 = *(void (__fastcall **)(__int64, tson::output_archive *, char))(v5 + 16);
    }
    else
    {
      if ( !a5 )
      {
        if ( *(void (__fastcall **)(__int64, const char *))v5 == tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>::evaluate )
        {
          tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>::evaluate(
            (__int64)a1,
            (const char *)tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>::evaluate);
        }
        else if ( *(void (__fastcall **)(_tip_SnapFlyoutShowTest *, const char *))v5 == _tip_SnapFlyoutShowTest::evaluate )
        {
          _tip_SnapFlyoutShowTest::evaluate(a1, (const char *)_tip_SnapFlyoutShowTest::evaluate);
        }
        else if ( *(void (__fastcall **)(SwitcherTip::_tip_AltTabShowTest *, const char *))v5 == SwitcherTip::_tip_AltTabShowTest::evaluate )
        {
          SwitcherTip::_tip_AltTabShowTest::evaluate(a1, (const char *)SwitcherTip::_tip_AltTabShowTest::evaluate);
        }
        else
        {
          (*(void (**)(void))v5)();
        }
        return 1;
      }
      v6 = *(void (__fastcall **)(__int64, tson::output_archive *, char))(v5 + 24);
    }
    ((void (*)(void))v6)();
    return 1;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
