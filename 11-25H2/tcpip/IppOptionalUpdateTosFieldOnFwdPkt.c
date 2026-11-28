/*
 * XREFs of IppOptionalUpdateTosFieldOnFwdPkt @ 0x1401013BC
 * Callers:
 *     IppGroupFragments @ 0x14013B678 (IppGroupFragments.c)
 * Callees:
 *     NetioGetDataBufferIfSafe @ 0x1400DB020 (NetioGetDataBufferIfSafe.c)
 *     Ipv4pUpdateTosFieldOnFwdPkt @ 0x140191370 (Ipv4pUpdateTosFieldOnFwdPkt.c)
 */

void __fastcall IppOptionalUpdateTosFieldOnFwdPkt(int *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // edi
  char *DataBufferIfSafe; // rax
  char v9; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(a2 + 184) & 0x10) == 0 && (*(_BYTE *)(a2 + 186) & 2) == 0 )
  {
    v4 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(v4 + 168) )
    {
      v5 = *(_QWORD *)(a2 + 216);
      v9 = 0;
      v7 = (unsigned __int8)NetioQueryNetBufferListTrafficClass2(
                              v4,
                              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 48LL) + 56LL),
                              &v9);
      if ( !v9 )
      {
        if ( a1 == &Ipv4Global )
        {
          LOBYTE(v6) = v7;
          Ipv4pUpdateTosFieldOnFwdPkt(a2, v6);
        }
        else
        {
          DataBufferIfSafe = NetioGetDataBufferIfSafe(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL), 0x28u, 1);
          if ( DataBufferIfSafe )
            *(_DWORD *)DataBufferIfSafe = *(_DWORD *)DataBufferIfSafe & 0xFFFF3FF0 | _byteswap_ulong(v7 << 22);
        }
      }
      *(_BYTE *)(a2 + 186) |= 2u;
    }
  }
}
