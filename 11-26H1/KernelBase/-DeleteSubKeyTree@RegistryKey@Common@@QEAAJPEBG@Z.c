/*
 * XREFs of ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z @ 0x180124760
 * Callers:
 *     RemoveExtensionProgIds @ 0x18011F000 (RemoveExtensionProgIds.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x180123DB0 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x180123F70 (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x180125650 (_lambda_0294065d48ea527d3448105821a0fd7f_--operator().c)
 * Callees:
 *     RegDeleteTreeW @ 0x18006C790 (RegDeleteTreeW.c)
 */

LSTATUS __fastcall Common::RegistryKey::DeleteSubKeyTree(HKEY *this, const unsigned __int16 *a2)
{
  LSTATUS result; // eax

  result = RegDeleteTreeW(*this, a2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
