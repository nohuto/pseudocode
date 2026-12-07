/*
 * XREFs of NvmeNamespaceGetHardwareIds
 * Callers:
 *     NvmeNamespaceQueryIdIrp
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaFixupIds
 *     RaidAllocatePool
 *     RtlStringCchPrintfExW
 *     StorCopyNVMeFirmwareRevision
 */

__int64 __fastcall NvmeNamespaceGetHardwareIds(__int64 a1, wchar_t **a2)
{
  __int64 v3; // rax
  unsigned __int16 *v5; // rsi
  void *v6; // r9
  wchar_t *Pool; // rax
  wchar_t *v8; // rdi
  unsigned __int64 v9; // rdx
  NTSTATUS v10; // r10d
  const char *v11; // rax
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+50h] [rbp-69h] BYREF
  size_t pcchRemaining; // [rsp+58h] [rbp-61h] BYREF
  __int128 v15; // [rsp+60h] [rbp-59h] BYREF
  char v16; // [rsp+70h] [rbp-49h]
  __int128 v17; // [rsp+78h] [rbp-41h] BYREF
  char v18; // [rsp+88h] [rbp-31h]
  _OWORD v19[2]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-9h]

  v18 = 0;
  v3 = *(_QWORD *)(a1 + 16);
  v17 = 0LL;
  v5 = *(unsigned __int16 **)(v3 + 592);
  memset_0(v19, 0, 0x41uLL);
  v6 = *(void **)(a1 + 8);
  v16 = 0;
  v15 = 0LL;
  Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_PAGED, 0x2CEuLL, 0x49446152u, v6);
  v8 = Pool;
  if ( !Pool )
  {
    v10 = STATUS_NO_MEMORY;
    goto LABEL_16;
  }
  v9 = *v5;
  ppszDestEnd = Pool;
  pcchRemaining = 359LL;
  BYTE3(v15) = `RaidHexFromUshort'::`2'::hexDigits[v9 & 0xF];
  BYTE2(v15) = `RaidHexFromUshort'::`2'::hexDigits[(unsigned __int8)v9 >> 4];
  BYTE1(v15) = `RaidHexFromUshort'::`2'::hexDigits[((unsigned int)v9 >> 8) & 0xF];
  LOBYTE(v15) = `RaidHexFromUshort'::`2'::hexDigits[v9 >> 12];
  v19[0] = *(_OWORD *)(v5 + 12);
  v19[1] = *(_OWORD *)(v5 + 20);
  v20 = *((_QWORD *)v5 + 7);
  StorCopyNVMeFirmwareRevision((__int64)v5, (__int64)&v17, 0x11u);
  if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
  {
    v10 = RtlStringCchPrintfExW(
            v8,
            0x167uLL,
            &ppszDestEnd,
            &pcchRemaining,
            0,
            L"SCSI\\%hs%8.8hs%40.40hs%8.8hs",
            "Disk",
            "NVMe",
            v19,
            &v17);
    if ( v10 < 0 )
    {
      goto LABEL_16;
    }
    ++ppszDestEnd;
    --pcchRemaining;
    v10 = RtlStringCchPrintfExW(
            ppszDestEnd,
            pcchRemaining,
            &ppszDestEnd,
            &pcchRemaining,
            0,
            L"SCSI\\%hs%8.8hs%40.40hs",
            "Disk",
            "NVMe",
            v19);
    if ( v10 < 0 )
    {
      goto LABEL_16;
    }
    ++ppszDestEnd;
    --pcchRemaining;
    v10 = RtlStringCchPrintfExW(
            ppszDestEnd,
            pcchRemaining,
            &ppszDestEnd,
            &pcchRemaining,
            0,
            L"SCSI\\%hs%8.8hs",
            "Disk",
            "NVMe");
    if ( v10 < 0 )
    {
      goto LABEL_16;
    }
    ++ppszDestEnd;
    --pcchRemaining;
    v10 = RtlStringCchPrintfExW(
            ppszDestEnd,
            pcchRemaining,
            &ppszDestEnd,
            &pcchRemaining,
            0,
            L"SCSI\\%8.8hs%40.40hs%8.8hs",
            "NVMe",
            v19,
            &v17);
    if ( v10 < 0 )
    {
      goto LABEL_16;
    }
    ++ppszDestEnd;
    --pcchRemaining;
    v10 = RtlStringCchPrintfExW(
            ppszDestEnd,
            pcchRemaining,
            &ppszDestEnd,
            &pcchRemaining,
            0,
            L"%8.8hs%40.40hs%8.8hs",
            "NVMe",
            v19,
            &v17);
    if ( v10 < 0 )
    {
      goto LABEL_16;
    }
    v11 = "GenDisk";
  }
  else
  {
    v10 = RtlStringCchPrintfExW(
            v8,
            0x167uLL,
            &ppszDestEnd,
            &pcchRemaining,
            0,
            L"NVME\\%hs%8.8hs%40.40hs%8.8hs",
            "Disk",
            &v15,
            v19,
            &v17);
    if ( v10 < 0 )
    {
      goto LABEL_16;
    }
    ++ppszDestEnd;
    --pcchRemaining;
    v10 = RtlStringCchPrintfExW(
            ppszDestEnd,
            pcchRemaining,
            &ppszDestEnd,
            &pcchRemaining,
            0,
            L"NVME\\%hs%8.8hs%40.40hs",
            "Disk",
            &v15,
            v19);
    if ( v10 < 0 )
    {
      goto LABEL_16;
    }
    ++ppszDestEnd;
    --pcchRemaining;
    v10 = RtlStringCchPrintfExW(
            ppszDestEnd,
            pcchRemaining,
            &ppszDestEnd,
            &pcchRemaining,
            0,
            L"NVME\\%hs%8.8hs",
            "Disk",
            &v15);
    if ( v10 < 0 )
    {
      goto LABEL_16;
    }
    v11 = "NVMeDisk";
  }
  ++ppszDestEnd;
  v10 = RtlStringCchPrintfExW(ppszDestEnd, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0, L"%hs", v11);
  if ( v10 >= 0 )
  {
    ppszDestEnd[1] = 0;
    RaFixupIds(v8, 1, 0x167u);
  }
LABEL_16:
  *a2 = v8;
  return (unsigned int)v10;
}
