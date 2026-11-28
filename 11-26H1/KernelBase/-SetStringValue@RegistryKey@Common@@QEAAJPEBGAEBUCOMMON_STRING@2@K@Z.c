/*
 * XREFs of ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x18006F85C
 * Callers:
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x180123F70 (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 * Callees:
 *     ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z @ 0x18006F574 (-SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z.c)
 */

LSTATUS __fastcall Common::RegistryKey::SetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        const struct Common::COMMON_STRING *a3)
{
  DWORD v3; // r9d

  if ( *((_QWORD *)a3 + 1) )
    v3 = 2 * *(_DWORD *)a3 + 2;
  else
    v3 = 0;
  return Common::RegistryKey::SetValue(this, a2, *((const BYTE **)a3 + 1), v3);
}
