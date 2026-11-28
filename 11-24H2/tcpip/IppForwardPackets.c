/*
 * XREFs of IppForwardPackets @ 0x1400529A0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppForwardMulticastPackets @ 0x1400CFED4 (IppForwardMulticastPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1400D0CEC (IppDispatchReceivePacketHelper.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetPacketCount @ 0x140002C30 (IppGetPacketCount.c)
 *     IppForwardPacketsPostInspection @ 0x140052480 (IppForwardPacketsPostInspection.c)
 *     IppInspectForwardedPacket @ 0x1400527B0 (IppInspectForwardedPacket.c)
 *     Ipv4AddressScope @ 0x140054A10 (Ipv4AddressScope.c)
 *     IppSendRedirect @ 0x1400DBF4C (IppSendRedirect.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

bool __fastcall IppForwardPackets(
        __int64 a1,
        _DWORD **a2,
        _DWORD **a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        int *a8,
        _DWORD *a9)
{
  char v13; // r9
  int v14; // eax
  bool result; // al
  unsigned int PacketCount; // eax
  __int64 v17; // r9
  SCOPE_LEVEL (__stdcall *v18)(const UCHAR *); // rax
  const UCHAR *v19; // rcx
  SCOPE_LEVEL v20; // eax
  int v21; // edx
  int v22; // eax
  int v23; // ebp
  __int64 **i; // rbx
  char v25; // dl
  bool v26; // dl
  unsigned int v27; // ecx
  int v28; // eax
  __int64 *v29; // rcx
  char *v30; // rax
  char *v31; // rdx
  char v32; // al
  char v33; // al
  _DWORD *v34; // rax
  bool v35; // zf
  int v36; // eax
  _DWORD **v37[17]; // [rsp+30h] [rbp-88h] BYREF
  void *Buf2; // [rsp+C8h] [rbp+10h]

  Buf2 = *(void **)(a4 + 248);
  memset(v37, 0, 0x58uLL);
  v13 = *((_BYTE *)a2 + 392);
  *a9 = -536850433;
  if ( (v13 & 0x10) != 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a4 + 8) + 320LL) )
    {
      result = 0;
      *a8 = 130;
      *a9 = -536854271;
      return result;
    }
    if ( !a6 || !*(_DWORD *)(a1 + 19692) )
      goto LABEL_11;
  }
  if ( (*(_BYTE *)(a4 + 184) & 0x10) != 0 )
  {
    if ( (v13 & 0x20) != 0 )
      goto LABEL_11;
LABEL_7:
    if ( (v13 & 0x10) == 0 || !a6 || !*(_DWORD *)(a1 + 19692) || (v14 = 11, **(_DWORD **)(a4 + 216) == 1634496585) )
      v14 = 2;
    *a8 = v14;
    result = 0;
    *a9 = -536854271;
    return result;
  }
  if ( (v13 & 0x40) == 0 || **(_DWORD **)(a4 + 216) != 1634496585 )
    goto LABEL_7;
LABEL_11:
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8));
  *(_QWORD *)(v17 + 16) += PacketCount;
  v18 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(a1 + 168);
  v19 = *(const UCHAR **)(a4 + 264);
  if ( v18 == Ipv4AddressScope )
    v20 = Ipv4AddressScope(v19);
  else
    v20 = ((unsigned int (__fastcall *)(const UCHAR *))v18)(v19);
  if ( v20 <= ScopeLevelInterface )
  {
    v21 = *((_DWORD *)a2 + 2);
    v22 = *((_DWORD *)a3 + 2);
  }
  else if ( v20 >= ScopeLevelGlobal )
  {
    v21 = **a2;
    v22 = **a3;
  }
  else
  {
    v21 = *((_DWORD *)a2 + v20 + 192) & 0xFFFFFFF;
    v22 = *((_DWORD *)a3 + v20 + 192) & 0xFFFFFFF;
  }
  if ( v21 == v22 )
  {
    v23 = 0;
    for ( i = *(__int64 ***)(*(_QWORD *)(a4 + 8) + 8LL); i; i = (__int64 **)*i )
    {
      v29 = i[1];
      if ( (*((_BYTE *)v29 + 10) & 5) != 0 )
        v30 = (char *)v29[3];
      else
        v30 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v29, 0, MmCached, 0LL, 0, 0x40000000u);
      v31 = &v30[*((unsigned int *)i + 4)];
      if ( *(_DWORD *)(a1 + 24) )
      {
        v33 = v31[7];
        if ( (unsigned __int8)v33 <= 1u )
        {
LABEL_73:
          *a8 = 128;
          goto LABEL_67;
        }
        v31[7] = v33 - 1;
      }
      else
      {
        v32 = v31[8];
        if ( (unsigned __int8)v32 <= 1u )
          goto LABEL_73;
        v31[8] = v32 - 1;
        if ( (*(_BYTE *)(a4 + 184) & 0x10) == 0 )
          *((_WORD *)v31 + 5) += 1 + (((unsigned int)*((unsigned __int16 *)v31 + 5) + 1) >> 16);
      }
    }
    if ( a2 == a3 && !a6 && *(_DWORD *)a5 == 1701736521 )
    {
      v34 = a3[6];
      if ( v34[2] == 3 )
      {
        v35 = memcmp((const void *)(a5 + 168), Buf2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) == 0;
        *a9 = -536854272;
        v36 = 129;
        LOBYTE(v23) = v35;
        if ( !v23 )
          v36 = 7;
        *a8 = v36;
        return 0;
      }
      if ( (v34[7] & 0x20) != 0 && *(_DWORD *)(a4 + 256) == 1 && (*((_BYTE *)a3 + 397) & 1) != 0 )
        IppSendRedirect(a4, a5);
    }
    if ( a7 && a5 && *(_DWORD *)a5 == 1701736521 )
    {
      *a8 = 2;
LABEL_67:
      *a9 = -536854272;
      return 0;
    }
    v25 = *(_BYTE *)(a4 + 184);
    LOWORD(v37[9]) = 0;
    v37[10] = 0LL;
    v37[0] = a2;
    v26 = (v25 & 0x10) != 0;
    if ( v26 )
      LODWORD(v37[1]) = 0;
    else
      LODWORD(v37[1]) = *(_DWORD *)(*(_QWORD *)(a4 + 224) + 24LL);
    BYTE4(v37[1]) = v26;
    v37[2] = a3;
    if ( a5 && *(_DWORD *)a5 == 1701736521 )
      LODWORD(v37[3]) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
    else
      LODWORD(v37[3]) = 0;
    BYTE4(v37[3]) = !a6 && a5 && *(_DWORD *)a5 == 1634496585;
    v27 = *(_DWORD *)(a1 + 24);
    v37[4] = *(_DWORD ***)(a4 + 264);
    v37[5] = (_DWORD **)Buf2;
    LODWORD(v37[6]) = *(_DWORD *)(a4 + 256);
    v37[8] = *(_DWORD ***)(a4 + 8);
    v37[7] = (_DWORD **)a5;
    v28 = IppInspectForwardedPacket(v27, v37);
    if ( v28 < 1 )
      return IppForwardPacketsPostInspection((int *)a1, (__int64)a3, (_DWORD *)a5, a4, a8, a9) != 0;
    *a9 = -536854270;
    if ( (unsigned int)(v28 - 1) <= 1 )
      *(_DWORD *)(*(_QWORD *)(a4 + 8) + 140LL) = -1073741285;
    else
      *a8 = 257;
    if ( v28 != 3 )
      *a8 = 9;
    return 0;
  }
  *a8 = 8;
  result = 0;
  *a9 = -536854272;
  return result;
}
