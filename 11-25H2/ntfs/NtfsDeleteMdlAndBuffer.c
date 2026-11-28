/*
 * XREFs of NtfsDeleteMdlAndBuffer @ 0x14001B500
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x140015A50 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x140016490 (NtfsPlanComplexIoRuns.c)
 *     NtfsPrepareComplexBuffers @ 0x140017DB0 (NtfsPrepareComplexBuffers.c)
 *     NtfsAllocateCompressionBuffer @ 0x14001A290 (NtfsAllocateCompressionBuffer.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x14001AD38 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPurgeKernelEA @ 0x1401D6F7C (NtfsPurgeKernelEA.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsCreateMdlAndBuffer @ 0x1402462D4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rax
  __int64 v7; // rax

  if ( a2 )
  {
    if ( a2 != qword_140099C40 && a2 != qword_140099C58 && a2 != qword_140099C70 && a2 != qword_140099C88 )
    {
      v7 = *(_QWORD *)(a1 + 5512);
      if ( a2 != *(_QWORD *)(v7 + 136) || v7 == -128 )
      {
        if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
          MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
        IoFreeMdl((PMDL)a2);
      }
    }
  }
  if ( a3 )
  {
    if ( a3 == (void *)qword_140099C38 || a3 == (void *)qword_140099C50 || a3 == (void *)qword_140099C80 )
    {
      if ( !--dword_140099BF8 )
        _InterlockedExchange64(&qword_140099B80, 0LL);
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 5512);
      if ( a3 == *(void **)(v6 + 128) )
        _InterlockedExchange64((volatile __int64 *)(v6 + 8), 0LL);
      else
        ExFreePoolWithTag(a3, 0);
    }
  }
}
