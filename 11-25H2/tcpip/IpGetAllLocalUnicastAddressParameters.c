/*
 * XREFs of IpGetAllLocalUnicastAddressParameters @ 0x1400D58F0
 * Callers:
 *     <none>
 * Callees:
 *     IppFillUnicastAddressRod @ 0x14000D0A0 (IppFillUnicastAddressRod.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetAllLocalAddressParameters @ 0x1400D59B4 (IppGetAllLocalAddressParameters.c)
 *     IppFillUnicastAddressRw @ 0x1400D5F40 (IppFillUnicastAddressRw.c)
 */

__int64 __fastcall IpGetAllLocalUnicastAddressParameters(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // xmm0_8
  _QWORD *v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  int v10; // [rsp+38h] [rbp-8h]
  __int64 v11; // [rsp+58h] [rbp+18h] BYREF

  v11 = 0LL;
  result = IppGetAllLocalAddressParameters(a1, 1LL, &v11);
  if ( (int)result >= 0 )
  {
    v3 = v11;
    if ( *(_QWORD *)(a1 + 40) )
    {
      v9 = 0LL;
      v10 = 0;
      v8 = 0LL;
      IppFillUnicastAddressRw(v11, &v8);
      v4 = *(_QWORD *)(a1 + 40);
      v5 = v10;
      v6 = v9;
      *(_OWORD *)v4 = v8;
      *(_QWORD *)(v4 + 16) = v6;
      *(_DWORD *)(v4 + 24) = v5;
    }
    if ( *(_QWORD *)(a1 + 56) )
    {
      v11 = 0LL;
      IppFillUnicastAddressRod(v3, (__int64)&v11);
      **(_QWORD **)(a1 + 56) = v11;
    }
    v7 = *(_QWORD **)(a1 + 72);
    if ( v7 )
      *v7 = *(_QWORD *)(v3 + 64);
    IppDereferenceLocalAddress(v3);
    return 0LL;
  }
  return result;
}
