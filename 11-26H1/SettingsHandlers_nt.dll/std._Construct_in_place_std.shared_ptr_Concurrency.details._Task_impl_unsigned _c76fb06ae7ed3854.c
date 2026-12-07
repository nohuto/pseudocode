/*
 * XREFs of ??$_Construct_in_place@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEBV12@@std@@YAXAEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@AEBV10@@Z
 * Callers:
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 */

// attributes: thunk
_QWORD *__fastcall std::_Construct_in_place<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>,std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> const &>(
        _QWORD *a1,
        _QWORD *a2)
{
  return std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
           a1,
           a2);
}
