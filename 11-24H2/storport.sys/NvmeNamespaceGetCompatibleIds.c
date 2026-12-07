/*
 * XREFs of NvmeNamespaceGetCompatibleIds
 * Callers:
 *     NvmeNamespaceQueryIdIrp
 * Callees:
 *     RaFixupIds
 *     RaidAllocatePool
 *     RtlStringCchPrintfExW
 */

__int64 __fastcall NvmeNamespaceGetCompatibleIds(__int64 a1, wchar_t **a2)
{
  wchar_t *Pool; // rax
  wchar_t *v5; // rbx
  bool v6; // zf
  NTSTATUS v7; // r10d
  NTSTATUS v8; // eax
  wchar_t *v9; // rcx
  size_t v10; // r11
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+70h] [rbp+30h] BYREF
  size_t pcchRemaining; // [rsp+78h] [rbp+38h] BYREF

  Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_PAGED, 0x4CuLL, 0x49446152u, *(void **)(a1 + 8));
  v5 = Pool;
  if ( !Pool )
  {
    v7 = STATUS_NO_MEMORY;
    goto LABEL_18;
  }
  v6 = (*(_BYTE *)(a1 + 112) & 4) == 0;
  ppszDestEnd = Pool;
  pcchRemaining = 38LL;
  if ( v6 )
  {
    v7 = RtlStringCchPrintfExW(Pool, 0x26uLL, &ppszDestEnd, &pcchRemaining, 0, L"NVME\\%hs", "Disk");
    if ( v7 < 0
      || (++ppszDestEnd,
          --pcchRemaining,
          v7 = RtlStringCchPrintfExW(ppszDestEnd, pcchRemaining, &ppszDestEnd, &pcchRemaining, 0, L"NVME\\%hs", "RAW"),
          v7 < 0) )
    {
      v9 = ppszDestEnd;
      v10 = pcchRemaining;
    }
    else
    {
      v9 = ++ppszDestEnd;
      v10 = pcchRemaining - 1;
    }
    if ( (*(_BYTE *)(a1 + 200) & 1) != 0 )
    {
      if ( v7 >= 0 )
      {
        goto LABEL_16;
      }
      goto LABEL_18;
    }
    if ( v7 < 0 )
    {
      goto LABEL_18;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 592LL) + 256LL) & 1) == 0 )
    {
      goto LABEL_16;
    }
    v8 = RtlStringCchPrintfExW(v9, v10, &ppszDestEnd, &pcchRemaining, 0, L"%hs", "Disk1667");
  }
  else
  {
    v7 = RtlStringCchPrintfExW(Pool, 0x26uLL, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\%hs", "Disk");
    if ( v7 < 0 )
    {
      goto LABEL_18;
    }
    ++ppszDestEnd;
    v8 = RtlStringCchPrintfExW(ppszDestEnd, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\%hs", "RAW");
  }
  v7 = v8;
  if ( v8 >= 0 )
  {
    v9 = ppszDestEnd + 1;
LABEL_16:
    *v9 = 0;
    RaFixupIds(v5, 1, 0x26u);
  }
LABEL_18:
  *a2 = v5;
  return (unsigned int)v7;
}
