/*
 * XREFs of ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x180010C20
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800254E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x180028850 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@UEAAHXZ @ 0x180034CC0 (-Initialize@CPenSession@@UEAAHXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall StringSd::GetSecurityDescriptor(LPCWSTR *this, void **a2)
{
  int result; // eax

  if ( !a2 )
    return -2147024809;
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(*this, 1u, a2, 0LL) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
