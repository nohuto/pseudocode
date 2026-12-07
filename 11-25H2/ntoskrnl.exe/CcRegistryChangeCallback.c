/*
 * XREFs of CcRegistryChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcOpenRegistryPath
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwNotifyChangeKey
 */

char *__fastcall CcRegistryChangeCallback(char *ApcRoutine)
{
  UNICODE_STRING *v1; // rsi
  unsigned __int64 v3; // rbp
  NTSTATUS v4; // eax
  char *result; // rax
  void *v6; // rcx
  NTSTATUS v7; // ebx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v1 = (UNICODE_STRING *)(ApcRoutine + 56);
  IoStatusBlock = 0LL;
  v3 = SharedUserData.TickCountQuad - *((_QWORD *)ApcRoutine + 6);
  DbgPrintEx(
    0x7Fu,
    2u,
    "CcRegistryChangeCallback: Something of interest changed (callback:%c), under:\"%wZ\"\n",
    ApcRoutine[72] != 0 ? 70 : 84,
    ApcRoutine + 56);
  if ( !ApcRoutine[72] )
  {
    guard_dispatch_icall_no_overrides((__int64)ApcRoutine);
    *((_QWORD *)ApcRoutine + 6) = SharedUserData.TickCountQuad;
    DbgPrintEx(0x7Fu, 2u, "CcRegistryChangeCallback: Processed \"%wZ\", TickDiff=%I64d\n", v1, v3);
  }
  ApcRoutine[72] = 0;
  if ( *((_QWORD *)ApcRoutine + 4) || (v4 = CcOpenRegistryPath(v1, (HANDLE *)ApcRoutine + 4), v4 >= 0) )
  {
    result = ApcRoutine;
    if ( ApcRoutine )
    {
      v6 = (void *)*((_QWORD *)ApcRoutine + 4);
      if ( v6 )
      {
        v7 = ZwNotifyChangeKey(v6, 0LL, (PIO_APC_ROUTINE)ApcRoutine, (PVOID)1, &IoStatusBlock, 5u, 1u, 0LL, 0, 1u);
        if ( v7 == STATUS_PENDING )
        {
          DbgPrintEx(0x7Fu, 2u, "CcRegistryChangeCallback: Watch queued \"%wZ\"\n", ApcRoutine + 56);
        }
        else if ( v7 >= 0 )
        {
          DbgPrintEx(
            0x7Fu,
            2u,
            "CcRegistryChangeCallback: Watch queued \"%wZ\" (for Immediate Processing)\n",
            ApcRoutine + 56);
        }
        else
        {
          ZwClose(*((HANDLE *)ApcRoutine + 4));
          *((_QWORD *)ApcRoutine + 4) = 0LL;
          ApcRoutine[72] = 1;
          DbgPrintEx(
            0x7Fu,
            0,
            "CcRegistryChangeCallback: Failed Watch request, status=0x%08x \"%wZ\"\n",
            (unsigned int)v7,
            ApcRoutine + 56);
        }
        result = ApcRoutine;
      }
    }
  }
  else
  {
    DbgPrintEx(0x7Fu, 0, "CcRegistryChangeCallback: Failed to open Key, status=0x%08x \"%wZ\n", (unsigned int)v4, v1);
    ExFreePoolWithTag(ApcRoutine, 'RWcC');
    result = 0LL;
  }
  if ( !CcRegistryWatchInitComplete )
  {
    if ( result )
    {
      CcRegistryWatchInitComplete = result[72] == 0;
    }
  }
  return result;
}
