/*
 * XREFs of CmSaveKey
 * Callers:
 *     CmDumpKeyToFile
 *     NtSaveKeyEx
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKcbStack
 *     CmpCleanupKeyNodeStack
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCreateTemporaryHive
 *     CmpDestroyHive
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpInitializeKeyNodeStack
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpLockKcbStackFlusherLocksExclusive
 *     CmpLockKcbStackShared
 *     CmpLockRegistry
 *     CmpLogUnsupportedOperation
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPopulateKeyNodeStackFromKcbStack
 *     CmpPromoteSubtree
 *     CmpSaveKeyByFileCopy
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpStartKeyNodeStack
 *     CmpTraceHiveSaveStart
 *     CmpTraceHiveSaveStop
 *     CmpUnlockKcbStack
 *     CmpUnlockKcbStackFlusherLocksExclusive
 *     CmpUnlockRegistry
 *     CmpUuidCreate
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvWriteExternal
 *     memset_0
 */

__int64 __fastcall CmSaveKey(__int64 a1, __int64 a2, int a3, char a4)
{
  char v5; // si
  char v6; // r12
  BOOLEAN v7; // r14
  __int64 v8; // r15
  ULONG_PTR TemporaryHive; // rdi
  int started; // ebx
  __int64 v11; // r14
  __int64 v12; // rdx
  int v13; // ecx
  __int64 EntryAtLayerHeight; // rbx
  unsigned int v15; // r9d
  _DWORD *v16; // r8
  unsigned __int64 v17; // rax
  char v19; // [rsp+31h] [rbp-A8h]
  unsigned int v21; // [rsp+34h] [rbp-A5h] BYREF
  int v22; // [rsp+38h] [rbp-A1h]
  _OWORD v23[2]; // [rsp+40h] [rbp-99h] BYREF
  __int16 v24; // [rsp+60h] [rbp-79h] BYREF
  int v25; // [rsp+62h] [rbp-77h]
  __int16 v26; // [rsp+66h] [rbp-73h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B0h] [rbp-29h] BYREF
  UUID v28; // [rsp+C0h] [rbp-19h] BYREF
  UUID Uuid; // [rsp+D0h] [rbp-9h] BYREF
  EVENT_DESCRIPTOR v30; // [rsp+E0h] [rbp+7h] BYREF

  v22 = a3;
  *(_QWORD *)&EventDescriptor.Id = a2;
  v25 = 0;
  v26 = 0;
  Uuid = 0LL;
  v28 = 0LL;
  memset_0(&v24, 0, 0x4AuLL);
  memset(v23, 0, sizeof(v23));
  WORD1(v23[0]) = -1;
  CmpInitializeKeyNodeStack(&v24);
  v21 = -1;
  v5 = 0;
  v6 = 0;
  v19 = 0;
  v7 = 0;
  v8 = 0LL;
  TemporaryHive = 0LL;
  started = CmpUuidCreate(&Uuid);
  if ( started >= 0 )
  {
    started = CmpUuidCreate(&v28);
    if ( started >= 0 )
    {
      TemporaryHive = CmpCreateTemporaryHive((__int64)&Uuid, (__int64)&v28);
      if ( !TemporaryHive )
      {
        started = -1073741670;
        goto LABEL_35;
      }
      CmpLockRegistry();
      v11 = *(_QWORD *)(a1 + 8);
      v5 = 1;
      started = CmpStartKcbStackForTopLayerKcb((__int64)v23, v11);
      if ( started < 0 )
      {
        v7 = 0;
      }
      else
      {
        CmpLockKcbStackShared((__int64)v23);
        v6 = 1;
        if ( *(_QWORD *)(v11 + 32) == CmpMasterHive )
        {
          started = -1073741790;
          v7 = 0;
          goto LABEL_35;
        }
        CmpTraceHiveSaveStart(v11);
        v19 = 1;
        started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
        if ( started < 0 || (started = CmpStartKeyNodeStack((__int64)&v24, *(_WORD *)(v11 + 66) + 1), started < 0) )
        {
          v7 = 0;
        }
        else
        {
          CmpLockKcbStackFlusherLocksExclusive((__int64)v23);
          CmpPopulateKeyNodeStackFromKcbStack((__int64)&v24, (__int64)v23, 0LL);
          started = CmpDoAccessCheckOnLayeredSubtree(0LL, v12, &v24, a4, 0x20019u, 3);
          if ( started < 0 )
          {
LABEL_16:
            v7 = 0;
LABEL_17:
            CmpUnlockKcbStackFlusherLocksExclusive((__int64)v23);
            goto LABEL_35;
          }
          v8 = *(_QWORD *)(v11 + 32);
          if ( (*(_DWORD *)(v8 + 160) & 2) != 0 && *(_DWORD *)(v8 + 104) && *(_QWORD *)(v8 + 1544) )
          {
            if ( *(_WORD *)(v11 + 66) )
            {
              CmpLogUnsupportedOperation(0x19u);
              started = -1073741822;
              goto LABEL_16;
            }
            v7 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v8 + 1640));
            if ( !v7 )
            {
              started = -1073741444;
              goto LABEL_17;
            }
            CmpUnlockKcbStackFlusherLocksExclusive((__int64)v23);
            CmpUnlockKcbStack((__int64)v23);
            v6 = 0;
            CmpUnlockRegistry();
            v5 = 0;
            started = CmpSaveKeyByFileCopy(v8, *(__int64 *)&EventDescriptor.Id);
            if ( started >= 0 )
            {
              EventDescriptor = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_HIVE_SAVE_FILE_COPIED;
              if ( EtwEventEnabled(EtwpRegTraceHandle, &EventDescriptor) )
              {
                EtwWrite(EtwpRegTraceHandle, &EventDescriptor, 0LL, 0, 0LL);
              }
            }
          }
          else
          {
            v13 = v22;
            *(_DWORD *)(*(_QWORD *)(TemporaryHive + 64) + 24LL) = v22;
            *(_DWORD *)(TemporaryHive + 220) = v13;
            started = CmpCopyMergeOfLayeredKeyNode(&v24, TemporaryHive, 0xFFFFFFFF, 1, 0, &v21);
            if ( started < 0 )
            {
              goto LABEL_16;
            }
            v30 = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_HIVE_SAVE_TREE_COPIED;
            if ( EtwEventEnabled(EtwpRegTraceHandle, &v30) )
            {
              EtwWrite(EtwpRegTraceHandle, &v30, 0LL, 0, 0LL);
            }
            *(_DWORD *)(*(_QWORD *)(TemporaryHive + 64) + 36LL) = v21;
            EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)&v24, v24);
            *(_QWORD *)EntryAtLayerHeight = TemporaryHive;
            v16 = (_DWORD *)(EntryAtLayerHeight + 24);
            *(_DWORD *)(EntryAtLayerHeight + 8) = v15;
            v17 = (*(_BYTE *)(TemporaryHive + 140) & 1) != 0
                ? HvpGetCellFlat(TemporaryHive, v15, v16)
                : HvpGetCellPaged(TemporaryHive, v15, (__int64)v16);
            *(_QWORD *)(EntryAtLayerHeight + 16) = v17;
            started = CmpFullPromoteSingleKeyFromKeyNodeStacks(0LL, &v24);
            if ( started < 0 )
            {
              goto LABEL_16;
            }
            started = CmpPromoteSubtree(0LL, &v24);
            if ( started < 0 )
            {
              goto LABEL_16;
            }
            CmpUnlockKcbStackFlusherLocksExclusive((__int64)v23);
            CmpCleanupKeyNodeStack((__int64)&v24);
            CmpInitializeKeyNodeStack(&v24);
            CmpUnlockKcbStack((__int64)v23);
            v6 = 0;
            CmpUnlockRegistry();
            *(_QWORD *)(TemporaryHive + 1560) = *(_QWORD *)&EventDescriptor.Id;
            v5 = 0;
            started = HvWriteExternal(TemporaryHive);
            v7 = 0;
            if ( started >= 0 )
            {
              started = 0;
            }
          }
        }
      }
    }
  }
LABEL_35:
  CmpCleanupKeyNodeStack((__int64)&v24);
  if ( v6 )
  {
    CmpUnlockKcbStack((__int64)v23);
  }
  if ( v5 )
  {
    CmpUnlockRegistry();
  }
  if ( v7 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v8 + 1640));
  }
  CmpCleanupKcbStack((__int64)v23);
  if ( TemporaryHive )
  {
    *(_QWORD *)(TemporaryHive + 1560) = 0LL;
    CmpDestroyHive(TemporaryHive);
  }
  if ( v19 )
  {
    CmpTraceHiveSaveStop(started);
  }
  return (unsigned int)started;
}
