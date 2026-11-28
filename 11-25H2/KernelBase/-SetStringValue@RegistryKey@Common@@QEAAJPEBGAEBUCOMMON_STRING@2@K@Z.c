/*
 * XREFs of ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x180045C7C
 * Callers:
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012072C (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 * Callees:
 *     ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z @ 0x1800466F8 (-SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z.c)
 */

int __fastcall Common::RegistryKey::SetStringValue(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        const struct Common::COMMON_STRING *a3)
{
  unsigned int v3; // r9d
  unsigned int v5; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( *((_QWORD *)a3 + 1) )
    v3 = 2 * *(_DWORD *)a3 + 2;
  return Common::RegistryKey::SetValue(this, a2, *((const void **)a3 + 1), v3, v5);
}
