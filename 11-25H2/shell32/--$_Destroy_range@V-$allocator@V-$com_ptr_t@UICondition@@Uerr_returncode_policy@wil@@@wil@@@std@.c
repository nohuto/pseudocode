/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x180085F1C
 * Callers:
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z @ 0x180085008 (-CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z @ 0x180085D28 (--$_Emplace_reallocate@AEBV-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@-$vector@.c)
 *     ??1?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ @ 0x1801B7C40 (--1-$vector@V-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V-$allocator@V-$com_ptr_.c)
 *     _std::vector_wil::com_ptr_t_ICondition_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_ICondition_wil::err_returncode_policy_____::_Emplace_reallocate_wil::com_ptr_t_ICondition_wil::err_returncode_policy__const_&__::_1_::catch$2 @ 0x1805FF2B9 (_std--vector_wil--com_ptr_t_ICondition_wil--err_returncode_policy__std--allocator_wil--com_ptr_t.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v3++);
    while ( v3 != a2 );
  }
}
