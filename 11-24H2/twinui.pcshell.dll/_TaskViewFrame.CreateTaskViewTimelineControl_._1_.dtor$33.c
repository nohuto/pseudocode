/*
 * XREFs of _TaskViewFrame::CreateTaskViewTimelineControl_::_1_::dtor$33
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 */

void __fastcall TaskViewFrame::CreateTaskViewTimelineControl_::_1_::dtor_33(__int64 a1, __int64 a2)
{
  __abi_winrt_ptr_dtor(*(CWin32ApplicationView **)(a2 + 224));
  *(_QWORD *)(a2 + 224) = 0LL;
  __abi_winrt_ptr_dtor(*(CWin32ApplicationView **)(a2 + 96));
}
