/*
 * XREFs of NvmeNamespaceGetHardwareIdsEx
 * Callers:
 *     NvmeNamespaceQueryIdIrp
 * Callees:
 *     __security_check_cookie
 *     RaFixupIds
 *     RaidAllocatePool
 *     RtlStringCchPrintfExW
 */

__int64 __fastcall NvmeNamespaceGetHardwareIdsEx(__int64 a1, wchar_t **a2)
{
  void *v2; // r9
  wchar_t *Pool; // rbx
  __int64 result; // rax
  __int64 v7; // rax
  unsigned __int16 *v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  __int128 *v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // rax
  NTSTATUS v14; // eax
  wchar_t *v15; // rcx
  size_t v16; // rdx
  NTSTATUS v17; // eax
  size_t v18; // rdx
  NTSTATUS v19; // eax
  unsigned int v20; // r10d
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+50h] [rbp-19h] BYREF
  size_t pcchRemaining; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v23[8]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v24; // [rsp+68h] [rbp-1h] BYREF
  char v25; // [rsp+70h] [rbp+7h]
  __int128 v26; // [rsp+78h] [rbp+Fh] BYREF
  __int128 v27; // [rsp+88h] [rbp+1Fh]
  __int64 v28; // [rsp+98h] [rbp+2Fh]
  char v29; // [rsp+A0h] [rbp+37h]

  *a2 = 0LL;
  v2 = *(void **)(a1 + 8);
  v23[4] = 0;
  v28 = 0LL;
  v29 = 0;
  v25 = 0;
  v26 = 0LL;
  v27 = 0LL;
  Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_PAGED, 0x2CEuLL, 0x49446152u, v2);
  if ( !Pool )
  {
    return 3221225495LL;
  }
  v7 = *(_QWORD *)(a1 + 16);
  pcchRemaining = 359LL;
  ppszDestEnd = Pool;
  v8 = *(unsigned __int16 **)(v7 + 592);
  v9 = *v8;
  v23[3] = `RaidHexFromUshort'::`2'::hexDigits[*v8 & 0xF];
  v23[2] = `RaidHexFromUshort'::`2'::hexDigits[(unsigned __int8)v9 >> 4];
  v23[1] = `RaidHexFromUshort'::`2'::hexDigits[((unsigned int)v9 >> 8) & 0xF];
  LOBYTE(v7) = `RaidHexFromUshort'::`2'::hexDigits[v9 >> 12];
  v10 = 40LL;
  v23[0] = v7;
  v11 = &v26;
  v26 = *(_OWORD *)(v8 + 12);
  v27 = *(_OWORD *)(v8 + 20);
  v28 = *((_QWORD *)v8 + 7);
  do
  {
    if ( *(_BYTE *)v11 == 32 )
    {
      *(_BYTE *)v11 = 0;
    }
    v11 = (__int128 *)((char *)v11 + 1);
    --v10;
  }
  while ( v10 );
  v12 = 8LL;
  v24 = *((_QWORD *)v8 + 8);
  v13 = &v24;
  do
  {
    if ( *(_BYTE *)v13 == 32 )
    {
      *(_BYTE *)v13 = 0;
    }
    v13 = (__int64 *)((char *)v13 + 1);
    --v12;
  }
  while ( v12 );
  v14 = RtlStringCchPrintfExW(
          Pool,
          0x167uLL,
          &ppszDestEnd,
          &pcchRemaining,
          0,
          L"NVME\\%hs_%8.8hs%40.40hs%8.8hs",
          "NVMeDisk",
          v23,
          &v26,
          &v24);
  v15 = ppszDestEnd + 1;
  v16 = pcchRemaining - 1;
  ++ppszDestEnd;
  --pcchRemaining;
  if ( v14 >= 0 )
  {
    v17 = RtlStringCchPrintfExW(
            v15,
            v16,
            &ppszDestEnd,
            &pcchRemaining,
            0,
            L"NVME\\%hs_%8.8hs%40.40hs",
            "NVMeDisk",
            v23,
            &v26);
    v15 = ppszDestEnd + 1;
    v18 = pcchRemaining - 1;
    ++ppszDestEnd;
    --pcchRemaining;
    if ( v17 >= 0 )
    {
      v19 = RtlStringCchPrintfExW(v15, v18, &ppszDestEnd, &pcchRemaining, 0, L"NVME\\%hs_%8.8hs", "NVMeDisk", v23);
      v15 = ppszDestEnd;
      if ( v19 >= 0 )
      {
        ++ppszDestEnd;
        RtlStringCchPrintfExW(ppszDestEnd, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0, L"%hs", "GenNvmeDisk");
        v15 = ppszDestEnd + 1;
      }
    }
  }
  *v15 = 0;
  RaFixupIds(Pool, 1, 0x167u);
  result = v20;
  *a2 = Pool;
  return result;
}
