/*
 * XREFs of IppInspectFillRedirectRecordsCmsg @ 0x14015D51C
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x14007E584 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     AleRedirectRecordsSerializeToBuffer @ 0x140136E90 (AleRedirectRecordsSerializeToBuffer.c)
 */

__int64 __fastcall IppInspectFillRedirectRecordsCmsg(int a1, NET_BUFFER_LIST *a2, __int64 *a3, int *a4)
{
  int v4; // eax
  __int64 v6; // rdi
  unsigned int v10; // ebp
  int v11; // ebx
  unsigned int v12; // ebx
  UINT64 context; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v4 = *a4;
  v6 = *a3;
  if ( (unsigned int)*a4 < 0x10 )
    return 3221225507LL;
  context = 0LL;
  v10 = v4 - 16;
  v11 = v6 + 16;
  if ( FwpsNetBufferListRetrieveContext0(a2, 5uLL, 0, 0, &context) == -1073741275 )
    goto LABEL_6;
  v14 = 0LL;
  if ( !AleRedirectRecordsSerializeToBuffer(context, (_QWORD *)(v6 + 16), v10, &v14) )
  {
    v11 += v14;
LABEL_6:
    *(_DWORD *)(v6 + 8) = a1;
    v12 = v11 - v6 - 16;
    *(_DWORD *)(v6 + 12) = 60;
    *(_QWORD *)v6 = v12 + 16LL;
    *a3 += (v12 + 7 + 16LL) & 0xFFFFFFFFFFFFFFF8uLL;
    *a4 -= (v12 + 23) & 0xFFFFFFF8;
    return 0LL;
  }
  return 3221225473LL;
}
