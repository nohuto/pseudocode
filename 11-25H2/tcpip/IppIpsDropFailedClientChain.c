/*
 * XREFs of IppIpsDropFailedClientChain @ 0x1400C25E8
 * Callers:
 *     IppIpsL2ForwardPackets @ 0x1400C27E4 (IppIpsL2ForwardPackets.c)
 *     IppIpsInjectPackets @ 0x140122918 (IppIpsInjectPackets.c)
 * Callees:
 *     IppLogPacketDiscard @ 0x1400CD200 (IppLogPacketDiscard.c)
 *     IppLogArpDiscard @ 0x1400D3C50 (IppLogArpDiscard.c)
 *     IppIpsPktMonToIpDiscardReason @ 0x140134BA8 (IppIpsPktMonToIpDiscardReason.c)
 *     IppIpsPktMonToArpDropReason @ 0x140182F40 (IppIpsPktMonToArpDropReason.c)
 */

__int64 __fastcall IppIpsDropFailedClientChain(
        _QWORD *a1,
        __int64 a2,
        char a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7)
{
  _QWORD *v9; // rdi
  __int64 result; // rax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // r14
  __int64 v16; // rcx
  char *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  char *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // [rsp+20h] [rbp-68h]
  char v27; // [rsp+A0h] [rbp+18h]

  v27 = a3;
  v9 = a1;
  if ( a7 )
    result = *(_QWORD *)(a7 + 48);
  else
    result = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 48LL);
  if ( a1 )
  {
    do
    {
      v11 = (__int64)v9;
      v9 = (_QWORD *)*v9;
      *(_QWORD *)v11 = 0LL;
      if ( (*(_BYTE *)(a2 + 40) & 4) != 0 )
      {
        v12 = IppIpsPktMonToArpDropReason(a4);
        IppLogArpDiscard(
          *(_DWORD *)(a2 + 44),
          a7,
          v13,
          *(_QWORD *)(a2 + 944),
          *(_QWORD *)(a2 + 952),
          *(_QWORD *)(a2 + 960),
          v11,
          a6,
          v12,
          a5);
      }
      else
      {
        v15 = *(_QWORD *)(v11 + 8);
        v16 = *(_QWORD *)(v15 + 8);
        if ( a3 )
        {
          if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
            v17 = *(char **)(v16 + 24);
          else
            v17 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
          v18 = IppIpsPktMonToIpDiscardReason(a4, &v17[*(unsigned int *)(v15 + 16)]);
          v20 = v19 + 16;
          v21 = 2LL;
          v22 = v19 + 12;
          v23 = *(unsigned __int8 *)(v19 + 9);
        }
        else
        {
          if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
            v24 = *(char **)(v16 + 24);
          else
            v24 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
          v18 = IppIpsPktMonToIpDiscardReason(a4, &v24[*(unsigned int *)(v15 + 16)]);
          v20 = v25 + 24;
          v21 = 23LL;
          v22 = v25 + 8;
          v23 = *(unsigned __int8 *)(v25 + 6);
        }
        LODWORD(v26) = v18;
        IppLogPacketDiscard(v21, v23, v22, v20, v26, 1, a6, v11, a7, 3, a5);
      }
      LOBYTE(v14) = 1;
      *(_DWORD *)(v11 + 140) = -1073741285;
      result = NetioDereferenceNetBufferList(v11, v14);
      a3 = v27;
    }
    while ( v9 );
  }
  return result;
}
