/*
 * XREFs of NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x14027E03C
 * Callers:
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireResourceExclusive @ 0x14001D3C0 (NtfsAcquireResourceExclusive.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042B38 (McTemplateU0pp_EtwWriteTransfer.c)
 */

void __fastcall NtfsWaitForDeallocatedClustersToDrainAfterPrepare(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  struct _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct _ERESOURCE *v13; // rcx

  if ( *(_QWORD *)(a2 + 48) && !KeReadStateEvent((PRKEVENT)(a2 + 24)) )
  {
    v7 = *(_QWORD *)(a1 + 96);
    NtfsAcquireResourceExclusive(v6, *(_QWORD *)(v7 + 72), 1u);
    if ( KeReadStateEvent((PRKEVENT)(a2 + 24)) )
    {
      v12 = *(_QWORD *)(v7 + 72);
      if ( *(_WORD *)v12 == 1794 )
        v13 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL);
      else
        v13 = *(struct _ERESOURCE **)(v12 + 8);
      ExReleaseResourceLite(v13);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 56LL) |= 8u;
      v8 = *(_QWORD *)(v7 + 1584);
      if ( !v8 || v8 > *(_QWORD *)(a2 + 16) )
        *(_QWORD *)(v7 + 1584) = *(_QWORD *)(a2 + 16);
      v9 = *(_QWORD *)(v7 + 72);
      if ( *(_WORD *)v9 == 1794 )
        v10 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
      else
        v10 = *(struct _ERESOURCE **)(v9 + 8);
      ExReleaseResourceLite(v10);
      if ( *a3 )
      {
        NtfsReleaseVcb(a1, v7);
        *a3 = 0;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v11, &delnotify_c2801, *(_QWORD *)(a1 + 96), *(_QWORD *)(a2 + 48));
      }
      KeWaitForSingleObject((PVOID)(a2 + 24), Executive, 0, 0, 0LL);
    }
  }
}
