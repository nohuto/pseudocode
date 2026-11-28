/*
 * XREFs of IpGetAllLocalMulticastAddressParameters @ 0x14017C770
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x140049BF0 (IppDereferenceLocalMulticastAddress.c)
 *     IppGetAllLocalAddressParameters @ 0x1400D59B4 (IppGetAllLocalAddressParameters.c)
 *     IppFillMulticastAddressRod @ 0x140118408 (IppFillMulticastAddressRod.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IpGetAllLocalMulticastAddressParameters(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // edi
  _QWORD *v4; // rsi
  void *v5; // rcx
  size_t v6; // r8
  __int64 Src; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]
  _QWORD *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  result = IppGetAllLocalAddressParameters((__int64 *)a1, 3, (__int64 *)&v9);
  v3 = result;
  if ( (int)result >= 0 )
  {
    v4 = v9;
    if ( *(_QWORD *)(a1 + 56) )
    {
      Src = 0LL;
      v8 = 0;
      IppFillMulticastAddressRod((__int64)v9, (__int64)&Src);
      memmove(*(void **)(a1 + 56), &Src, *(unsigned int *)(a1 + 64));
    }
    v5 = *(void **)(a1 + 72);
    if ( v5 )
    {
      v6 = *(unsigned int *)(a1 + 80);
      LODWORD(v9) = *(_DWORD *)(v4[1] + 8LL);
      memmove(v5, &v9, v6);
    }
    IppDereferenceLocalMulticastAddress(v4);
    return v3;
  }
  return result;
}
