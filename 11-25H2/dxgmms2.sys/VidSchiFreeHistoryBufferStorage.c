/*
 * XREFs of ?VidSchiFreeHistoryBufferStorage@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 * Callers:
 *     VidSchiDiscardQueuePacket
 *     VidSchiProcessDpcCompletedPacket
 * Callees:
 *     <none>
 */

void __fastcall VidSchiFreeHistoryBufferStorage(struct _VIDSCH_QUEUE_PACKET *a1)
{
  char *v2; // rcx
  char *v3; // rcx

  v2 = (char *)*((_QWORD *)a1 + 36);
  if ( v2 != (char *)a1 + 224 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  v3 = (char *)*((_QWORD *)a1 + 137);
  if ( v3 != (char *)a1 + 192 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  *((_QWORD *)a1 + 36) = 0LL;
  *((_QWORD *)a1 + 137) = 0LL;
}
