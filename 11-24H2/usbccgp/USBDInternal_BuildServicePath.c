/*
 * XREFs of USBDInternal_BuildServicePath @ 0x14000D570
 * Callers:
 *     USBDInternal_QueryUsbVerifierSettings @ 0x14000D1FC (USBDInternal_QueryUsbVerifierSettings.c)
 * Callees:
 *     RtlStringCbCatW @ 0x140014D58 (RtlStringCbCatW.c)
 *     memmove @ 0x1400150C0 (memmove.c)
 *     memset @ 0x1400153C0 (memset.c)
 */

__int64 __fastcall USBDInternal_BuildServicePath(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  void *v3; // rdi
  unsigned int v5; // ebx
  const void *v6; // rbp
  unsigned int v7; // ebx
  unsigned int v8; // esi
  PVOID PoolWithTag; // rax
  NTSTRSAFE_PCWSTR v10; // r8
  NTSTATUS v11; // eax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  if ( *(_WORD *)(v2 + 56) > 0x10u && RtlCompareMemory(*(const void **)(v2 + 64), L"\\Driver\\", 0x10uLL) == 16 )
  {
    v6 = (const void *)(*(_QWORD *)(v2 + 64) + 16LL);
    v7 = *(unsigned __int16 *)(v2 + 56) - 16;
    v8 = v7 + 24;
    PoolWithTag = ExAllocatePoolWithTag(PoolType, v7 + 24, 0x43627355u);
    v3 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v7 + 24);
      memmove(v3, v6, v7);
      v11 = RtlStringCbCatW((NTSTRSAFE_PWSTR)v3, v7 + 24, v10);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = 0;
      }
      else
      {
        if ( g_EnableDbgPrints )
          DbgPrintEx(0x4Du, 0, "RtlStringCchCatW failed with status 0x%x", v11);
        ExFreePoolWithTag(v3, 0x43627355u);
        v3 = 0LL;
      }
    }
    else
    {
      v5 = -1073741670;
      if ( g_EnableDbgPrints )
        DbgPrintEx(0x4Du, 0, "Couldnt allocate servicePath of size %d\n", v8);
    }
  }
  else
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "Unexpected Driver name, Drvobj 0x%p\n", (const void *)v2);
    v5 = -1073741595;
  }
  result = v5;
  *a2 = v3;
  return result;
}
