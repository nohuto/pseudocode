/*
 * XREFs of CloseHandle
 * Callers:
 *     BasepGetVolumeDosLetterNameFromNTName
 *     BasepGetVolumeGUIDFromNTName
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BaseSetLastNTError
 */

BOOL CloseHandle(HANDLE hObject)
{
  HANDLE v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  void (*v5)(void); // rax
  int v6; // eax

  v1 = hObject;
  if ( (_DWORD)hObject == -12 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 32LL);
    v1 = *(HANDLE *)(v4 + 48);
    *(_QWORD *)(v4 + 48) = 0LL;
  }
  else if ( (_DWORD)hObject == -11 || (_DWORD)hObject == -10 )
  {
    if ( (_DWORD)hObject == -11 )
    {
      v3 = *(_QWORD *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 32LL);
      v1 = *(HANDLE *)(v3 + 40);
      *(_QWORD *)(v3 + 40) = 0LL;
    }
    else
    {
      v2 = *(_QWORD *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 32LL);
      v1 = *(HANDLE *)(v2 + 32);
      *(_QWORD *)(v2 + 32) = 0LL;
    }
  }
  v5 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, (__int64)"kLsE", 4LL);
  if ( v5 )
  {
    v5();
  }
  v6 = NtClose(v1);
  if ( v6 >= 0 )
  {
    return 1;
  }
  BaseSetLastNTError(v6);
  return 0;
}
