/*
 * XREFs of NtfsFreeIoContext @ 0x1400033D0
 * Callers:
 *     NtfsFsdWrite @ 0x140004710 (NtfsFsdWrite.c)
 *     NtfsWriteOplockPrePostIrp @ 0x140056B10 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 *     NtfsWriteBytes @ 0x1402146E8 (NtfsWriteBytes.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadRawEncrypted @ 0x1402944C4 (NtfsReadRawEncrypted.c)
 *     NtfsReadFromPlex @ 0x140299B20 (NtfsReadFromPlex.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeIoContext(__int64 a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rdi
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  void *v7; // rcx

  if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
  {
    if ( (**(_DWORD **)(a1 + 200) & 0x1000) != 0 )
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 11784LL) + 32LL));
    v2 = *(_QWORD *)(a1 + 200);
    v3 = *(_QWORD **)(v2 + 32);
    if ( v3 )
    {
      v6 = *v3;
      if ( *v3 )
      {
        if ( (*(_BYTE *)(v6 + 10) & 1) != 0 )
        {
          *(_QWORD *)(v6 + 32) = v3[1];
          MmUnmapLockedPages(*(PVOID *)(*v3 + 24LL), (PMDL)*v3);
        }
        IoFreeMdl((PMDL)*v3);
        *v3 = 0LL;
      }
      v7 = (void *)v3[1];
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0);
        v3[1] = 0LL;
      }
      ExFreeToLookasideListEx(&NtfsAlignedMdlContextLookasideList, v3);
      *(_QWORD *)(v2 + 32) = 0LL;
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 200);
      v5 = *(unsigned int *)(v4 - 8);
      if ( (unsigned int)v5 >= NtfsNumberProcessors )
        v5 = (unsigned int)v5 % NtfsNumberProcessors;
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList + 96 * v5), (PVOID)(v4 - 8));
    }
    *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
    *(_QWORD *)(a1 + 200) = 0LL;
  }
}
