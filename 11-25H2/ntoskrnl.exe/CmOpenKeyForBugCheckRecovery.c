/*
 * XREFs of CmOpenKeyForBugCheckRecovery
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmOpenKey
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockKeyBodyIntoMemory
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     ObCloseHandle
 *     ObfDereferenceObject
 */

__int64 __fastcall CmOpenKeyForBugCheckRecovery(_QWORD *a1, ACCESS_MASK a2, __int64 a3, int a4)
{
  PVOID v7; // r15
  void *v8; // r14
  unsigned int v9; // edi
  bool v10; // zf
  int started; // esi
  BOOLEAN v12; // al
  __int64 v13; // r8
  __int64 v14; // r13
  void *v16; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  _OWORD v19[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD *v21; // [rsp+B0h] [rbp+40h] BYREF

  memset(v19, 0, sizeof(v19));
  v18 = 0LL;
  v17 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v17);
  v7 = 0LL;
  v8 = 0LL;
  LOBYTE(v9) = 0;
  v21 = 0LL;
  v10 = (*(_DWORD *)(a3 + 24) & 0x200) == 0;
  v16 = 0LL;
  if ( v10 )
  {
    started = -1073741811;
  }
  else
  {
    v12 = CmpAcquireShutdownRundown();
    v9 = v12 & 1;
    if ( (v12 & 1) != 0 )
    {
      started = CmOpenKey((unsigned __int64)&v16, a2, (POBJECT_ATTRIBUTES)a3, a4, 0LL, 0);
      if ( started < 0 )
      {
        v8 = v16;
      }
      else
      {
        v8 = v16;
        started = CmObReferenceObjectByHandle(v16, a2, v13, 0, (PVOID *)&v21, 0LL);
        if ( started < 0 )
        {
          v7 = v21;
        }
        else
        {
          CmpLockRegistry();
          v7 = v21;
          v9 |= 2u;
          v14 = v21[1];
          started = CmpStartKcbStackForTopLayerKcb((__int64)v19, v14);
          if ( started >= 0 )
          {
            CmpLockKcbStackTopExclusiveRestShared((__int64)v19);
            v9 |= 4u;
            started = CmpPerformKeyBodyDeletionCheck((__int64)v7, 0LL);
            if ( started >= 0 )
            {
              if ( (*(_DWORD *)(v14 + 184) & 0x40000) != 0 )
              {
                started = CmpLockKeyBodyIntoMemory((__int64)v7);
                if ( started >= 0 )
                {
                  *a1 = v8;
                  v8 = 0LL;
                  started = 0;
                }
              }
              else
              {
                started = -1073741811;
              }
            }
          }
        }
      }
      if ( v9 >= 4 )
      {
        CmpUnlockKcbStack((__int64)v19);
      }
    }
    else
    {
      started = -1073741431;
    }
    if ( (v9 & 2) != 0 )
    {
      CmpUnlockRegistry();
    }
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( v8 )
  {
    ObCloseHandle(v8, 0);
  }
  if ( (v9 & 1) != 0 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v17);
  return (unsigned int)started;
}
