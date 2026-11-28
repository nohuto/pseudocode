/*
 * XREFs of IPsecCopy5TupleToEventHeader @ 0x14005CC08
 * Callers:
 *     IPsecRestoreTransProtoForInboundPkt @ 0x14005C9A0 (IPsecRestoreTransProtoForInboundPkt.c)
 *     IPSecFireDiagEvent @ 0x140117558 (IPSecFireDiagEvent.c)
 *     IPSecFireLpmPacketArrivalEvent @ 0x14018B410 (IPSecFireLpmPacketArrivalEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecCopy5TupleToEventHeader(int *a1, int a2, __int64 a3)
{
  int v3; // eax
  int v4; // eax
  __int128 v5; // xmm1
  __int64 result; // rax
  char v7; // dl
  __int16 v8; // dx
  __int16 v9; // dx

  *(_DWORD *)(a3 + 12) = *a1 != 4;
  v3 = *a1;
  if ( a2 == 1 )
  {
    if ( v3 == 4 )
    {
      *(_DWORD *)(a3 + 20) = a1[2];
      v4 = a1[1];
LABEL_7:
      *(_DWORD *)(a3 + 36) = v4;
      goto LABEL_10;
    }
    *(_OWORD *)(a3 + 20) = *(_OWORD *)(a1 + 5);
    v5 = *(_OWORD *)(a1 + 1);
  }
  else
  {
    if ( v3 == 4 )
    {
      *(_DWORD *)(a3 + 20) = a1[1];
      v4 = a1[2];
      goto LABEL_7;
    }
    *(_OWORD *)(a3 + 20) = *(_OWORD *)(a1 + 1);
    v5 = *(_OWORD *)(a1 + 5);
  }
  *(_OWORD *)(a3 + 36) = v5;
LABEL_10:
  result = 262LL;
  *(_DWORD *)(a3 + 8) = 262;
  v7 = *((_BYTE *)a1 + 56);
  if ( v7 )
  {
    result = 263LL;
    *(_BYTE *)(a3 + 16) = v7;
    *(_DWORD *)(a3 + 8) = 263;
  }
  v8 = *((_WORD *)a1 + 26);
  if ( v8 )
  {
    result = (unsigned int)result | 8;
    *(_WORD *)(a3 + 52) = v8;
    *(_DWORD *)(a3 + 8) = result;
  }
  v9 = *((_WORD *)a1 + 27);
  if ( v9 )
  {
    result = (unsigned int)result | 0x10;
    *(_WORD *)(a3 + 54) = v9;
    *(_DWORD *)(a3 + 8) = result;
  }
  return result;
}
