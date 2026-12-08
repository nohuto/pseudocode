/*
 * XREFs of NtfsDeleteMdlAndBuffer
 * Callers:
 *     NtfsAllocateCompressionBuffer
 *     NtfsCreateMdlAndBuffer
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsPlanComplexIoRuns
 *     NtfsPrepareComplexBuffers
 *     NtfsPrepareSimpleBuffers
 *     NtfsPurgeKernelEA
 *     NtfsZeroEndOfSectorNonCached
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, PMDL a2, void *a3)
{
  __int64 v6; // rax
  __int64 v7; // rax

  if ( a2 )
  {
    if ( a2 != (PMDL)qword_140099C80
      && a2 != (PMDL)qword_140099C98
      && a2 != (PMDL)qword_140099CB0
      && a2 != (PMDL)qword_140099CC8 )
    {
      v7 = *(_QWORD *)(a1 + 5512);
      if ( a2 != *(PMDL *)(v7 + 136) || v7 == -128 )
      {
        if ( (a2->MdlFlags & 1) != 0 )
        {
          MmUnmapLockedPages(a2->MappedSystemVa, a2);
        }
        IoFreeMdl(a2);
      }
    }
  }
  if ( a3 )
  {
    if ( a3 == (void *)qword_140099C78 || a3 == (void *)qword_140099C90 || a3 == (void *)qword_140099CC0 )
    {
      if ( !--dword_140099C38 )
      {
        _InterlockedExchange64(&qword_140099BC0, 0LL);
      }
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 5512);
      if ( a3 == *(void **)(v6 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v6 + 8), 0LL);
      }
      else
      {
        ExFreePoolWithTag(a3, 0);
      }
    }
  }
}
