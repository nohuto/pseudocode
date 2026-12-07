/*
 * XREFs of ?InitialRegisterForThread@GraphStreamingResourceManager@@EEAAJPEAXPEAU_t@HandleRegistrations@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GraphStreamingResourceManager::InitialRegisterForThread(
        GraphStreamingResourceManager *this,
        void *a2,
        struct GraphStreamingResourceManager::HandleRegistrations::_t *a3)
{
  HANDLE CurrentProcess; // rbx
  HANDLE v7; // rax
  signed int LastError; // eax
  signed int v9; // ebx
  HANDLE v10; // rcx
  __int64 v12; // rcx
  _QWORD v13[7]; // [rsp+40h] [rbp-38h] BYREF
  HANDLE TargetHandle; // [rsp+98h] [rbp+20h] BYREF

  TargetHandle = 0LL;
  v13[0] = 0LL;
  CurrentProcess = GetCurrentProcess();
  v7 = GetCurrentProcess();
  if ( !DuplicateHandle(v7, a2, CurrentProcess, &TargetHandle, 0x400u, 0, 0) )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
    }
    goto LABEL_4;
  }
  v12 = *((_QWORD *)this + 35);
  if ( v12 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, HANDLE, _QWORD *))(*(_QWORD *)v12 + 48LL))(v12, TargetHandle, v13);
    if ( v9 < 0 )
    {
LABEL_4:
      v10 = TargetHandle;
      goto LABEL_5;
    }
  }
  v10 = 0LL;
  *(_QWORD *)a3 = TargetHandle;
  v9 = 0;
  *((_QWORD *)a3 + 1) = v13[0];
  TargetHandle = 0LL;
  v13[0] = 0LL;
LABEL_5:
  if ( v10 )
  {
    CloseHandle(v10);
  }
  return (unsigned int)v9;
}
