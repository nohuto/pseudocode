/*
 * XREFs of IppFillChecksumAtOffset @ 0x1400C4180
 * Callers:
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BE18 (RawSendMessagesOnPathCreation.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1400C2E30 (IppComputeChecksumForLoopbackPacket.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1400EAB20 (IppRebuildUpperLayerProtocolChecksum.c)
 *     IppFixupDatagramForUsoInjection @ 0x140127D44 (IppFixupDatagramForUsoInjection.c)
 * Callees:
 *     <none>
 */

char *__fastcall IppFillChecksumAtOffset(__int16 a1, unsigned __int16 a2, __int64 a3)
{
  int v3; // r10d
  __int16 v4; // r11
  __int64 v5; // rcx
  __int64 v7; // rbx
  char *result; // rax
  __int64 v9; // rdx
  char *v10; // rcx
  __int16 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v11 = a1;
  v3 = *(_DWORD *)(a3 + 16);
  v4 = a1;
  v5 = *(_QWORD *)(a3 + 8);
  v7 = a2;
  if ( *(_DWORD *)(v5 + 40) - v3 < (unsigned int)a2 + 2
    || ((*(_BYTE *)(v5 + 10) & 5) == 0
      ? (char *)(result = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u), v4 = v11)
      : (result = *(char **)(v5 + 24)),
        v9 = *(unsigned int *)(a3 + 16),
        v3 = *(_DWORD *)(a3 + 16),
        v10 = &result[v9],
        (((_BYTE)result + (_BYTE)v9) & 1) != 0) )
  {
    LODWORD(v9) = v3;
  }
  else if ( v10 )
  {
    *(_WORD *)&v10[v7] = v4;
    return result;
  }
  v12 = 0LL;
  return (char *)RtlCopyBufferToMdl(&v11, *(_QWORD *)(a3 + 8), (unsigned int)(v7 + v9), 2LL, &v12);
}
