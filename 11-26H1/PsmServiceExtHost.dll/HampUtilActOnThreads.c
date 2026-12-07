/*
 * XREFs of ?HampUtilActOnThreads@@YAJPEAXKKP6AJ000@Z0@Z
 * Callers:
 *     ?HampHostReportTerminateHang@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampProcessBoostPriority@@YAJPEAXKW4_RM_EXECUTION_SPEED@@@Z
 * Callees:
 *     ?HampSystemWaitForSingleObject@@YAJPEAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall HampUtilActOnThreads(
        HANDLE SourceHandle,
        int a2,
        __int64 a3,
        __int64 (__fastcall *a4)(HANDLE, HANDLE, void *),
        void *a5)
{
  ACCESS_MASK v5; // esi
  HANDLE CurrentProcess; // rbx
  HANDLE v9; // rax
  NTSTATUS v10; // eax
  NTSTATUS NextThread; // ebx
  HANDLE v12; // rdi
  HANDLE v13; // rdx
  HANDLE NewThreadHandle; // [rsp+40h] [rbp-10h] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-8h] BYREF

  TargetHandle = 0LL;
  v5 = a2 | 0x100800;
  NewThreadHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v9 = GetCurrentProcess();
  v10 = NtDuplicateObject(v9, SourceHandle, CurrentProcess, &TargetHandle, 0x400u, 0, 0);
LABEL_2:
  NextThread = v10;
  if ( v10 >= 0 )
  {
    while ( 1 )
    {
      v12 = NewThreadHandle;
      v13 = NewThreadHandle;
      NewThreadHandle = 0LL;
      NextThread = NtGetNextThread(TargetHandle, v13, v5, 0, 0, &NewThreadHandle);
      if ( v12 )
      {
        NtClose(v12);
      }
      if ( NextThread == STATUS_NO_MORE_ENTRIES )
      {
        break;
      }
      if ( NextThread < 0 )
      {
        goto LABEL_10;
      }
      if ( HampSystemWaitForSingleObject(NewThreadHandle) )
      {
        v10 = a4(TargetHandle, NewThreadHandle, a5);
        goto LABEL_2;
      }
    }
    NextThread = 0;
  }
LABEL_10:
  if ( NewThreadHandle )
  {
    NtClose(NewThreadHandle);
  }
  if ( TargetHandle )
  {
    NtClose(TargetHandle);
  }
  return (unsigned int)NextThread;
}
