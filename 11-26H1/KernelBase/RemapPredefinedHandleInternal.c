/*
 * XREFs of RemapPredefinedHandleInternal @ 0x180143660
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedRegistryHandleToIndex @ 0x18003C810 (MapPredefinedRegistryHandleToIndex.c)
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     RemoveUnitFromList @ 0x18003E084 (RemoveUnitFromList.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     AllocatePredefinedHandleUnit @ 0x1800F7E48 (AllocatePredefinedHandleUnit.c)
 */

NTSTATUS __fastcall RemapPredefinedHandleInternal(int a1, void *a2)
{
  int v3; // eax
  ACCESS_MASK DesiredAccess; // r9d
  __int64 v5; // rdi
  NTSTATUS result; // eax
  __int64 v7; // rbx
  HANDLE *v8; // r14
  _DWORD *PredefinedHandleUnit; // rax
  _DWORD *v10; // rsi
  int v11; // ebx
  HKEY *v12; // rdi
  __int64 v13; // rcx
  HANDLE TargetHandle; // [rsp+60h] [rbp+8h] BYREF

  TargetHandle = 0LL;
  if ( a1 < 0 )
  {
    v3 = MapPredefinedRegistryHandleToIndex(a1);
    v5 = v3;
    if ( v3 != -1 )
    {
      if ( a2 )
      {
        result = NtDuplicateObject(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   a2,
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   &TargetHandle,
                   DesiredAccess,
                   DesiredAccess,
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
          v12 = 0LL;
          if ( *v8 )
          {
            v13 = *(_QWORD *)((char *)&PredefinedHandleTable + v7 + 8);
            *v8 = 0LL;
            if ( !*(_DWORD *)(v13 + 8) )
            {
              v12 = (HKEY *)v13;
              *(_QWORD *)((char *)&PredefinedHandleTable + v7 + 8) = RemoveUnitFromList(v13, v13);
            }
          }
          *((_QWORD *)v10 + 3) = *(_QWORD *)((char *)&PredefinedHandleTable + v7 + 8);
          *v8 = TargetHandle;
          *(_QWORD *)((char *)&PredefinedHandleTable + v7 + 8) = v10;
          RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          if ( v12 )
          {
            RegCloseKey(*v12);
            FreeEnvironmentStringsW((LPWCH)v12);
          }
          return 0;
        }
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        FreeEnvironmentStringsW((LPWCH)v10);
        v11 = -1073741816;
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
