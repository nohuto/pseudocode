/*
 * XREFs of ??1_tip_TwinuiNotificationDecayShowACTest@@QEAA@XZ @ 0x1803200B4
 * Callers:
 *     ??1?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@QEAA@XZ @ 0x18031FEB0 (--1-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106228 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall _tip_TwinuiNotificationDecayShowACTest::~_tip_TwinuiNotificationDecayShowACTest(
        _tip_TwinuiNotificationDecayShowACTest *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 48);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
