/*
 * XREFs of IppSegmentUsoPacket @ 0x1400C8BE4
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 * Callees:
 *     SegLibCreateMultiNbNblUsoClone @ 0x1400C6F10 (SegLibCreateMultiNbNblUsoClone.c)
 */

__int64 __fastcall IppSegmentUsoPacket(int *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  char v5; // r15
  __int64 v6; // rax
  __int64 v7; // r8
  char v8; // al
  __int64 v9; // r8
  int MultiNbNblUsoClone; // r14d
  __int64 v11; // rbx
  char *v12; // rax
  __int64 v13; // rcx
  int v15; // [rsp+28h] [rbp-58h]
  int v16; // [rsp+30h] [rbp-50h]
  int v17; // [rsp+38h] [rbp-48h]
  __int64 v18[2]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v19; // [rsp+70h] [rbp-10h]
  __int64 v20; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+38h] BYREF

  v21 = 0LL;
  LODWORD(v20) = 0;
  v4 = *(_QWORD *)(a2 + 8);
  *(_OWORD *)v18 = 0LL;
  v5 = 1;
  v6 = *(_QWORD *)(a2 + 216);
  v19 = 0LL;
  v7 = *(_QWORD *)(v6 + 8);
  if ( (*(_BYTE *)(v7 + 394) & 0x10) != 0
    && (v8 = *(_BYTE *)(v7 + 128), (v8 & 4) != 0)
    && (a1 != &Ipv4Global || (v8 & 1) != 0) )
  {
    v9 = *(unsigned int *)(v4 + 320);
    LOWORD(v18[0]) = 2;
    BYTE11(v19) = 0;
  }
  else
  {
    v9 = *(unsigned int *)(v4 + 320);
    v5 = 0;
    BYTE11(v19) = 1;
    LOWORD(v18[0]) = 2;
    BYTE10(v19) = a1 != &Ipv4Global;
    WORD4(v19) = ((unsigned int)v9 >> 20) & 0x3FF;
  }
  LODWORD(v9) = v9 & 0x7FFFFFFF;
  *(_DWORD *)(v4 + 320) = v9 | (&Ipv4Global != a1 ? 0x80000000 : 0);
  MultiNbNblUsoClone = SegLibCreateMultiNbNblUsoClone(
                         (__int64)&IppSegLibContext,
                         *(struct _NET_BUFFER_LIST **)(a2 + 8),
                         v9,
                         0,
                         (__int16 *)v18,
                         v15,
                         v16,
                         v17,
                         *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 216) + 8LL) + 130LL),
                         (__int64)&v21,
                         (__int64)&v20);
  if ( MultiNbNblUsoClone >= 0 )
  {
    LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = v21;
    NetioInitializeNetBufferListContextPrimitive(
      v21,
      *(_QWORD *)(a2 + 8),
      IppSegmentedNblCompletionRoutine,
      (unsigned int)v20);
    NetioDereferenceNetBufferList(*(_QWORD *)(a2 + 8), 0LL);
    v12 = (char *)TcpipGlobalCounters;
    v13 = 320 * v2;
    *(_QWORD *)(a2 + 8) = v11;
    if ( v5 )
      ++*(_QWORD *)&v12[v13 + 264];
    else
      ++*(_QWORD *)&v12[v13 + 272];
  }
  return (unsigned int)MultiNbNblUsoClone;
}
