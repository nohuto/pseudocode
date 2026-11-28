/*
 * XREFs of _Concurrency::task_unsigned_char_::_ThenImpl_void_std::function_void___cdecl(void)____::_1_::dtor$0 @ 0x1803BAF7F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x18004EE68 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

void __fastcall Concurrency::task_unsigned_char_::_ThenImpl_void_std::function_void___cdecl_void_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(*(_QWORD *)(a2 + 168));
  }
}
