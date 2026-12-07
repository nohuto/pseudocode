/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoAsync_::_1_::catch$13
 * Callers:
 *     <none>
 * Callees:
 *     ??$CompatInfoBackup_Error@AEAY0CG@$$CBGHPEBG@CAppBackupListenerTelemetry@@SAXAEAY0CG@$$CBG$$QEAH$$QEAPEBG@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoAsync_::_1_::catch_13(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx

  v2 = *(_QWORD **)(a2 + 232);
  if ( v2[3] > 7uLL )
  {
    v2 = (_QWORD *)*v2;
  }
  *(_QWORD *)(a2 + 240) = v2;
  v3 = *(unsigned int *)(*(_QWORD *)(a2 + 56) + 12LL);
  *(_DWORD *)(a2 + 224) = v3;
  CAppBackupListenerTelemetry::CompatInfoBackup_Error<unsigned short const (&)[38],int,unsigned short const *>(
    v3,
    (_DWORD *)(a2 + 224),
    (const WCHAR **)(a2 + 240));
  return 0LL;
}
