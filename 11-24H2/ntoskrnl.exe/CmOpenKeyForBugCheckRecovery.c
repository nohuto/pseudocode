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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  PVOID v10; // r15
  void *v11; // r14
  unsigned int v12; // edi
  bool v13; // zf
  int started; // esi
  char v15; // al
  __int64 v16; // r8
  __int64 v17; // r13
  void *v19; // [rsp+30h] [rbp-40h] BYREF
  __int128 v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h]
  _OWORD v22[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD *v24; // [rsp+B0h] [rbp+40h] BYREF

  memset(v22, 0, sizeof(v22));
  v21 = 0LL;
  v20 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v20);
  v10 = 0LL;
  v11 = 0LL;
  LOBYTE(v12) = 0;
  v24 = 0LL;
  v13 = (*(_DWORD *)(a3 + 24) & 0x200) == 0;
  v19 = 0LL;
  if ( v13 )
  {
    started = -1073741811;
  }
  else
  {
    v15 = CmpAcquireShutdownRundown(v8, v7, v9);
    v12 = v15 & 1;
    if ( (v15 & 1) != 0 )
    {
      started = CmOpenKey((unsigned __int64)&v19, a2, a3, a4, 0LL, 0);
      if ( started < 0 )
      {
        v11 = v19;
      }
      else
      {
        v11 = v19;
        started = CmObReferenceObjectByHandle(v19, a2, v16, 0, (PVOID *)&v24, 0LL);
        if ( started < 0 )
        {
          v10 = v24;
        }
        else
        {
          CmpLockRegistry();
          v10 = v24;
          v12 |= 2u;
          v17 = v24[1];
          started = CmpStartKcbStackForTopLayerKcb((__int64)v22, v17);
          if ( started >= 0 )
          {
            CmpLockKcbStackTopExclusiveRestShared((__int64)v22);
            v12 |= 4u;
            started = CmpPerformKeyBodyDeletionCheck((__int64)v10, 0LL);
            if ( started >= 0 )
            {
              if ( (*(_DWORD *)(v17 + 184) & 0x40000) != 0 )
              {
                started = CmpLockKeyBodyIntoMemory((__int64)v10);
                if ( started >= 0 )
                {
                  *a1 = v11;
                  v11 = 0LL;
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
      if ( v12 >= 4 )
      {
        CmpUnlockKcbStack((__int64)v22);
      }
    }
    else
    {
      started = -1073741431;
    }
    if ( (v12 & 2) != 0 )
    {
      CmpUnlockRegistry();
    }
  }
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  if ( v11 )
  {
    ObCloseHandle(v11, 0);
  }
  if ( (v12 & 1) != 0 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v20);
  return (unsigned int)started;
}
