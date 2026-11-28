/*
 * XREFs of ?LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z @ 0x1801322B0
 * Callers:
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x1805CBF34 (-IsDomainMemberMode@@YA_NXZ.c)
 * Callees:
 *     ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x180132408 (-ResultFromWin32FromStatus@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall LsaOpenLocalSystemPolicy(__int64 a1, struct _SECURITY_QUALITY_OF_SERVICE *a2, void **a3)
{
  int v4; // ebx
  NTSTATUS v5; // eax
  __int64 result; // rax
  PVOID PolicyHandle; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+28h] [rbp-38h] BYREF

  memset(&ObjectAttributes.Length + 1, 0, 36);
  PolicyHandle = 0LL;
  v4 = 0;
  ObjectAttributes.Length = 48;
  ObjectAttributes.SecurityQualityOfService = a2;
  while ( 1 )
  {
    v5 = LsaOpenPolicy(0LL, &ObjectAttributes, 1u, &PolicyHandle);
    if ( (unsigned int)(v5 + 1073610729) > 1 )
      break;
    if ( ++v4 >= 10 )
      break;
    Sleep(0xAu);
  }
  result = ResultFromWin32FromStatus(v5);
  if ( (int)result >= 0 )
    *a3 = PolicyHandle;
  return result;
}
