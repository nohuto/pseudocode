/*
 * XREFs of NtQueryOpenSubKeys
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpCleanupParseContext
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeParseContext
 *     CmpInitializeThreadInfo
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpSearchForOpenSubKeys
 *     CmpUnlockRegistry
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByNameEx
 */

NTSTATUS NtQueryOpenSubKeys(POBJECT_ATTRIBUTES TargetKey, PULONG HandleCount)
{
  char v4; // si
  BOOLEAN v5; // r14
  NTSTATUS v6; // ebx
  char PreviousMode; // dl
  __int64 v8; // rcx
  _QWORD **v9; // rdi
  ULONG v10; // ebx
  PVOID Object; // [rsp+48h] [rbp-250h] BYREF
  int v13; // [rsp+50h] [rbp-248h]
  _KAFFINITY_EX v14[2]; // [rsp+58h] [rbp-240h] BYREF

  memset(v14, 0, 72);
  memset_0(&v14[0].StaticBitmap[8], 0, 0x1D0uLL);
  v13 = 0;
  Object = 0LL;
  CmpInitializeParseContext((__int64)&v14[0].StaticBitmap[8]);
  v4 = 0;
  CmpInitializeThreadInfo(v14);
  v5 = CmpAcquireShutdownRundown();
  if ( v5 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode == 1 )
    {
      v8 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)HandleCount < 0x7FFFFFFF0000LL )
      {
        v8 = (__int64)HandleCount;
      }
      *(_DWORD *)v8 = *(_DWORD *)v8;
    }
    v6 = ObReferenceObjectByNameEx(
           (__int64)TargetKey,
           0LL,
           131097,
           (POBJECT_TYPE)CmKeyObjectType,
           PreviousMode,
           (__int64)&v14[0].StaticBitmap[8],
           (PADAPTER_OBJECT *)&Object);
    if ( v6 >= 0 )
    {
      CmpLockRegistryExclusive();
      v4 = 1;
      v9 = (_QWORD **)Object;
      v6 = CmpPerformKeyBodyDeletionCheck((__int64)Object, 0LL);
      if ( v6 >= 0 )
      {
        if ( (v9[1][23] & 0x40000) != 0 )
        {
          CmpAttachToRegistryProcess((PRKAPC_STATE)&v14[0].StaticBitmap[2]);
          v10 = CmpSearchForOpenSubKeys(v9[1], 0, 0LL);
          CmpDetachFromRegistryProcess((__int64)&v14[0].StaticBitmap[2]);
          CmpUnlockRegistry();
          v4 = 0;
          *HandleCount = v10;
          v6 = 0;
        }
        else
        {
          v6 = STATUS_INVALID_PARAMETER;
        }
      }
    }
  }
  else
  {
    v6 = STATUS_TOO_LATE;
  }
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  CmpCleanupParseContext((__int64)&v14[0].StaticBitmap[8], 0);
  if ( v5 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)v14);
  return v6;
}
