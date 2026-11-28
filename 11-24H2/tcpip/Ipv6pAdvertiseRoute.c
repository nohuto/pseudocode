/*
 * XREFs of Ipv6pAdvertiseRoute @ 0x140195370
 * Callers:
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196A74 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     Ipv6AddressScope @ 0x140054D70 (Ipv6AddressScope.c)
 *     IppRefreshRouteLifetimes @ 0x14007AE70 (IppRefreshRouteLifetimes.c)
 *     IppTicksToSeconds @ 0x140095AB0 (IppTicksToSeconds.c)
 *     CopyPrefix @ 0x140098A20 (CopyPrefix.c)
 */

char __fastcall Ipv6pAdvertiseRoute(
        __m128i **a1,
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __m128i *a6,
        unsigned __int16 a7)
{
  __int64 v11; // r15
  unsigned __int8 v12; // r11
  __int32 v13; // r10d
  __m128i *v14; // r8
  char v15; // r9
  __int8 v16; // r9
  char v17; // al
  __int8 v18; // r9
  unsigned __int32 v19; // eax
  unsigned __int32 v20; // eax
  __int64 v21; // rax
  unsigned __int16 v23; // cx
  unsigned __int16 v24; // r8
  __m128i *v25; // r10
  __m128i *v26; // rax
  int v27; // eax
  char v28; // cl
  unsigned int v29; // eax
  unsigned __int16 v30; // r8
  unsigned __int8 v31; // r11
  __int64 v32; // r10

  v11 = (int)Ipv6AddressScope(a6);
  IppRefreshRouteLifetimes(a5);
  v12 = 0x80;
  if ( a7 <= 0x80u )
    v12 = a7;
  v13 = 0;
  if ( *(_QWORD *)(a5 + 160) || *(_QWORD *)(a5 + 56) != a3 )
  {
    if ( a4 )
    {
      v21 = *(_QWORD *)(a5 + 56);
      if ( v21 != a3 && *(_DWORD *)(a3 + 4 * v11 + 776) == *(_DWORD *)(v21 + 4 * v11 + 776) )
      {
        if ( !v12 )
          return 1;
        v23 = *a2;
        v24 = 16;
        if ( v12 > 0x40u )
          v24 = 24;
        if ( v23 >= v24 )
        {
          v25 = *a1;
          v26 = (__m128i *)((char *)*a1 + v24);
          *a2 = v23 - v24;
          *a1 = v26;
          v25->m128i_i8[1] = v24 >> 3;
          v25->m128i_i8[0] = 24;
          v25->m128i_i8[2] = v12;
          v27 = *(_DWORD *)(a5 + 124);
          if ( v27 > 16 )
            v28 = v27 <= 256 ? 0 : 0x18;
          else
            v28 = 8;
          v25->m128i_i8[3] = v28 | v25->m128i_i8[3] & 0xE7;
          v29 = IppTicksToSeconds(*(_DWORD *)(a5 + 112));
          *(_DWORD *)(v32 + 4) = _byteswap_ulong(v29);
          CopyPrefix(v32 + 8, a6->m128i_i8, v31, v30 - 8);
        }
      }
    }
  }
  else if ( *a2 >= 0x20u )
  {
    v14 = *a1;
    *a2 -= 32;
    v14->m128i_i8[3] = 0;
    v14->m128i_i16[0] = 1027;
    v14->m128i_i8[2] = v12;
    v15 = *(_BYTE *)(a5 + 28) & 0xF0;
    *a1 = v14 + 2;
    v16 = 8 * v15;
    v14->m128i_i8[3] = v16;
    if ( (*(_BYTE *)(a5 + 28) & 8) == 0 || (v17 = 64, v12 + *(unsigned __int8 *)(*(_QWORD *)(a3 + 48) + 3LL) != 128) )
      v17 = 0;
    v18 = v17 | v16;
    v14->m128i_i8[3] = v18;
    if ( (*(_BYTE *)(a5 + 29) & 1) != 0 )
      v19 = 9250560;
    else
      v19 = _byteswap_ulong(IppTicksToSeconds(*(_DWORD *)(a5 + 112)));
    v14->m128i_i32[1] = v19;
    if ( (*(_BYTE *)(a5 + 29) & 2) != 0 )
      v20 = -2143680256;
    else
      v20 = _byteswap_ulong(IppTicksToSeconds(*(_DWORD *)(a5 + 116)));
    v14->m128i_i32[2] = v20;
    v14->m128i_i32[3] = v13;
    if ( *(_BYTE *)(a5 + 72) != (_BYTE)v13 )
    {
      v14->m128i_i8[3] = v18 | 0x10;
      v14->m128i_i8[15] = *(_BYTE *)(a5 + 72);
    }
    v14[1] = *a6;
  }
  return 0;
}
