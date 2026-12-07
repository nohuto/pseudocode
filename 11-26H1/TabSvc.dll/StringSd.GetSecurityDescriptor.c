/*
 * XREFs of ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z
 *     ?Initialize@CPenSession@@UEAAHXZ
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callees:
 *     <none>
 */

int __fastcall StringSd::GetSecurityDescriptor(LPCWSTR *this, void **a2)
{
  int result; // eax

  if ( !a2 )
  {
    return -2147024809;
  }
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(*this, 1u, a2, 0LL) )
  {
    return 0;
  }
  result = GetLastError();
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
