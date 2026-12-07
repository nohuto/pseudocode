/*
 * XREFs of ??1_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ
 * Callers:
 *     ??1?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@QEAA@XZ
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall PreviewPaneTip::_tip_PreviewPaneTest::~_tip_PreviewPaneTest(PreviewPaneTip::_tip_PreviewPaneTest *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
}
