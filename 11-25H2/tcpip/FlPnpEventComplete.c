/*
 * XREFs of FlPnpEventComplete @ 0x14019A540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlPnpEventComplete(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( *(_BYTE *)(v2 + 80) )
    NdisCompleteNetPnPEvent(
      *(NDIS_HANDLE *)(*(_QWORD *)(v2 + 72) + 1200LL),
      (PNET_PNP_EVENT_NOTIFICATION)(a1[1] - 8),
      *((_DWORD *)a1 + 4));
}
