/*
 * XREFs of IppForwardPackets
 * Callers:
 *     IppDispatchReceivePacketHelper
 *     IppDispatchSendPacketHelper
 *     IppForwardMulticastPackets
 *     Ipv4pReceiveRoutingHeader
 * Callees:
 *     _guard_dispatch_icall
 *     IppForwardPacketsPostInspection
 *     IppGetPacketCount
 *     IppInspectForwardedPacket
 *     IppSendRedirect
 *     Ipv4AddressScope
 *     memcmp
 *     memset
 */

bool __fastcall IppForwardPackets(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
        char a7,
        int *a8,
        _DWORD *a9)
{
  unsigned __int8 v13; // r9
  __int64 v14; // r8
  int v15; // eax
  bool result; // al
  unsigned int PacketCount; // eax
  __int64 v18; // r9
  SCOPE_LEVEL (__stdcall *v19)(const UCHAR *); // rax
  const UCHAR *v20; // rcx
  SCOPE_LEVEL v21; // eax
  int v22; // edx
  int v23; // eax
  int v24; // ebp
  __int64 **i; // rbx
  char v26; // dl
  bool v27; // dl
  __int64 v28; // rcx
  int v29; // eax
  __int64 *v30; // rcx
  char *v31; // rax
  char *v32; // rdx
  char v33; // al
  char v34; // al
  __int64 v35; // rax
  bool v36; // zf
  int v37; // eax
  _QWORD v38[17]; // [rsp+30h] [rbp-88h] BYREF
  void *Buf2; // [rsp+C8h] [rbp+10h]

  Buf2 = *(void **)(a4 + 248);
  memset(v38, 0, 0x58uLL);
  v13 = *(_BYTE *)(a2 + 392);
  v14 = v13;
  *a9 = -536850433;
  LOBYTE(v14) = v13 & 0x10;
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
    {
      goto LABEL_11;
    }
  }
  if ( (*(_BYTE *)(a4 + 184) & 0x10) != 0 )
  {
    if ( (v13 & 0x20) != 0 )
    {
      goto LABEL_11;
    }
LABEL_7:
    if ( !(_BYTE)v14 || !a6 || !*(_DWORD *)(a1 + 19692) || (v15 = 11, **(_DWORD **)(a4 + 216) == 1634496585) )
    {
      v15 = 2;
    }
    *a8 = v15;
    result = 0;
    *a9 = -536854271;
    return result;
  }
  if ( (v13 & 0x40) == 0 || **(_DWORD **)(a4 + 216) != 1634496585 )
  {
    goto LABEL_7;
  }
