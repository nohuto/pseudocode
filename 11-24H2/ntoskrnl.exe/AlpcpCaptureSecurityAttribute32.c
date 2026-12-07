/*
 * XREFs of AlpcpCaptureSecurityAttribute32
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     __security_check_cookie
 *     AlpcpCaptureSecurityAttributeInternal
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall AlpcpCaptureSecurityAttribute32(__int64 a1, int *a2, __int64 a3)
{
  unsigned int v6; // eax
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp-48h]
  __int64 v9; // [rsp+38h] [rbp-40h] BYREF
  __int64 Destination; // [rsp+40h] [rbp-38h] BYREF
  int v11; // [rsp+48h] [rbp-30h]

  Destination = 0LL;
  v11 = 0;
  v8 = *a2;
  v9 = a2[2];
  v6 = a2[1];
  if ( v6 )
  {
    RtlCopyVolatileMemory(&Destination, (const volatile void *)v6, 0xCuLL);
  }
  else
  {
    Destination = *(_QWORD *)(a1 + 260);
    v11 = *(_DWORD *)(a1 + 268);
  }
  result = AlpcpCaptureSecurityAttributeInternal((signed __int64 *)a1, v8, (__int64)&Destination, &v9, a3);
  if ( (int)result >= 0 )
  {
    a2[2] = v9;
  }
  return result;
}
