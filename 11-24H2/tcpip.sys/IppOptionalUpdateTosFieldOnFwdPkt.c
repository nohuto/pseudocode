/*
 * XREFs of IppOptionalUpdateTosFieldOnFwdPkt
 * Callers:
 *     IppGroupFragments
 * Callees:
 *     Ipv4pUpdateTosFieldOnFwdPkt
 *     NetioGetDataBufferIfSafe
 */

void __fastcall IppOptionalUpdateTosFieldOnFwdPkt(int *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  int NetBufferListTrafficClass2; // edi
  char *DataBufferIfSafe; // rax
  char v8; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(a2 + 184) & 0x10) == 0 && (*(_BYTE *)(a2 + 186) & 2) == 0 )
  {
    v4 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(v4 + 168) )
    {
      v5 = *(_QWORD *)(a2 + 216);
      v8 = 0;
      NetBufferListTrafficClass2 = (unsigned __int8)NetioQueryNetBufferListTrafficClass2(
                                                      v4,
                                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 48LL) + 56LL),
                                                      (__int64)&v8);
      if ( !v8 )
      {
        if ( a1 == &Ipv4Global )
        {
          Ipv4pUpdateTosFieldOnFwdPkt(a2, NetBufferListTrafficClass2);
        }
        else
        {
          DataBufferIfSafe = NetioGetDataBufferIfSafe(*(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL), 0x28u, 1);
          if ( DataBufferIfSafe )
          {
            *(_DWORD *)DataBufferIfSafe = *(_DWORD *)DataBufferIfSafe & 0xFFFF3FF0 | _byteswap_ulong(NetBufferListTrafficClass2 << 22);
          }
        }
      }
      *(_BYTE *)(a2 + 186) |= 2u;
    }
  }
}
