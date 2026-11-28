/*
 * XREFs of NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1402684B8
 * Callers:
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x14001D3C0 (NtfsAcquireResourceExclusive.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F96C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042B38 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x14026868C (NtfsIsAnyFrozenDeallocatedClusters.c)
 */

NTSTATUS __fastcall NtfsPrepareToWaitForDeallocatedClustersToDrain(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 *v6; // rax
  int v7; // ecx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  _QWORD *i; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct _ERESOURCE *v17; // rcx
  NTSTATUS result; // eax

  v3 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c2608, v3);
  }
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  KeInitializeEvent((PRKEVENT)(a2 + 24), NotificationEvent, 0);
  NtfsAcquireResourceExclusive(v5, *(_QWORD *)(v3 + 72), 1u);
  if ( (unsigned __int8)NtfsIsAnyFrozenDeallocatedClusters(v3) )
  {
    v6 = *(__int64 **)(v3 + 1608);
    while ( 1 )
    {
      v7 = *((_DWORD *)v6 + 14);
      if ( (v7 & 1) != 0 )
        break;
      v6 = (__int64 *)*v6;
      if ( v6 == (__int64 *)(v3 + 1608) )
        goto LABEL_10;
    }
    *((_DWORD *)v6 + 14) = v7 | 4;
    *(_QWORD *)(a2 + 48) = v6;
LABEL_10:
    v8 = (_QWORD *)(v3 + 1592);
    v9 = MEMORY[0xFFFFF78000000320] + NtfsMaxWaitTimeForDeallocatedClustersInTrim;
    *(_QWORD *)(a2 + 16) = MEMORY[0xFFFFF78000000320] + NtfsMaxWaitTimeForDeallocatedClustersInTrim;
    for ( i = *(_QWORD **)(v3 + 1600); ; i = (_QWORD *)i[1] )
    {
      if ( i == v8 )
        goto LABEL_16;
      if ( i[2] <= v9 )
        break;
    }
    v11 = *i;
    if ( *(_QWORD **)(*i + 8LL) != i )
LABEL_18:
      __fastfail(3u);
    *(_QWORD *)a2 = v11;
    *(_QWORD *)(a2 + 8) = i;
    *(_QWORD *)(v11 + 8) = a2;
    *i = a2;
LABEL_16:
    if ( !*(_QWORD *)a2 )
    {
      v12 = *(_QWORD **)(v3 + 1600);
      if ( (_QWORD *)*v12 != v8 )
        goto LABEL_18;
      *(_QWORD *)a2 = v8;
      *(_QWORD *)(a2 + 8) = v12;
      *v12 = a2;
      *(_QWORD *)(v3 + 1600) = a2;
    }
    v13 = *(_QWORD *)(v3 + 72);
    *(_BYTE *)(v3 + 1545) = 1;
    if ( *(_WORD *)v13 == 1794 )
      v14 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
    else
      v14 = *(struct _ERESOURCE **)(v13 + 8);
    ExReleaseResourceLite(v14);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v15, &delnotify_c2694, v3, *(_QWORD *)(a2 + 48));
    }
  }
  else
  {
    v16 = *(_QWORD *)(v3 + 72);
    if ( *(_WORD *)v16 == 1794 )
      v17 = (struct _ERESOURCE *)(*(_QWORD *)(v16 + 104) + 64LL);
    else
      v17 = *(struct _ERESOURCE **)(v16 + 8);
    ExReleaseResourceLite(v17);
  }
  result = 16;
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
  {
    return McTemplateU0p_EtwWriteTransfer(v15, &delnotify_c2705, v3);
  }
  return result;
}
