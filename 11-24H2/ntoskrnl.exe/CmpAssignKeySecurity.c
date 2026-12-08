/*
 * XREFs of CmpAssignKeySecurity
 * Callers:
 *     CmpSecurityMethod
 * Callees:
 *     CmLockHiveSecurityExclusive
 *     CmpAcquireShutdownRundown
 *     CmpAssignSecurityToKcb
 *     CmpCleanupKcbStack
 *     CmpGetKeyNodeForKcb
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLockKcbStackExclusive
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmUnlockHiveSecurity
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 */

__int64 __fastcall CmpAssignKeySecurity(__int64 a1, void *a2)
{
  char v4; // r14
  BOOLEAN v5; // r12
  int started; // ebx
  ULONG_PTR v7; // rsi
  __int64 v8; // rdi
  unsigned __int64 KeyNodeForKcb; // rax
  unsigned int *v10; // r13
  __int64 v11; // rcx
  _OWORD v13[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+50h] BYREF
  unsigned __int64 v15; // [rsp+B8h] [rbp+58h]

  v14 = 0LL;
  v4 = 0;
  HvpGetCellContextInitialize((__int64)&v14);
  memset(v13, 0, sizeof(v13));
  WORD1(v13[0]) = -1;
  v5 = CmpAcquireShutdownRundown();
  if ( v5 )
  {
    CmpLockRegistry();
    v7 = *(_QWORD *)(a1 + 8);
    v4 = 1;
    v8 = *(_QWORD *)(v7 + 32);
    started = CmpStartKcbStackForTopLayerKcb((__int64)v13, v7);
    if ( started >= 0 )
    {
      CmpLockKcbStackExclusive((__int64)v13);
      started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
      if ( started >= 0 )
      {
        HvLockHiveFlusherShared(v8);
        CmLockHiveSecurityExclusive(v8);
        KeyNodeForKcb = CmpGetKeyNodeForKcb(v7, (unsigned int *)&v14, 1);
        v15 = KeyNodeForKcb;
        *(_QWORD *)(a1 - 8) = 0LL;
        if ( !KeGetCurrentThread()->PreviousMode && (*(_DWORD *)(v8 + 4112) & 0x20) != 0 && *(_DWORD *)(v8 + 1872) )
        {
          a2 = (void *)(*(_QWORD *)(*(_QWORD *)(v8 + 1888) + 8LL) + 32LL);
        }
        v10 = (unsigned int *)(KeyNodeForKcb + 44);
        started = CmpGetSecurityDescriptorNodeEx(
                    *(_QWORD *)(v7 + 32),
                    *(_DWORD *)(v7 + 40),
                    KeyNodeForKcb,
                    *(_DWORD *)(v7 + 40) >> 31,
                    a2,
                    0,
                    (unsigned int *)(KeyNodeForKcb + 44));
        if ( started >= 0 )
        {
          CmpAssignSecurityToKcb(v7, *v10, 0LL, 1, 0);
          started = 0;
        }
        if ( v15 )
        {
          v11 = *(_QWORD *)(v7 + 32);
          if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v11, (__int64)&v14);
          }
          else
          {
            HvpReleaseCellPaged(v11, (unsigned int *)&v14);
          }
        }
        CmUnlockHiveSecurity(v8);
        HvUnlockHiveFlusherShared(v8);
      }
      CmpUnlockKcbStack((__int64)v13);
    }
  }
  else
  {
    started = -1073741431;
  }
  CmpCleanupKcbStack((__int64)v13);
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  if ( v5 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)started;
}
