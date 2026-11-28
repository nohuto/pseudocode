/*
 * XREFs of RemapPredefinedHandleInternal @ 0x18013A450
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     RemoveUnitFromList @ 0x1800879C0 (RemoveUnitFromList.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x1800887B0 (MapPredefinedRegistryHandleToIndex.c)
 *     AllocatePredefinedHandleUnit @ 0x1800F6B28 (AllocatePredefinedHandleUnit.c)
 */

NTSTATUS __fastcall RemapPredefinedHandleInternal(int a1, void *a2)
{
  HKEY *v2; // rdi
  int v4; // eax
  __int64 v5; // rsi
  NTSTATUS result; // eax
  __int64 v7; // rbx
  HANDLE *v8; // r14
  _DWORD *PredefinedHandleUnit; // rax
  _DWORD *v10; // rsi
  int v11; // ebx
  __int64 v12; // rcx
  HANDLE TargetHandle; // [rsp+60h] [rbp+8h] BYREF

  TargetHandle = 0LL;
  v2 = 0LL;
  if ( a1 < 0 )
  {
    v4 = MapPredefinedRegistryHandleToIndex(a1);
    v5 = v4;
    if ( v4 != -1 )
    {
      if ( a2 )
      {
        result = NtDuplicateObject(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   a2,
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   &TargetHandle,
                   0,
                   0,
                   2u);
        if ( result < 0 )
          return result;
        if ( ((unsigned __int8)a2 & 2) != 0 )
          TargetHandle = (HANDLE)((unsigned __int64)TargetHandle | 2);
      }
      v7 = 32 * v5;
      v8 = (HANDLE *)((char *)&PredefinedHandleTable + 32 * v5);
      PredefinedHandleUnit = AllocatePredefinedHandleUnit((__int64)v8);
      v10 = PredefinedHandleUnit;
      if ( PredefinedHandleUnit )
      {
        *(_QWORD *)PredefinedHandleUnit = TargetHandle;
        RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
        if ( *((_BYTE *)&PredefinedHandleTable + v7 + 24) != 1 )
        {
          if ( *v8 )
          {
            v12 = *(_QWORD *)((char *)&PredefinedHandleTable + v7 + 8);
            *v8 = 0LL;
            if ( !*(_DWORD *)(v12 + 8) )
            {
              v2 = (HKEY *)v12;
              *(_QWORD *)((char *)&PredefinedHandleTable + v7 + 8) = RemoveUnitFromList(v12, v12);
            }
          }
          *((_QWORD *)v10 + 3) = *(_QWORD *)((char *)&PredefinedHandleTable + v7 + 8);
          *v8 = TargetHandle;
          *(_QWORD *)((char *)&PredefinedHandleTable + v7 + 8) = v10;
          RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          v11 = 0;
          if ( v2 )
          {
            RegCloseKey(*v2);
            FreeEnvironmentStringsW((LPWCH)v2);
          }
          return v11;
        }
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        v11 = -1073741816;
        FreeEnvironmentStringsW((LPWCH)v10);
      }
      else
      {
        v11 = -1073741801;
      }
      if ( TargetHandle )
        RegCloseKey((HKEY)TargetHandle);
      return v11;
    }
  }
  return -1073741816;
}
