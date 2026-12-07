/*
 * XREFs of Win32kBaseRustPatchCalloutHandler
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateAndGetBaseRustExports@@YAJPEBU_SYSTEM_GDI_DRIVER_INFORMATION@@PEAPEAUBaseRustExportsStorage@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall Win32kBaseRustPatchCalloutHandler(
        const struct _SYSTEM_GDI_DRIVER_INFORMATION *a1,
        struct BaseRustExportsStorage **a2)
{
  __int64 v3; // rbx
  void *v4; // rcx

  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 == 1 )
    {
      W32AcquirePushLockExclusiveEx(&qword_1402AEA88, 2u);
      v3 = _InterlockedExchange64((volatile __int64 *)&unk_1402AEA80, unk_1402AEA90);
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)&qword_1402AEA88, 2u);
      v4 = (void *)v3;
    }
    else
    {
      if ( (_DWORD)a2 != 2 )
      {
        return 3221225659LL;
      }
      v4 = (void *)unk_1402AEA90;
      if ( !unk_1402AEA90 )
      {
        return 0LL;
      }
    }
    ExFreePoolWithTag(v4, 0);
    unk_1402AEA90 = 0LL;
    return 0LL;
  }
  if ( unk_1402AEA90 )
  {
    return 3221266435LL;
  }
  else
  {
    return AllocateAndGetBaseRustExports(a1, a2);
  }
}
