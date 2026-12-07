/*
 * XREFs of ?ReadOnlyMode@CSettingsManager@@UEAA_NW4DwmSettingType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CSettingsManager::ReadOnlyMode(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  char v4; // si
  bool v5; // zf
  bool v6; // bl

  v3 = a2;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 48));
  v4 = *(_BYTE *)(a1 + 32);
  if ( (_DWORD)v3 )
  {
    v5 = *(_QWORD *)(a1 + 16) == 0LL;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 8) == v3;
  }
  v6 = v5;
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 48));
  return v6 | v4;
}
