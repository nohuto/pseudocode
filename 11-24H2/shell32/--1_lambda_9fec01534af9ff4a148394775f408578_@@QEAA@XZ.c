/*
 * XREFs of ??1_lambda_9fec01534af9ff4a148394775f408578_@@QEAA@XZ @ 0x1804F29D0
 * Callers:
 *     ??$?0V_lambda_9fec01534af9ff4a148394775f408578_@@@DispatcherQueueHandler@System@Windows@winrt@@QEAA@V_lambda_9fec01534af9ff4a148394775f408578_@@@Z @ 0x1804F1B38 (--$-0V_lambda_9fec01534af9ff4a148394775f408578_@@@DispatcherQueueHandler@System@Windows@winrt@@Q.c)
 *     ??1?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@QEAA@XZ @ 0x1804F2A38 (--1-$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a.c)
 *     _winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler__lambda_9fec01534af9ff4a148394775f408578____::_1_::dtor$0 @ 0x1805F4359 (_winrt--Windows--System--DispatcherQueueHandler--DispatcherQueueHandler__lambda_9fec01534af9ff4a.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall _lambda_9fec01534af9ff4a148394775f408578_::~_lambda_9fec01534af9ff4a148394775f408578_(
        _lambda_9fec01534af9ff4a148394775f408578_ *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 5);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
}
