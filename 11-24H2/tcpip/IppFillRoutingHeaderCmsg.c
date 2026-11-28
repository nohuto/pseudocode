/*
 * XREFs of IppFillRoutingHeaderCmsg @ 0x1401343D8
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x14007E584 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFillRoutingHeaderCmsg(int a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  __int64 v6; // r15
  unsigned int v7; // edi
  __int64 v9; // r13
  unsigned int v11; // ebx
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v6 = *a3;
  v7 = (*(_DWORD *)(a2 + 316) + 23) & 0xFFFFFFF8;
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  v12 = 0LL;
  if ( *a4 < v7 )
    return 3221225507LL;
  *(_DWORD *)(v6 + 8) = a1;
  *(_DWORD *)(v6 + 12) = 32;
  *(_QWORD *)v6 = *(unsigned int *)(a2 + 316) + 16LL;
  v11 = *(_DWORD *)(a2 + 48) - *(unsigned __int8 *)(a2 + 312);
  NetioRetreatNetBufferList(*(_QWORD *)(a2 + 8), v11, 0LL);
  RtlCopyMdlToBuffer(*(_QWORD *)(v9 + 8), *(unsigned int *)(v9 + 16), v6 + 16, *(unsigned int *)(a2 + 316), &v12);
  NetioAdvanceNetBufferList(*(_QWORD *)(a2 + 8), v11);
  *a4 -= v7;
  *a3 += v7;
  return 0LL;
}
