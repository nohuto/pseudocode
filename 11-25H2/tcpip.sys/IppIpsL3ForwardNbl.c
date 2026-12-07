/*
 * XREFs of IppIpsL3ForwardNbl
 * Callers:
 *     IppIpsL3ForwardPackets
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppFragmentPackets
 *     IppLogPacketDiscard
 *     IppSegmentRscForwardNbl
 *     IppSegmentUroForwardNbl
 *     memset
 */

__int64 __fastcall IppIpsL3ForwardNbl(__int64 a1, char a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v6; // rdi
  __int64 *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // r11
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rdx
  char v14; // al
  unsigned __int8 v15; // si
  __int16 v16; // cx
  unsigned int v17; // ecx
  unsigned int *v18; // r8
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rcx
  char *v24; // rdx
  __int64 v25; // rax
  char *v26; // rax
  char v27; // al
  __int64 v28; // rdx
  unsigned __int16 v29; // ax
  unsigned int v30; // edx
  char *v31; // rdx
  unsigned int v32; // ecx
  __int64 v33; // [rsp+60h] [rbp-A0h]
  _QWORD v34[42]; // [rsp+70h] [rbp-90h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v33 = *(_QWORD *)(a3 + 16);
  v6 = a1;
  v7 = *(__int64 **)(a3 + 8);
  v8 = *v7;
  v9 = *(_QWORD *)(*v7 + 40);
  memset(v34, 0, sizeof(v34));
  BYTE1(v34[23]) |= 0x20u;
  v10 = v33;
  v34[25] = v8;
  v34[28] = v33;
  v34[27] = a3;
  *(_QWORD *)(v6 + 144) = 0LL;
  v11 = *(_QWORD *)(v4 + 8);
  if ( (int *)v9 == &Ipv4Global )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
    {
      v12 = *(char **)(v11 + 24);
    }
    else
    {
      v12 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
      v10 = v33;
    }
    v13 = &v12[*(unsigned int *)(v4 + 16)];
    v14 = v13[8];
    if ( (unsigned __int8)v14 > 1u )
    {
      v13[8] = v14 - 1;
      *(_DWORD *)(v6 + 144) = *(_DWORD *)(v6 + 144) & 0xFFFFFFFE | (a2 == 0);
      v15 = v13[9];
      if ( a2 )
      {
        v16 = *((_WORD *)v13 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
      }
      else
      {
        v16 = 0;
      }
      *((_WORD *)v13 + 5) = v16;
      v17 = *(_DWORD *)(v6 + 144);
      v18 = (unsigned int *)(v13 + 16);
      v34[33] = v13 + 12;
      goto LABEL_8;
    }
    IppLogPacketDiscard(
      *(_WORD *)(v9 + 28),
      (unsigned __int8)v13[9],
      (unsigned int *)v13 + 3,
      (unsigned int *)v13 + 4,
      128,
      1,
      0,
      v6,
      *(_DWORD **)(v10 + 8),
      3,
      -536854194);
LABEL_27:
    *(_DWORD *)(v6 + 140) = -1073700846;
    goto LABEL_28;
  }
  if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
  {
    v26 = *(char **)(v11 + 24);
  }
  else
  {
    v26 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v10 = v33;
  }
  v13 = &v26[*(unsigned int *)(v4 + 16)];
  v27 = v13[7];
  v18 = (unsigned int *)(v13 + 24);
  if ( (unsigned __int8)v27 <= 1u )
  {
    IppLogPacketDiscard(
      *(_WORD *)(v9 + 28),
      (unsigned __int8)v13[6],
      (unsigned int *)v13 + 2,
      v18,
      128,
      1,
      0,
      v6,
      *(_DWORD **)(v10 + 8),
      3,
      -536854194);
    goto LABEL_27;
  }
  v13[7] = v27 - 1;
  v17 = *(_DWORD *)(v6 + 144) & 0xFFFFFFFD | (a2 == 0 ? 2 : 0);
  *(_DWORD *)(v6 + 144) = v17;
  v15 = v13[6];
  v34[33] = v13 + 8;
LABEL_8:
  v34[31] = v18;
  v34[35] = v13;
  *(_DWORD *)(v6 + 144) = v17 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  if ( !*(_DWORD *)(v6 + 320) && !*(_DWORD *)(v6 + 280) )
  {
LABEL_10:
    LODWORD(v34[32]) = (*(__int64 (__fastcall **)(unsigned int *))(v9 + 176))(v18);
    v34[1] = v6;
    return IppFragmentPackets(v9);
  }
  v20 = *(_QWORD *)(a3 + 8);
  if ( v15 == 6 )
  {
    v21 = IppSegmentRscForwardNbl(v6, v20, *(_DWORD *)(v10 + 92));
  }
  else
  {
    v21 = IppSegmentUroForwardNbl(v6, v20);
  }
  if ( v21 )
  {
    if ( v21 == v6 )
    {
      v18 = (unsigned int *)v34[31];
    }
    else
    {
      v22 = *(_QWORD *)(v21 + 8);
      v6 = v21;
      *(_DWORD *)(v22 + 92) |= 0x10u;
      v23 = *(_QWORD *)(v22 + 8);
      if ( (int *)v9 == &Ipv4Global )
      {
        if ( (*(_BYTE *)(v23 + 10) & 5) != 0 )
        {
          v24 = *(char **)(v23 + 24);
        }
        else
        {
          v24 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v34[35] = &v24[*(unsigned int *)(v22 + 16)];
        v18 = (unsigned int *)(v34[35] + 16LL);
        v25 = v34[35] + 12LL;
      }
      else
      {
        if ( (*(_BYTE *)(v23 + 10) & 5) != 0 )
        {
          v31 = *(char **)(v23 + 24);
        }
        else
        {
          v31 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v34[35] = &v31[*(unsigned int *)(v22 + 16)];
        v18 = (unsigned int *)(v34[35] + 24LL);
        v25 = v34[35] + 8LL;
      }
      v34[31] = v18;
      v34[33] = v25;
    }
    goto LABEL_10;
  }
  v29 = *(_WORD *)(v6 + 280);
  v30 = v29;
  if ( v29 <= 1u )
  {
    v30 = 1;
  }
  v32 = *(unsigned __int16 *)(v6 + 320);
  if ( v32 <= v30 )
  {
    v32 = 1;
    if ( v29 > 1u )
    {
      v32 = *(unsigned __int16 *)(v6 + 280);
    }
  }
  IppLogPacketDiscard(
    *(_WORD *)(v9 + 28),
    v15,
    (unsigned int *)v34[33],
    (unsigned int *)v34[31],
    278,
    v32,
    0,
    v6,
    *(_DWORD **)(v33 + 8),
    3,
    -536854194);
  *(_DWORD *)(v6 + 140) = -1073741670;
LABEL_28:
  LOBYTE(v28) = 1;
  return NetioDereferenceNetBufferList(v6, v28);
}
