/*
 * XREFs of ??1_lambda_9fec01534af9ff4a148394775f408578_@@QEAA@XZ
 * Callers:
 *     ??$?0V_lambda_9fec01534af9ff4a148394775f408578_@@@DispatcherQueueHandler@System@Windows@winrt@@QEAA@V_lambda_9fec01534af9ff4a148394775f408578_@@@Z
 *     ??1?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@QEAA@XZ
 *     _winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler__lambda_9fec01534af9ff4a148394775f408578____::_1_::dtor$0
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall _lambda_9fec01534af9ff4a148394775f408578_::~_lambda_9fec01534af9ff4a148394775f408578_(
        _lambda_9fec01534af9ff4a148394775f408578_ *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
}
