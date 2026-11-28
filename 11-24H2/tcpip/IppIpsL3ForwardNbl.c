/*
 * XREFs of IppIpsL3ForwardNbl @ 0x1400C394C
 * Callers:
 *     IppIpsL3ForwardPackets @ 0x1400C3654 (IppIpsL3ForwardPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppSegmentRscForwardNbl @ 0x1400C3D14 (IppSegmentRscForwardNbl.c)
 *     IppLogPacketDiscard @ 0x1400D02E0 (IppLogPacketDiscard.c)
 *     IppSegmentUroForwardNbl @ 0x14017FE9C (IppSegmentUroForwardNbl.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppIpsL3ForwardNbl(__int64 a1, char a2, __int64 a3)
{
  __int64 v4; // rsi
  _DWORD *v6; // rdi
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
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rcx
  char *v22; // rdx
  __int64 v23; // rax
  char *v24; // rax
  char v25; // al
  char *v26; // r10
  __int64 v27; // r9
  char *v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rdx
  unsigned __int16 v31; // ax
  unsigned int v32; // edx
  char *v33; // rdx
  unsigned int v34; // ecx
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  _DWORD *v36; // [rsp+38h] [rbp-C8h]
  __int64 v37; // [rsp+40h] [rbp-C0h]
  __int64 v38; // [rsp+60h] [rbp-A0h]
  _QWORD v39[42]; // [rsp+70h] [rbp-90h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v38 = *(_QWORD *)(a3 + 16);
  v6 = (_DWORD *)a1;
  v7 = *(__int64 **)(a3 + 8);
  v8 = *v7;
  v9 = *(_QWORD *)(*v7 + 40);
  memset(v39, 0, sizeof(v39));
  BYTE1(v39[23]) |= 0x20u;
  v10 = v38;
  v39[25] = v8;
  v39[28] = v38;
  v39[27] = a3;
  *((_QWORD *)v6 + 18) = 0LL;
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
      v10 = v38;
    }
    v13 = &v12[*(unsigned int *)(v4 + 16)];
    v14 = v13[8];
    if ( (unsigned __int8)v14 > 1u )
    {
      v13[8] = v14 - 1;
      v6[36] = v6[36] & 0xFFFFFFFE | (a2 == 0);
      v15 = v13[9];
      if ( a2 )
        v16 = *((_WORD *)v13 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
      else
        v16 = 0;
      *((_WORD *)v13 + 5) = v16;
      v17 = v6[36];
      v18 = (__int64)(v13 + 16);
      v39[33] = v13 + 12;
      goto LABEL_8;
    }
    v27 = (__int64)(v13 + 16);
    v28 = v13 + 12;
    v29 = (unsigned __int8)v13[9];
    v37 = *(_QWORD *)(v10 + 8);
    v36 = v6;
LABEL_27:
    LODWORD(BugCheckOnFailure) = 128;
    IppLogPacketDiscard(*(unsigned __int16 *)(v9 + 28), v29, v28, v27, BugCheckOnFailure, 1, 0, v36, v37, 3, -536854194);
    v6[35] = -1073700846;
    goto LABEL_28;
  }
  if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
  {
    v24 = *(char **)(v11 + 24);
  }
  else
  {
    v24 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v10 = v38;
  }
  v13 = &v24[*(unsigned int *)(v4 + 16)];
  v25 = v13[7];
  v18 = (__int64)(v13 + 24);
  v26 = v13 + 8;
  if ( (unsigned __int8)v25 <= 1u )
  {
    v29 = (unsigned __int8)v13[6];
    v37 = *(_QWORD *)(v10 + 8);
    v36 = v6;
    v27 = v18;
    v28 = v26;
    goto LABEL_27;
  }
  v13[7] = v25 - 1;
  v17 = v6[36] & 0xFFFFFFFD | (a2 == 0 ? 2 : 0);
  v6[36] = v17;
  v15 = v13[6];
  v39[33] = v13 + 8;
LABEL_8:
  v39[31] = v18;
  v39[35] = v13;
  v6[36] = v17 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  if ( !v6[80] && !v6[70] )
  {
LABEL_10:
    LODWORD(v39[32]) = (*(__int64 (__fastcall **)(__int64))(v9 + 176))(v18);
    v39[1] = v6;
    IppFragmentPackets(v9, v39);
    return;
  }
  if ( v15 == 6 )
    v19 = IppSegmentRscForwardNbl(v6, *(_QWORD *)(a3 + 8), *(unsigned int *)(v10 + 92));
  else
    v19 = IppSegmentUroForwardNbl((int)v6);
  if ( v19 )
  {
    if ( (_DWORD *)v19 == v6 )
    {
      v18 = v39[31];
    }
    else
    {
      v20 = *(_QWORD *)(v19 + 8);
      v6 = (_DWORD *)v19;
      *(_DWORD *)(v20 + 92) |= 0x10u;
      v21 = *(_QWORD *)(v20 + 8);
      if ( (int *)v9 == &Ipv4Global )
      {
        if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
          v22 = *(char **)(v21 + 24);
        else
          v22 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
        v39[35] = &v22[*(unsigned int *)(v20 + 16)];
        v18 = v39[35] + 16LL;
        v23 = v39[35] + 12LL;
      }
      else
      {
        if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
          v33 = *(char **)(v21 + 24);
        else
          v33 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
        v39[35] = &v33[*(unsigned int *)(v20 + 16)];
        v18 = v39[35] + 24LL;
        v23 = v39[35] + 8LL;
      }
      v39[31] = v18;
      v39[33] = v23;
    }
    goto LABEL_10;
  }
  v31 = *((_WORD *)v6 + 140);
  v32 = v31;
  if ( v31 <= 1u )
    v32 = 1;
  v34 = *((unsigned __int16 *)v6 + 160);
  if ( v34 <= v32 )
  {
    v34 = 1;
    if ( v31 > 1u )
      v34 = *((unsigned __int16 *)v6 + 140);
  }
  LODWORD(BugCheckOnFailure) = 278;
  IppLogPacketDiscard(
    *(unsigned __int16 *)(v9 + 28),
    v15,
    v39[33],
    v39[31],
    BugCheckOnFailure,
    v34,
    0,
    v6,
    *(_QWORD *)(v38 + 8),
    3,
    -536854194);
  v6[35] = -1073741670;
LABEL_28:
  LOBYTE(v30) = 1;
  NetioDereferenceNetBufferList(v6, v30);
}
