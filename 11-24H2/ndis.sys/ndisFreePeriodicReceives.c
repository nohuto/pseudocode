/*
 * XREFs of ndisFreePeriodicReceives
 * Callers:
 *     ndisMPeriodicReceivesResources
 * Callees:
 *     NdisFreeNetBufferList
 */

void __fastcall ndisFreePeriodicReceives(PNET_BUFFER_LIST NetBufferList)
{
  PNET_BUFFER_LIST v1; // rbx
  _NET_BUFFER *FirstNetBuffer; // rax
  _NET_BUFFER_LIST *Alignment; // rbp
  _NPAGED_LOOKASIDE_LIST *v4; // rsi
  _MDL *CurrentMdl; // rdi

  if ( NetBufferList )
  {
    v1 = NetBufferList;
    do
    {
      FirstNetBuffer = v1->FirstNetBuffer;
      Alignment = (_NET_BUFFER_LIST *)v1->Link.Alignment;
      v4 = (_NPAGED_LOOKASIDE_LIST *)v1->MiniportReserved[1];
      v1->Link.Alignment = 0LL;
      CurrentMdl = FirstNetBuffer->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 0x20) != 0 )
      {
        MmUnmapLockedPages(CurrentMdl->MappedSystemVa, FirstNetBuffer->CurrentMdl);
      }
      if ( v4 )
      {
        ExFreeToNPagedLookasideList(v4, CurrentMdl);
      }
      else
      {
        ExFreePoolWithTag(CurrentMdl, 0);
      }
      NdisFreeNetBufferList(v1);
      v1 = Alignment;
    }
    while ( Alignment );
  }
}
