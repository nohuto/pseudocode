/*
 * XREFs of ?HotswapBaseRustBinary@@YAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateAndLoadBaseRustExports@@YAJPEBGPEAPEAUBaseRustExportsStorage@@_N@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall HotswapBaseRustBinary(PCWSTR SourceString)
{
  __int64 result; // rax
  KPROCESSOR_MODE PreviousMode; // al
  NTSTATUS v4; // ebx
  __int64 v5; // rdi
  LUID PrivilegeValue; // [rsp+38h] [rbp+10h] BYREF

  if ( !qword_1402AEA78 )
  {
    return 3221225474LL;
  }
  PreviousMode = ExGetPreviousMode();
  PrivilegeValue = (LUID)10LL;
  if ( !SeSinglePrivilegeCheck((LUID)10LL, PreviousMode) )
  {
    return 3221225569LL;
  }
  PrivilegeValue = 0LL;
  result = AllocateAndLoadBaseRustExports(SourceString, (UNICODE_STRING **)&PrivilegeValue, 0);
  v4 = result;
  if ( (int)result >= 0 )
  {
    W32AcquirePushLockExclusiveEx(&qword_1402AEA88, 2u);
    v5 = _InterlockedExchange64((volatile __int64 *)&unk_1402AEA80, *(_QWORD *)&PrivilegeValue);
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)&qword_1402AEA88, 2u);
    if ( *(_QWORD *)(v5 + 24) )
    {
      v4 = ZwSetSystemInformation(SystemUnloadGdiDriverInformation, (PVOID)(v5 + 24), 8uLL);
    }
    ExFreePoolWithTag((PVOID)v5, 0);
    if ( v4 < 0 )
    {
      DbgPrintEx(0x70u, 1u, "failed to unload win32kbase_rs.sys: %08x\n", v4);
    }
    return (unsigned int)v4;
  }
  return result;
}
