/*
 * XREFs of ?ndisParseReceivedNBL@@YAEW4_NDIS_MEDIUM@@PEBU_NET_BUFFER_LIST@@PEAGPEAE@Z
 * Callers:
 *     ?ndisNblVerifyRxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKKPEBU_NDIS_OBJECT_HEADER@@W4_NDIS_MEDIUM@@@Z
 * Callees:
 *     <none>
 */

char __fastcall ndisParseReceivedNBL(
        enum _NDIS_MEDIUM a1,
        const struct _NET_BUFFER_LIST *a2,
        unsigned __int16 *a3,
        unsigned __int8 *a4)
{
  unsigned __int8 v4; // r10
  _NET_BUFFER *FirstNetBuffer; // rax
  _MDL *CurrentMdl; // rcx
  unsigned int ByteCount; // ebx
  __int64 CurrentMdlOffset; // rdi
  unsigned int v11; // ebp
  char *MappedSystemVa; // rdx
  char *v13; // rdx
  unsigned __int16 v14; // ax
  char v15; // cl
  unsigned __int16 v17; // [rsp+20h] [rbp-28h]
  unsigned __int16 v18; // [rsp+50h] [rbp+8h]

  v4 = 0;
  if ( a1 )
  {
    v14 = (unsigned __int16)a2->NetBufferListInfo[7];
    v4 = 1;
    v15 = 1;
LABEL_11:
    *a3 = v14;
LABEL_12:
    *a4 = v4;
    return v15;
  }
  FirstNetBuffer = a2->FirstNetBuffer;
  CurrentMdl = FirstNetBuffer->CurrentMdl;
  if ( !CurrentMdl
    || (ByteCount = CurrentMdl->ByteCount, ByteCount < 0xE)
    || (CurrentMdlOffset = FirstNetBuffer->CurrentMdlOffset, ByteCount <= (unsigned int)CurrentMdlOffset)
    || (v11 = ByteCount - CurrentMdlOffset, ByteCount - (unsigned int)CurrentMdlOffset < 0xE) )
  {
    v15 = 0;
    goto LABEL_12;
  }
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPages(CurrentMdl, 0);
  }
  v13 = &MappedSystemVa[CurrentMdlOffset];
  HIBYTE(v17) = v13[12];
  LOBYTE(v17) = v13[13];
  v18 = *((_WORD *)v13 + 6);
  if ( v17 > 0x600u )
  {
    if ( v17 == 0x8100 )
    {
      if ( ByteCount < 0x12 || v11 < 0x12 )
      {
        v15 = 0;
        v4 = 0;
        goto LABEL_12;
      }
      v18 = *((_WORD *)v13 + 8);
    }
    v14 = v18;
    v4 = 1;
    v15 = 1;
    goto LABEL_11;
  }
  if ( v11 >= 0x16 )
  {
    v4 = 0;
    v15 = 1;
    if ( v13[14] != -86 || v13[15] != -86 || v13[16] != 3 )
    {
      goto LABEL_12;
    }
    v14 = *((_WORD *)v13 + 10);
    v4 = 1;
    goto LABEL_11;
  }
  *a4 = 0;
  return 0;
}
