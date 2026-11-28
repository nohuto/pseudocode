/*
 * XREFs of IppAddAuthenticationHeader @ 0x140185A50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IpSecAhInitOutbound @ 0x140269E7C (IpSecAhInitOutbound.c)
 */

__int64 __fastcall IppAddAuthenticationHeader(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned int *a5)
{
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  char v11; // al
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  char v13; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+39h] [rbp-2Fh]
  __int16 v15; // [rsp+41h] [rbp-27h]
  char v16; // [rsp+43h] [rbp-25h]

  v5 = *(_QWORD *)(a1 + 8);
  v12 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  v13 = 0;
  result = IpSecAhInitOutbound(v5, &v13);
  if ( (int)result >= 0 )
  {
    v9 = *(unsigned int *)(a3 + 40);
    v10 = *(_QWORD *)(a3 + 32);
    v11 = (((unsigned __int64)*a5 + 12) >> 2) - 2;
    v13 = a4;
    LOBYTE(v14) = v11;
    RtlCopyBufferToMdl(&v13, v10, v9, 12LL, &v12);
    result = 0LL;
    *((_BYTE *)a5 + 40) = 1;
  }
  return result;
}
