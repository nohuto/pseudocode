/*
 * XREFs of ??1stored_flag_requirements@details@tip2@@QEAA@XZ @ 0x18011ACC8
 * Callers:
 *     ??1?$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@QEAA@XZ @ 0x18011A170 (--1-$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@@@detail.c)
 * Callees:
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ @ 0x18008DAE0 (-clear@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ.c)
 */

void __fastcall tip2::details::stored_flag_requirements::~stored_flag_requirements(
        tip2::details::stored_flag_requirements *this)
{
  tip2::vector_nothrow<tip2::test_flag>::clear((_QWORD *)this + 6);
  tip2::vector_nothrow<tip2::test_flag>::clear((_QWORD *)this + 3);
  tip2::vector_nothrow<tip2::test_flag>::clear(this);
}
