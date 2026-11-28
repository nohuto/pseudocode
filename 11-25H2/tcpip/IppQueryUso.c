/*
 * XREFs of IppQueryUso @ 0x140002CA8
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     InetQueryUsoSupport @ 0x140117BC4 (InetQueryUsoSupport.c)
 *     IpNlpQueryUso @ 0x14012F9E0 (IpNlpQueryUso.c)
 * Callees:
 *     NlppNextHopAddressType @ 0x1400A75E0 (NlppNextHopAddressType.c)
 *     IppQueryInterface @ 0x1400EFE30 (IppQueryInterface.c)
 */

char __fastcall IppQueryUso(__int64 a1, char a2, unsigned int a3, _OWORD *a4)
{
  unsigned __int64 v4; // rdi
  int *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  unsigned __int8 v11; // r10
  unsigned int v12; // r10d
  __int64 v13; // r11
  unsigned int v14; // edx
  unsigned __int64 v15; // rcx
  int v16; // eax
  int v17; // ecx
  int v18; // r8d
  int v19; // edx
  __int64 v20; // rdx
  unsigned int v21; // ecx
  __int128 v23; // [rsp+20h] [rbp-38h] BYREF
  __int128 v24; // [rsp+40h] [rbp-18h]

  v4 = a3;
  v23 = 0LL;
  v24 = 0LL;
  v7 = *(int **)(**(_QWORD **)(a1 + 8) + 40LL);
  *a4 = 0LL;
  LODWORD(v8) = NlppNextHopAddressType();
  if ( (_DWORD)v8 != 1 )
  {
    *(_DWORD *)(v10 + 12) = 1;
    return v8;
  }
  if ( TcpipUsoDisabledMask )
  {
    LOBYTE(v8) = -(v11 & TcpipUsoDisabledMask);
    *(_DWORD *)(v10 + 12) = (v11 & (unsigned __int8)TcpipUsoDisabledMask) != 0 ? 6 : 10;
    return v8;
  }
  IppQueryInterface(*(_QWORD *)(v9 + 8), &v23);
  LOBYTE(v8) = v23;
  v14 = 556;
  v15 = 556LL;
  if ( v7 != &Ipv4Global )
    v15 = 1240LL;
  if ( v15 > (unsigned int)v23 )
  {
    if ( v7 != &Ipv4Global )
      v14 = 1240;
  }
  else
  {
    v14 = v23;
  }
  if ( (unsigned __int64)v14 - 8 < v4 )
    goto LABEL_8;
  if ( BYTE10(v23) )
  {
    *(_DWORD *)(v13 + 12) = 3;
    return v8;
  }
  if ( *(_DWORD *)a1 == 1701736521 )
  {
    if ( v7 == &Ipv4Global )
    {
      v8 = v24;
      v17 = *(_DWORD *)(v24 + 8);
      v18 = *(_DWORD *)(v24 + 4);
      *(_DWORD *)(v13 + 4) = v18;
      v19 = *(_DWORD *)(v8 + 8);
    }
    else
    {
      v20 = v24;
      if ( a2 )
      {
        LODWORD(v8) = *(_DWORD *)(v24 + 24);
        if ( (v8 & 3) == 0 )
          goto LABEL_29;
      }
      v17 = *(_DWORD *)(v24 + 20);
      v18 = *(_DWORD *)(v24 + 16);
      *(_DWORD *)(v13 + 4) = v18;
      v19 = *(_DWORD *)(v20 + 20);
    }
    v21 = v17 & 0x3F;
    *(_BYTE *)(v13 + 8) = (v19 & 0x40) != 0;
    if ( !v18 )
      goto LABEL_12;
    if ( v21 < v12 )
      v21 = v12;
    v12 = v21;
LABEL_35:
    LODWORD(v8) = v4 * (v12 - 1) + 1;
    *(_DWORD *)v13 = v8;
    return v8;
  }
  LOBYTE(v8) = UroDisabledMask;
  if ( UroDisabledMask )
  {
LABEL_12:
    *(_DWORD *)(v13 + 12) = 5;
    return v8;
  }
  if ( (unsigned int)v4 <= 0xFFFF )
  {
    *(_BYTE *)(v13 + 8) = 1;
    if ( v7 == &Ipv4Global )
    {
      v16 = 65507;
LABEL_26:
      *(_DWORD *)(v13 + 4) = v16;
      goto LABEL_35;
    }
    if ( !a2 )
    {
      v16 = 65527;
      goto LABEL_26;
    }
LABEL_29:
    *(_DWORD *)(v13 + 12) = 4;
    return v8;
  }
LABEL_8:
  *(_DWORD *)(v13 + 12) = v12;
  return v8;
}
