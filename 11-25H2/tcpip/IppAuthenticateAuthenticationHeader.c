/*
 * XREFs of IppAuthenticateAuthenticationHeader @ 0x140185B00
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall IppAuthenticateAuthenticationHeader(__int64 a1, struct _NET_BUFFER *a2, _BYTE *a3)
{
  _BYTE *DataBuffer; // rax
  int v6; // edx
  char Storage; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+31h] [rbp-27h]
  __int16 v9; // [rsp+39h] [rbp-1Fh]
  char v10; // [rsp+3Bh] [rbp-1Dh]

  Storage = 0;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  DataBuffer = NdisGetDataBuffer(a2, 0xCu, &Storage, 1u, 0);
  v6 = (unsigned __int8)DataBuffer[1];
  *a3 = *DataBuffer;
  NetioAdvanceNetBuffer(a2, 4 * v6 + 8);
}
