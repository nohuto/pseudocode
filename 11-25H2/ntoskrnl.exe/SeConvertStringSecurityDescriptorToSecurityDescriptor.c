/*
 * XREFs of SeConvertStringSecurityDescriptorToSecurityDescriptor
 * Callers:
 *     CmFcInitSystem2
 *     CmFcManagerStartRuntimePhase
 *     IoCreateDeviceSecure
 *     IopUpdateSecureDeviceClassState
 *     PspIumVerifyParentSd
 * Callees:
 *     LocalConvertStringSDToSD_Rev1
 */

__int64 __fastcall SeConvertStringSecurityDescriptorToSecurityDescriptor(
        wchar_t *a1,
        __int64 a2,
        PSECURITY_DESCRIPTOR *a3,
        ULONG *a4)
{
  __int64 result; // rax

  if ( !a1 || !a3 )
  {
    LOWORD(result) = 87;
    return (unsigned __int16)result | 0xC0070000;
  }
  if ( (_DWORD)a2 != 1 )
  {
    LOWORD(result) = 1305;
    return (unsigned __int16)result | 0xC0070000;
  }
  result = LocalConvertStringSDToSD_Rev1((__int64)a1, a2, (__int64)a3, a1, a3, a4);
  if ( (int)result > 0 )
  {
    return (unsigned __int16)result | 0xC0070000;
  }
  return result;
}
