/*
 * XREFs of ?InitialRegisterForProcess@GraphStreamingResourceManager@@EEAAJPEAXPEAU_t@HandleRegistrations@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GraphStreamingResourceManager::InitialRegisterForProcess(
        GraphStreamingResourceManager *this,
        void *a2,
        struct GraphStreamingResourceManager::HandleRegistrations::_t *a3)
{
  HANDLE CurrentProcess; // rbx
  HANDLE v7; // rax
  __int64 v8; // rcx
  HANDLE v9; // rcx
  signed int v10; // ebx
  signed int LastError; // eax
  _QWORD v13[7]; // [rsp+40h] [rbp-38h] BYREF
  HANDLE TargetHandle; // [rsp+98h] [rbp+20h] BYREF

  TargetHandle = 0LL;
  v13[0] = 0LL;
  CurrentProcess = GetCurrentProcess();
  v7 = GetCurrentProcess();
  if ( DuplicateHandle(v7, a2, CurrentProcess, &TargetHandle, 0x2000u, 0, 0) )
  {
    v8 = *((_QWORD *)this + 35);
    if ( !v8
      || (v10 = (*(__int64 (__fastcall **)(__int64, HANDLE, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, TargetHandle, v13),
          v10 >= 0) )
    {
      v9 = 0LL;
      *(_QWORD *)a3 = TargetHandle;
      v10 = 0;
      *((_QWORD *)a3 + 1) = v13[0];
      TargetHandle = 0LL;
      v13[0] = 0LL;
      goto LABEL_4;
    }
  }
  else
  {
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError > 0 )
    {
      v10 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  v9 = TargetHandle;
LABEL_4:
  if ( v9 )
  {
    CloseHandle(v9);
  }
  return (unsigned int)v10;
}
