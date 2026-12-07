/*
 * XREFs of USBDInternal_BuildServicePath
 * Callers:
 *     USBDInternal_QueryUsbVerifierSettings
 * Callees:
 *     memmove
 *     memset
 *     RtlStringCbCatW
 */

__int64 __fastcall USBDInternal_BuildServicePath(__int64 a1, _QWORD *a2, ULONG a3)
{
  __int64 v3; // rbx
  void *v4; // rdi
  unsigned int v7; // ebx
  int v8; // r14d
  __int64 v9; // r13
  PVOID PoolWithTag; // rax
  NTSTRSAFE_PCWSTR v11; // r8
  NTSTATUS v12; // eax

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0LL;
  if ( *(_WORD *)(v3 + 56) > 0x10u && RtlCompareMemory(*(const void **)(v3 + 64), L"\\Driver\\", 0x10uLL) == 16 )
  {
    v8 = *(unsigned __int16 *)(v3 + 56);
    v9 = *(_QWORD *)(v3 + 64);
    PoolWithTag = ExAllocatePoolWithTag(PoolType, (unsigned int)(v8 + 8), a3);
    v4 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, (unsigned int)(v8 + 8));
      memmove(v4, (const void *)(v9 + 16), (unsigned int)(v8 - 16));
      v12 = RtlStringCbCatW((NTSTRSAFE_PWSTR)v4, (unsigned int)(v8 + 8), v11);
      v7 = v12;
      if ( v12 >= 0 )
      {
        v7 = 0;
      }
      else
      {
        if ( g_EnableDbgPrints )
        {
          DbgPrintEx(0x4Du, 0, "RtlStringCchCatW failed with status 0x%x", v12);
        }
        ExFreePoolWithTag(v4, a3);
        v4 = 0LL;
      }
    }
    else
    {
      v7 = -1073741670;
      if ( g_EnableDbgPrints )
      {
        DbgPrintEx(0x4Du, 0, "Couldnt allocate servicePath of size %d\n", v8 + 8);
      }
    }
  }
  else
  {
    if ( g_EnableDbgPrints )
    {
      DbgPrintEx(0x4Du, 0, "Unexpected Driver name, Drvobj 0x%p\n", (const void *)v3);
    }
    v7 = -1073741595;
  }
  *a2 = v4;
  return v7;
}
