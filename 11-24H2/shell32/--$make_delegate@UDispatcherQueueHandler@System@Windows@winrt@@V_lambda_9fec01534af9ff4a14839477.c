/*
 * XREFs of ??$make_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@YA?AUDispatcherQueueHandler@System@Windows@1@$$QEAV_lambda_9fec01534af9ff4a148394775f408578_@@@Z @ 0x1804F2530
 * Callers:
 *     ??$?0V_lambda_9fec01534af9ff4a148394775f408578_@@@DispatcherQueueHandler@System@Windows@winrt@@QEAA@V_lambda_9fec01534af9ff4a148394775f408578_@@@Z @ 0x1804F1B38 (--$-0V_lambda_9fec01534af9ff4a148394775f408578_@@@DispatcherQueueHandler@System@Windows@winrt@@Q.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall winrt::impl::make_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_9fec01534af9ff4a148394775f408578_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // r8
  _QWORD *result; // rax

  v4 = operator new(0x48uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 1;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 2) = *a2;
    *((_QWORD *)v4 + 3) = a2[1];
    *a2 = 0LL;
    a2[1] = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 4) = a2[2];
    *((_QWORD *)v4 + 5) = a2[3];
    a2[2] = 0LL;
    a2[3] = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_QWORD *)v4 + 6) = a2[4];
    *((_QWORD *)v4 + 7) = a2[5];
    a2[4] = 0LL;
    a2[5] = 0LL;
    *((_QWORD *)v4 + 8) = a2[6];
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v4 = &winrt::impl::delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_9fec01534af9ff4a148394775f408578_>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  result = a1;
  *a1 = v5;
  return result;
}
