/*
 * XREFs of ?InitLogging@CRestorePCSettings@DataModel@SystemSettings@@AEAAXXZ @ 0x18016595C
 * Callers:
 *     ??0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ @ 0x180164820 (--0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 */

void __fastcall SystemSettings::DataModel::CRestorePCSettings::InitLogging(
        SystemSettings::DataModel::CRestorePCSettings *this)
{
  WCHAR Dst; // [rsp+40h] [rbp-228h] BYREF
  _BYTE v2[526]; // [rsp+42h] [rbp-226h] BYREF

  Dst = 0;
  memset_0(v2, 0, 0x206uLL);
  if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\Panther", &Dst, 0x104u) )
  {
    CreateDirectoryW(&Dst, 0LL);
    WdsInitialize(L"Recoverysettings", 1LL, &Dst, &Dst, 50393088, 0, 0LL);
  }
}
