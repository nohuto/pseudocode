/*
 * XREFs of ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18009AD30
 * Callers:
 *     ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z @ 0x18010E354 (--$_Emplace_reallocate@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputD.c)
 *     ??$emplace@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@AEBUInputDialMenuItem@@@Z @ 0x18010F054 (--$emplace@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@.c)
 *     ??$_Uninitialized_copy_n@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@_K0AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180234574 (--$_Uninitialized_copy_n@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAP.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAAEAUInputDialMenuItem@@AEBU2@@Z @ 0x18023E0A8 (--$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$al.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x1802438CC (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 * Callees:
 *     ??0InputDialToolInfo@@QEAA@AEBU0@@Z @ 0x18009AE30 (--0InputDialToolInfo@@QEAA@AEBU0@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18009AE7C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x180100C84 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
InputDialMenuItem *__fastcall InputDialMenuItem::InputDialMenuItem(
        InputDialMenuItem *this,
        const struct InputDialMenuItem *a2)
{
  InputDialToolInfo::InputDialToolInfo(this, a2);
  std::vector<unsigned char>::vector<unsigned char>((char *)this + 72, (char *)a2 + 72);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  *((_DWORD *)this + 25) = *((_DWORD *)a2 + 25);
  std::wstring::wstring((char *)this + 104, (char *)a2 + 104);
  std::wstring::wstring((char *)this + 136, (char *)a2 + 136);
  return this;
}
