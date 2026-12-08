/*
 * XREFs of IppIpsDropFailedClientChain
 * Callers:
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 * Callees:
 *     IppIpsPktMonToArpDropReason
 *     IppIpsPktMonToIpDiscardReason
 *     IppLogArpDiscard
 *     IppLogPacketDiscard
 */

__int64 __fastcall IppIpsDropFailedClientChain(_QWORD *a1, __int64 a2, char a3, int a4, int a5, int a6, __int64 a7)
{
  _QWORD *v9; // rdi
  __int64 result; // rax
  __int64 v11; // rbx
  int v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  unsigned int *v18; // r9
  unsigned __int16 v19; // cx
  unsigned int *v20; // r8
  int v21; // edx
  __int64 v22; // rdx
  char v23; // [rsp+A0h] [rbp+18h]

  v23 = a3;
  v9 = a1;
  if ( a7 )
  {
    result = *(_QWORD *)(a7 + 48);
  }
  else
  {
    result = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 48LL);
  }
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
          *(IN_ADDR **)(a2 + 952),
          *(_DWORD **)(a2 + 960),
          v11,
          a6,
          v12,
          a5);
      }
      else
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL);
        if ( a3 )
        {
          if ( (*(_BYTE *)(v15 + 10) & 5) == 0 )
          {
            MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000000u);
          }
          v16 = IppIpsPktMonToIpDiscardReason(a4);
          v18 = (unsigned int *)(v17 + 16);
          v19 = 2;
          v20 = (unsigned int *)(v17 + 12);
          v21 = *(unsigned __int8 *)(v17 + 9);
        }
        else
        {
          if ( (*(_BYTE *)(v15 + 10) & 5) == 0 )
          {
            MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000000u);
          }
          v16 = IppIpsPktMonToIpDiscardReason(a4);
          v18 = (unsigned int *)(v22 + 24);
          v19 = 23;
          v20 = (unsigned int *)(v22 + 8);
          v21 = *(unsigned __int8 *)(v22 + 6);
        }
        IppLogPacketDiscard(v19, v21, v20, v18, v16, 1, a6, v11, (_DWORD *)a7, 3, a5);
      }
      LOBYTE(v14) = 1;
      *(_DWORD *)(v11 + 140) = -1073741285;
      result = NetioDereferenceNetBufferList(v11, v14);
      a3 = v23;
    }
    while ( v9 );
  }
  return result;
}
