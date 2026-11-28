/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@XZ @ 0x1802339E8
 * Callers:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x180100A44 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??1?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x180104D08 (--1-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAA@XZ.c)
 */

void __fastcall std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    bond::detail::basic_string_stream<1024,std::allocator<char>>::~basic_string_stream<1024,std::allocator<char>>(v1);
}
