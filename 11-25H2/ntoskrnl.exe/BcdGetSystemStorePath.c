/*
 * XREFs of BcdGetSystemStorePath
 * Callers:
 *     BiLoadSystemStore
 * Callees:
 *     BiGetFirmwareType
 *     BiGetSystemPartition
 *     BiLogMessage
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlIsStateSeparationEnabled
 *     wcscat_s
 *     wcscpy_s
 */

NTSTATUS BcdGetSystemStorePath(PWSTR *BcdSystemStorePath)
{
  wchar_t *Pool2; // rdi
  wchar_t *v3; // rsi
  int FirmwareType; // edx
  BOOLEAN IsStateSeparationEnabled; // bp
  rsize_t v6; // rbx
  NTSTATUS v7; // ebx
  const wchar_t *v8; // r8
  int v9; // edx
  const wchar_t *v10; // rbp
  int SystemPartition; // eax
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // r14d
  wchar_t *v15; // rax
  wchar_t *Src; // [rsp+58h] [rbp+10h] BYREF
  __int64 v18; // [rsp+60h] [rbp+18h] BYREF

  v18 = 0LL;
  Pool2 = 0LL;
  Src = 0LL;
  v3 = 0LL;
  FirmwareType = BiGetFirmwareType(&v18);
  if ( (v18 & 0x10000) != 0 )
  {
    IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
    v6 = IsStateSeparationEnabled != 0 ? 44LL : 36LL;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 2 * v6, 'KDCB');
    if ( !Pool2 )
    {
      return STATUS_NO_MEMORY;
    }
    v8 = L"\\OSDataRoot\\Windows\\";
    if ( !IsStateSeparationEnabled )
    {
      v8 = L"\\SystemRoot\\";
    }
    wcscpy_s(Pool2, v6, v8);
    wcscat_s(Pool2, v6, L"system32\\config\\BootBCD");
    BiLogMessage(2LL, (__int64)L"Using cached BCD path: %s", (__int64)Pool2);
    v7 = 0;
    goto LABEL_20;
  }
  v9 = FirmwareType - 1;
  if ( v9 )
  {
    if ( (unsigned int)(v9 - 1) >= 2 )
    {
      v7 = STATUS_NOT_SUPPORTED;
      BiLogMessage(4LL, (__int64)L"Failed to get system store path. Status: %x", 3221225659LL);
      return v7;
    }
    v10 = L"\\EFI\\Microsoft\\Boot\\BCD";
    BiLogMessage(2LL, (__int64)L"System store path: %s", (__int64)L"\\EFI\\Microsoft\\Boot\\BCD");
  }
  else
  {
    v10 = L"\\Boot\\BCD";
    BiLogMessage(2LL, (__int64)L"System store path: %s", (__int64)L"\\Boot\\BCD");
  }
  SystemPartition = BiGetSystemPartition(&Src);
  v7 = SystemPartition;
  if ( SystemPartition >= 0 )
  {
    v3 = Src;
    BiLogMessage(2LL, (__int64)L"System partition: %s", (__int64)Src);
    v12 = -1LL;
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( v3[v13] );
    do
    {
      ++v12;
    }
    while ( v10[v12] );
    v14 = v13 + v12 + 1;
    v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 2LL * v14, 'KDCB');
    Pool2 = v15;
    if ( v15 )
    {
      wcscpy_s(v15, v14, v3);
      wcscat_s(Pool2, v14, v10);
LABEL_20:
      *BcdSystemStorePath = Pool2;
      goto LABEL_21;
    }
    v7 = STATUS_NO_MEMORY;
  }
  else
  {
    BiLogMessage(4LL, (__int64)L"Failed to get system partition. Status: %x", (unsigned int)SystemPartition);
    v3 = Src;
  }
LABEL_21:
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'KDCB');
  }
  if ( v7 < 0 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'KDCB');
  }
  return v7;
}
