/*
 * XREFs of IppLogSendDatagramsDiscard
 * Callers:
 *     IppSendDatagramsCommon
 * Callees:
 *     IppGetPacketCount
 *     IppLogPacketDiscard
 *     IpProtoToPktMonPacketType
 */

void __fastcall IppLogSendDatagramsDiscard(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, int a6)
{
  unsigned int *v6; // rdi
  unsigned int *v7; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int PacketCount; // eax
  __int64 v17; // r11
  _DWORD *v18; // r9
  int v19; // r10d
  __int64 v20; // r9

  v6 = 0LL;
  v7 = 0LL;
  if ( a2[18] )
  {
    v6 = (unsigned int *)a2[18];
    v10 = a2 + 4;
  }
  else
  {
    v10 = a2 + 4;
    v11 = a2[4];
    if ( v11 )
    {
      v6 = *(unsigned int **)(v11 + 16);
    }
  }
  if ( a3 && (v12 = *(_QWORD *)(a3 + 208)) != 0 || (v12 = *v10) != 0 )
  {
    v7 = **(unsigned int ***)(*(_QWORD *)v12 + 16LL);
  }
  else
  {
    v20 = a2[14];
    if ( v20 )
    {
      v7 = **(unsigned int ***)(v20 + 16);
    }
  }
  IpProtoToPktMonPacketType(*(_DWORD *)(a3 + 32));
  PacketCount = IppGetPacketCount(a4, v13, v14, v15);
  IppLogPacketDiscard(
    *(_WORD *)(a1 + 28),
    *(unsigned __int16 *)(v17 + 56),
    v7,
    v6,
    a5,
    PacketCount,
    0,
    a4,
    v18,
    v19,
    a6);
}
