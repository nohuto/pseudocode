/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppLevelTileAsync_::_1_::catch$62
 * Callers:
 *     <none>
 * Callees:
 *     ??$AppLevelTileBackup_Error@AEAY0CJ@$$CBGHPEAGPEBG@CAppBackupListenerTelemetry@@SAXAEAY0CJ@$$CBG$$QEAH$$QEAPEAG$$QEAPEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppLevelTileAsync_::_1_::catch_62(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  *(_QWORD *)(a2 + 64) = winrt::hstring::c_str(*(winrt::hstring **)(a2 + 320));
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 48);
  v3 = *(unsigned int *)(*(_QWORD *)(a2 + 200) + 12LL);
  *(_DWORD *)(a2 + 304) = v3;
  CAppBackupListenerTelemetry::AppLevelTileBackup_Error<unsigned short const (&)[41],int,unsigned short *,unsigned short const *>(
    v3,
    (_DWORD *)(a2 + 304),
    (const WCHAR **)(a2 + 56),
    (const WCHAR **)(a2 + 64));
  return 0LL;
}
