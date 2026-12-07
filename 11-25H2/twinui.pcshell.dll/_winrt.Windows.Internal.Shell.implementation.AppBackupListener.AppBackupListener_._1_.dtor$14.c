/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::AppBackupListener::AppBackupListener_::_1_::dtor$14
 * Callers:
 *     <none>
 * Callees:
 *     ??1mutex@std@@QEAA@XZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::AppBackupListener_::_1_::dtor_14(
        __int64 a1,
        __int64 a2)
{
  std::mutex::~mutex((_Mtx_t)(*(_QWORD *)(a2 + 80) + 328LL));
}
