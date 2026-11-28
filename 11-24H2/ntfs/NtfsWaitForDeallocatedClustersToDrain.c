/*
 * XREFs of NtfsWaitForDeallocatedClustersToDrain @ 0x1400CE848
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFlushAllTrimHintsSynchronous @ 0x140046A00 (NtfsFlushAllTrimHintsSynchronous.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x14001D3C0 (NtfsAcquireResourceExclusive.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F96C (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x14026868C (NtfsIsAnyFrozenDeallocatedClusters.c)
 */

void __fastcall NtfsWaitForDeallocatedClustersToDrain(__int64 a1, unsigned __int8 a2)
{
  char IsAnyFrozenDeallocatedClusters; // al
  void *v5; // rdi
  __int64 v6; // rcx
  struct _ERESOURCE *v7; // rcx
  __int64 v8; // rcx
  const EVENT_DESCRIPTOR *v9; // rdx
  __int64 v10; // rcx
  struct _ERESOURCE *v11; // rcx
  __int64 v12; // rcx
  struct _ERESOURCE *v13; // rcx
  __int64 v14; // rcx

  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
    McTemplateU0pd_EtwWriteTransfer(a1, &delnotify_c2490, a1, a2);
  NtfsAcquireResourceExclusive(a1, *(_QWORD *)(a1 + 72), 1u);
  IsAnyFrozenDeallocatedClusters = NtfsIsAnyFrozenDeallocatedClusters(a1);
  if ( a2 )
  {
    if ( IsAnyFrozenDeallocatedClusters )
    {
      v5 = (void *)(a1 + 1816);
      KeClearEvent((PRKEVENT)(a1 + 1816));
      v6 = *(_QWORD *)(a1 + 72);
      if ( *(_WORD *)v6 == 1794 )
        v7 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 104) + 64LL);
      else
        v7 = *(struct _ERESOURCE **)(v6 + 8);
      ExReleaseResourceLite(v7);
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) == 0 )
        goto LABEL_21;
      v9 = (const EVENT_DESCRIPTOR *)&delnotify_c2513;
LABEL_20:
      McTemplateU0p_EtwWriteTransfer(v8, v9, a1);
LABEL_21:
      KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
      goto LABEL_24;
    }
  }
  else if ( IsAnyFrozenDeallocatedClusters )
  {
    v5 = (void *)(a1 + 1840);
    if ( !*(_DWORD *)(a1 + 1516) )
    {
      *(_DWORD *)(a1 + 1516) = *(_DWORD *)(a1 + 1512);
      KeClearEvent((PRKEVENT)(a1 + 1840));
    }
    v12 = *(_QWORD *)(a1 + 72);
    if ( *(_WORD *)v12 == 1794 )
      v13 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL);
    else
      v13 = *(struct _ERESOURCE **)(v12 + 8);
    ExReleaseResourceLite(v13);
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) == 0 )
      goto LABEL_21;
    v9 = (const EVENT_DESCRIPTOR *)&delnotify_c2551;
    goto LABEL_20;
  }
  v10 = *(_QWORD *)(a1 + 72);
  if ( *(_WORD *)v10 == 1794 )
    v11 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
  else
    v11 = *(struct _ERESOURCE **)(v10 + 8);
  ExReleaseResourceLite(v11);
LABEL_24:
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
    McTemplateU0p_EtwWriteTransfer(v14, &delnotify_c2569, a1);
}