LABEL_11:
  PacketCount = IppGetPacketCount(
                  *(_QWORD *)(a4 + 8),
                  a6,
                  v14,
                  *(_QWORD *)(a1 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8));
  *(_QWORD *)(v18 + 16) += PacketCount;
  v19 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(a1 + 168);
  v20 = *(const UCHAR **)(a4 + 264);
  if ( v19 == Ipv4AddressScope )
  {
    v21 = Ipv4AddressScope(v20);
  }
  else
  {
    v21 = ((unsigned int (__fastcall *)(const UCHAR *))v19)(v20);
  }
  if ( v21 <= ScopeLevelInterface )
  {
    v22 = *(_DWORD *)(a2 + 8);
    v23 = *(_DWORD *)(a3 + 8);
  }
  else if ( v21 >= ScopeLevelGlobal )
  {
    v22 = **(_DWORD **)a2;
    v23 = **(_DWORD **)a3;
  }
  else
  {
    v22 = *(_DWORD *)(a2 + 4LL * (int)v21 + 768) & 0xFFFFFFF;
    v23 = *(_DWORD *)(a3 + 4LL * (int)v21 + 768) & 0xFFFFFFF;
  }
  if ( v22 == v23 )
  {
    v24 = 0;
    for ( i = *(__int64 ***)(*(_QWORD *)(a4 + 8) + 8LL); i; i = (__int64 **)*i )
    {
      v30 = i[1];
      if ( (*((_BYTE *)v30 + 10) & 5) != 0 )
      {
        v31 = (char *)v30[3];
      }
      else
      {
        v31 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v30, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      v32 = &v31[*((unsigned int *)i + 4)];
      if ( *(_DWORD *)(a1 + 24) )
      {
        v34 = v32[7];
        if ( (unsigned __int8)v34 <= 1u )
        {
LABEL_73:
          *a8 = 128;
          goto LABEL_67;
        }
        v32[7] = v34 - 1;
      }
      else
      {
        v33 = v32[8];
        if ( (unsigned __int8)v33 <= 1u )
        {
          goto LABEL_73;
        }
        v32[8] = v33 - 1;
        if ( (*(_BYTE *)(a4 + 184) & 0x10) == 0 )
        {
          *((_WORD *)v32 + 5) += 1 + (((unsigned int)*((unsigned __int16 *)v32 + 5) + 1) >> 16);
        }
      }
    }
    if ( a2 == a3 && !a6 && *(_DWORD *)a5 == 1701736521 )
    {
      v35 = *(_QWORD *)(a3 + 48);
      if ( *(_DWORD *)(v35 + 8) == 3 )
      {
        v36 = memcmp((const void *)(a5 + 168), Buf2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) == 0;
        *a9 = -536854272;
        v37 = 129;
        LOBYTE(v24) = v36;
        if ( !v24 )
        {
          v37 = 7;
        }
        *a8 = v37;
        return 0;
      }
      if ( (*(_DWORD *)(v35 + 28) & 0x20) != 0 && *(_DWORD *)(a4 + 256) == 1 && (*(_BYTE *)(a3 + 397) & 1) != 0 )
      {
        IppSendRedirect(a4, a5);
      }
    }
    if ( a7 && a5 && *(_DWORD *)a5 == 1701736521 )
    {
      *a8 = 2;
LABEL_67:
      *a9 = -536854272;
      return 0;
    }
    v26 = *(_BYTE *)(a4 + 184);
    LOWORD(v38[9]) = 0;
    v38[10] = 0LL;
    v38[0] = a2;
    v27 = (v26 & 0x10) != 0;
    if ( v27 )
    {
      LODWORD(v38[1]) = 0;
    }
    else
    {
      LODWORD(v38[1]) = *(_DWORD *)(*(_QWORD *)(a4 + 224) + 24LL);
    }
    BYTE4(v38[1]) = v27;
    v38[2] = a3;
    if ( a5 && *(_DWORD *)a5 == 1701736521 )
    {
      LODWORD(v38[3]) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
    }
    else
    {
      LODWORD(v38[3]) = 0;
    }
    BYTE4(v38[3]) = !a6 && a5 && *(_DWORD *)a5 == 1634496585;
    v28 = *(unsigned int *)(a1 + 24);
    v38[4] = *(_QWORD *)(a4 + 264);
    v38[5] = Buf2;
    LODWORD(v38[6]) = *(_DWORD *)(a4 + 256);
    v38[8] = *(_QWORD *)(a4 + 8);
    v38[7] = a5;
    v29 = IppInspectForwardedPacket(v28, v38);
    if ( v29 < 1 )
    {
      return IppForwardPacketsPostInspection(a1, a3, (_DWORD *)a5, a4, a8, a9) != 0;
    }
    *a9 = -536854270;
    if ( (unsigned int)(v29 - 1) <= 1 )
    {
      *(_DWORD *)(*(_QWORD *)(a4 + 8) + 140LL) = -1073741285;
    }
    else
    {
      *a8 = 257;
    }
    if ( v29 != 3 )
    {
      *a8 = 9;
    }
    return 0;
  }
  *a8 = 8;
  result = 0;
  *a9 = -536854272;
  return result;
}
