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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // r12
  int started; // ebx
  ULONG_PTR v10; // rsi
  __int64 v11; // rdi
  unsigned __int64 KeyNodeForKcb; // rax
  unsigned int *v13; // r13
  __int64 v14; // rcx
  _OWORD v16[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+50h] BYREF
  unsigned __int64 v18; // [rsp+B8h] [rbp+58h]

  v17 = 0LL;
  v4 = 0;
  HvpGetCellContextInitialize((__int64)&v17);
  memset(v16, 0, sizeof(v16));
  WORD1(v16[0]) = -1;
  v8 = CmpAcquireShutdownRundown(v6, v5, v7);
  if ( v8 )
  {
    CmpLockRegistry();
    v10 = *(_QWORD *)(a1 + 8);
    v4 = 1;
    v11 = *(_QWORD *)(v10 + 32);
    started = CmpStartKcbStackForTopLayerKcb((__int64)v16, v10);
    if ( started >= 0 )
    {
      CmpLockKcbStackExclusive((__int64)v16);
      started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
      if ( started >= 0 )
      {
        HvLockHiveFlusherShared(v11);
        CmLockHiveSecurityExclusive(v11);
        KeyNodeForKcb = CmpGetKeyNodeForKcb(v10, (unsigned int *)&v17, 1);
        v18 = KeyNodeForKcb;
        *(_QWORD *)(a1 - 8) = 0LL;
        if ( !KeGetCurrentThread()->PreviousMode && (*(_DWORD *)(v11 + 4112) & 0x20) != 0 && *(_DWORD *)(v11 + 1872) )
        {
          a2 = (void *)(*(_QWORD *)(*(_QWORD *)(v11 + 1888) + 8LL) + 32LL);
        }
        v13 = (unsigned int *)(KeyNodeForKcb + 44);
        started = CmpGetSecurityDescriptorNodeEx(
                    *(_QWORD *)(v10 + 32),
                    *(_DWORD *)(v10 + 40),
                    KeyNodeForKcb,
                    *(_DWORD *)(v10 + 40) >> 31,
                    a2,
                    0,
                    (unsigned int *)(KeyNodeForKcb + 44));
        if ( started >= 0 )
        {
          CmpAssignSecurityToKcb(v10, *v13, 0LL, 1, 0);
          started = 0;
        }
        if ( v18 )
        {
          v14 = *(_QWORD *)(v10 + 32);
          if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v14, (__int64)&v17);
          }
          else
          {
            HvpReleaseCellPaged(v14, (unsigned int *)&v17);
          }
        }
        CmUnlockHiveSecurity(v11);
        HvUnlockHiveFlusherShared(v11);
      }
      CmpUnlockKcbStack((__int64)v16);
    }
  }
  else
  {
    started = -1073741431;
  }
  CmpCleanupKcbStack((__int64)v16);
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  if ( v8 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)started;
}
