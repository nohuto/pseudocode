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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // r14
  NTSTATUS v9; // ebx
  char PreviousMode; // dl
  __int64 v11; // rcx
  _QWORD **v12; // rdi
  ULONG v13; // ebx
  PVOID Object; // [rsp+48h] [rbp-250h] BYREF
  int v16; // [rsp+50h] [rbp-248h]
  _KAFFINITY_EX v17[2]; // [rsp+58h] [rbp-240h] BYREF

  memset(v17, 0, 72);
  memset_0(&v17[0].StaticBitmap[8], 0, 0x1D0uLL);
  v16 = 0;
  Object = 0LL;
  CmpInitializeParseContext((__int64)&v17[0].StaticBitmap[8]);
  v4 = 0;
  CmpInitializeThreadInfo(v17);
  v8 = CmpAcquireShutdownRundown(v6, v5, v7);
  if ( v8 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode == 1 )
    {
      v11 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)HandleCount < 0x7FFFFFFF0000LL )
      {
        v11 = (__int64)HandleCount;
      }
      *(_DWORD *)v11 = *(_DWORD *)v11;
    }
    v9 = ObReferenceObjectByNameEx(
           (__int64)TargetKey,
           0LL,
           131097,
           (__int64)CmKeyObjectType,
           PreviousMode,
           (__int64)&v17[0].StaticBitmap[8],
           (PADAPTER_OBJECT *)&Object);
    if ( v9 >= 0 )
    {
      CmpLockRegistryExclusive();
      v4 = 1;
      v12 = (_QWORD **)Object;
      v9 = CmpPerformKeyBodyDeletionCheck((__int64)Object, 0LL);
      if ( v9 >= 0 )
      {
        if ( (v12[1][23] & 0x40000) != 0 )
        {
          CmpAttachToRegistryProcess((PRKAPC_STATE)&v17[0].StaticBitmap[2]);
          v13 = CmpSearchForOpenSubKeys(v12[1], 0, 0LL);
          CmpDetachFromRegistryProcess((__int64)&v17[0].StaticBitmap[2]);
          CmpUnlockRegistry();
          v4 = 0;
          *HandleCount = v13;
          v9 = 0;
        }
        else
        {
          v9 = STATUS_INVALID_PARAMETER;
        }
      }
    }
  }
  else
  {
    v9 = STATUS_TOO_LATE;
  }
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  CmpCleanupParseContext((__int64)&v17[0].StaticBitmap[8], 0);
  if ( v8 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)v17);
  return v9;
}
