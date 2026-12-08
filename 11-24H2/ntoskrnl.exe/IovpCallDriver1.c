/*
 * XREFs of IovpCallDriver1
 * Callers:
 *     VfBeforeCallDriver
 * Callees:
 *     IovpAdvanceStackDownwards
 *     IovpExamineDevObjForwarding
 *     IovpExamineIrpStackForwarding
 *     IovpSessionDataCreate
 *     IovpSessionDataReference
 *     IovUtilGetBottomDeviceObjectWithTag
 *     IovUtilGetLowerDeviceObjectWithTag
 *     IovUtilIsDeviceObjectMarked
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     MdlInvariantPreProcessing1
 *     ObfDereferenceObjectWithTag
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfGetPristineDispatchRoutine
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     VfIrpLogRecordEvent
 *     VfMajorIsNewRequest
 *     VfMajorVerifyIrpStackDownward
 *     VfMajorVerifyNewIrp
 *     VfMajorVerifyNewRequest
 *     VfPacketCreateAndLock
 *     VfPendingFinishLogging
 *     VfPendingShouldForce
 *     VfPendingStartLogging
 *     ViErrorReport1
 *     ViWdBeforeCallDriver
 */

__int16 __fastcall IovpCallDriver1(__int64 a1)
{
  unsigned __int64 v1; // r14
  unsigned __int8 CurrentIrql; // bl
  __int64 v4; // rsi
  __int64 v5; // rax
  _DWORD *v6; // r13
  int v7; // eax
  int v8; // ecx
  unsigned __int8 *v9; // r12
  int ShouldForce; // eax
  char *v11; // rcx
  int v12; // edx
  _QWORD *v13; // rdi
  int v14; // eax
  int *v15; // r13
  int v16; // eax
  _DWORD *BottomDeviceObjectWithTag; // rdi
  char *v18; // rdi
  struct _DRIVER_OBJECT **v19; // r13
  __int64 v20; // r8
  int IsNewRequest; // eax
  char v22; // dl
  int v23; // eax
  __int64 v24; // rdi
  bool v25; // zf
  void *LowerDeviceObjectWithTag; // rax
  _QWORD *v27; // rdx
  _QWORD *v28; // rax
  __int64 v29; // r8
  __int64 v30; // rax
  PVOID v31; // rax
  __int64 v32; // rbx
  KIRQL v33; // r8
  volatile signed __int32 *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rbx
  __int64 v37; // rbx
  char *v38; // rdx
  char v39; // al
  __int64 v40; // rcx
  const void *v42; // [rsp+28h] [rbp-41h]
  __int64 v43; // [rsp+28h] [rbp-41h]
  __int64 v44; // [rsp+40h] [rbp-29h] BYREF
  char *v45; // [rsp+48h] [rbp-21h]
  __int64 v46; // [rsp+50h] [rbp-19h] BYREF
  _QWORD *started; // [rsp+58h] [rbp-11h]
  PVOID Object; // [rsp+60h] [rbp-9h]
  __int128 v49; // [rsp+68h] [rbp-1h] BYREF
  __int64 v50; // [rsp+78h] [rbp+Fh]
  int v51; // [rsp+D0h] [rbp+67h]
  int v52; // [rsp+D8h] [rbp+6Fh] BYREF
  int v53; // [rsp+E0h] [rbp+77h]
  const void *v54; // [rsp+E8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 168);
  v46 = 0LL;
  v44 = 0LL;
  v52 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v4 = 0LL;
  LODWORD(v5) = *(_DWORD *)(v1 + 16) & 0xC0000000;
  if ( !(_DWORD)v5 )
  {
    v4 = VfIrpDatabaseEntryFindAndLock(v1);
    v6 = (_DWORD *)v4;
    if ( v4 )
    {
      *(_DWORD *)(v1 + 16) |= 0x40000000u;
    }
    else
    {
      v6 = VfPacketCreateAndLock((IRP *)v1);
      v4 = (__int64)v6;
      v7 = *(_DWORD *)(v1 + 16);
      if ( !v6 )
      {
        LODWORD(v5) = v7 | 0x80000000;
        *(_DWORD *)(v1 + 16) = v5;
        return v5;
      }
      *(_DWORD *)(v1 + 16) = v7 | 0x40000000;
    }
LABEL_10:
    v8 = *(_DWORD *)(v4 + 232);
    *(_BYTE *)(v4 + 61) = CurrentIrql;
    *(_BYTE *)(v4 + 60) = CurrentIrql;
    v42 = *(const void **)(a1 + 176);
    v9 = (unsigned __int8 *)(*(_QWORD *)(v1 + 184) - 72LL);
    started = 0LL;
    v54 = v42;
    ShouldForce = VfPendingShouldForce(v8, CurrentIrql, v1, v9, v4, (unsigned __int64)v42);
    v11 = *(char **)(v4 + 240);
    v12 = ShouldForce;
    v13 = *(_QWORD **)(a1 + 160);
    v53 = ShouldForce;
    v45 = v11;
    Object = v13;
    if ( v11 )
    {
      v14 = 0;
      v15 = v6 + 14;
    }
    else
    {
      v15 = (int *)(v4 + 56);
      v16 = *(_DWORD *)(v4 + 56);
      if ( (v16 & 1) == 0 )
      {
        v51 = 1;
        *v15 = v16 | 1;
        v11 = IovpSessionDataCreate((__int64)v13, (__int64 *)v4, v12);
        v45 = v11;
        v14 = 1;
LABEL_16:
        *(_QWORD *)a1 = v11;
        *(_QWORD *)(a1 + 16) = v4;
        if ( v11 )
        {
          if ( v14 )
          {
            BottomDeviceObjectWithTag = IovUtilGetBottomDeviceObjectWithTag(v13);
            VfIrpLogRecordEvent(*(_DWORD *)(v4 + 232), BottomDeviceObjectWithTag, v1);
            ObfDereferenceObjectWithTag(BottomDeviceObjectWithTag, 'IfrV');
            _InterlockedIncrement((volatile signed __int32 *)(v4 + 20));
            v18 = v45;
            ++*(_DWORD *)(v4 + 24);
            IovpSessionDataReference(v18);
          }
          else
          {
            v18 = v45;
          }
          if ( *(_QWORD *)(v1 + 104) )
          {
            ViErrorReport1(515, v54, (const void *)v1);
            *(_QWORD *)(v1 + 104) = 0LL;
          }
          if ( (*v15 & 0x10) != 0 )
          {
            ViErrorReport1(517, v54, (const void *)v1);
          }
          if ( *(_BYTE *)(v1 + 67) <= *(_BYTE *)(v1 + 66)
            && (unsigned __int8)(*v9 - 3) <= 1u
            && *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL)
            && (MmVerifierData & 0x6000) != 0 )
          {
            MdlInvariantPreProcessing1(a1, v4, (__int64)v9);
          }
          v19 = (struct _DRIVER_OBJECT **)Object;
          *((_DWORD *)v18 + 14) = IovpExamineDevObjForwarding((__int64)Object, *((_QWORD *)v18 + 6));
          IovpExamineIrpStackForwarding(v4, v51, v20, v1, v54, (unsigned __int16 *)v9, &v44, &v52);
          if ( v53 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v4 + 20));
            ++*(_DWORD *)(v4 + 24);
            *(_QWORD *)(v4 + 216) = v9;
            started = VfPendingStartLogging(v1);
          }
          IsNewRequest = VfMajorIsNewRequest(v44, v9);
          v22 = *(_BYTE *)(v1 + 67);
          v53 = IsNewRequest;
          v23 = IovpAdvanceStackDownwards((__int64)(v45 + 80), v22, (__int64)v9, v44, v52, IsNewRequest, 1, &v46);
          v24 = v46;
          *(_QWORD *)(v46 + 48) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          if ( !v23 )
          {
            *(_DWORD *)(a1 + 24) |= 0x4000000u;
            v25 = v53 == 0;
            *(_QWORD *)(a1 + 40) = a1 + 32;
            *(_QWORD *)(a1 + 32) = a1 + 32;
            *(_QWORD *)(v24 + 56) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v24 = v46;
            *(_QWORD *)(v46 + 112) = KeGetCurrentThread();
            if ( !v25 )
            {
              *(_OWORD *)(v24 + 80) = *(_OWORD *)(v1 + 48);
              *(_OWORD *)(v24 + 96) = *(_OWORD *)(v1 + 48);
              if ( v51 )
              {
                *(_DWORD *)(v24 + 4) |= 0x8000000u;
              }
            }
          }
          LowerDeviceObjectWithTag = IovUtilGetLowerDeviceObjectWithTag((__int64)v19);
          if ( LowerDeviceObjectWithTag )
          {
            ObfDereferenceObjectWithTag(LowerDeviceObjectWithTag, 'IfrV');
          }
          else
          {
            *(_DWORD *)(v24 + 4) |= 0x10000000u;
          }
          *(_QWORD *)(v24 + 40) = VfGetPristineDispatchRoutine(v19[1], *v9);
          v27 = (_QWORD *)(a1 + 32);
          *(_DWORD *)(v24 + 4) &= ~0x40000000u;
          v28 = (_QWORD *)(v24 + 16);
          v29 = *(_QWORD *)(v24 + 16);
          if ( *(_QWORD *)(v29 + 8) != v24 + 16 )
          {
            __fastfail(3u);
          }
          *v27 = v29;
          *(_QWORD *)(a1 + 40) = v28;
          *(_QWORD *)(v29 + 8) = v27;
          *v28 = v27;
          *(_QWORD *)(a1 + 8) = v24;
          *(_QWORD *)(a1 + 72) = v1;
          v30 = *(_QWORD *)(v1 + 184);
          *(_OWORD *)(a1 + 80) = *(_OWORD *)(v30 - 72);
          *(_OWORD *)(a1 + 96) = *(_OWORD *)(v30 - 56);
          *(_OWORD *)(a1 + 112) = *(_OWORD *)(v30 - 40);
          *(_OWORD *)(a1 + 128) = *(_OWORD *)(v30 - 24);
          *(_QWORD *)(a1 + 144) = *(_QWORD *)(v30 - 8);
          if ( (v9[3] & 1) != 0 )
          {
            *(_DWORD *)(a1 + 24) |= 0x1000000u;
          }
          if ( *v9 == 27 && v9[1] == 2 )
          {
            *(_DWORD *)(a1 + 24) |= 0x20000000u;
            v31 = IovUtilGetBottomDeviceObjectWithTag(v19);
            *(_QWORD *)(a1 + 64) = v31;
            ObfDereferenceObjectWithTag(v31, 'IfrV');
            v32 = (__int64)v19;
            KeAcquireQueuedSpinLock(0xAuLL);
            do
            {
              if ( (unsigned int)IovUtilIsDeviceObjectMarked(v32, 1) )
              {
                break;
              }
              v32 = *(_QWORD *)(*(_QWORD *)(v32 + 312) + 48LL);
            }
            while ( v32 );
            KeReleaseQueuedSpinLock(0xAuLL, v33);
            if ( v32 && !(unsigned int)IovUtilIsDeviceObjectMarked((__int64)v19, 3) )
            {
              *(_DWORD *)(a1 + 24) |= 0x10000000u;
            }
            v50 = 0LL;
            v49 = 0LL;
            if ( (MmVerifierData & 0x10) != 0 )
            {
              VfAvlInitializeLockContext((__int64)&v49, 1);
              v34 = (volatile signed __int32 *)VfAvlLookupTreeNode(
                                                 ViDevObjAvl,
                                                 (__int64)&v49,
                                                 (unsigned __int64)v19,
                                                 0LL);
              if ( v34 )
              {
                _InterlockedOr(v34 + 4, 2u);
                v24 = v46;
              }
              VfAvlCleanupLockContext((__int64)&v49, v35);
            }
          }
          v36 = (__int64)v54;
          if ( v51 )
          {
            VfMajorVerifyNewIrp(v4, v1, v9, v24, (__int64)v54);
          }
          if ( !v53 || (*(_DWORD *)(v4 + 56) & 0x80000) != 0 )
          {
            v37 = v44;
          }
          else
          {
            v43 = v36;
            v37 = v44;
            VfMajorVerifyNewRequest(v4, (__int64)v19, v44, v9, v24, v43);
          }
          VfMajorVerifyIrpStackDownward(v4, (__int64)v19, v37, v9, v24, (__int64)v54);
          v38 = v45;
          *((_QWORD *)v45 + 6) = v19;
          *(_BYTE *)(v4 + 186) = *(_BYTE *)(v1 + 67);
          *(_OWORD *)(*(_QWORD *)(v24 + 8) + 96LL) = *(_OWORD *)(v1 + 48);
          v39 = *(_BYTE *)(v1 + 67);
          if ( v39 > 2 )
          {
            v40 = *(_QWORD *)(v1 + 184);
            *(_BYTE *)(v1 + 67) = v39 - 1;
            *(_QWORD *)(v1 + 184) = v40 - 72;
            *(_BYTE *)(v40 - 141) |= 0x10u;
            ++*(_BYTE *)(v1 + 67);
            *(_QWORD *)(v1 + 184) += 72LL;
          }
          IovpSessionDataReference(v38);
          _InterlockedIncrement((volatile signed __int32 *)(v4 + 20));
          if ( VfWdCancelTimeoutTicks )
          {
            ViWdBeforeCallDriver(v1, *(_QWORD *)(a1 + 48), (_QWORD *)(v4 + 248));
          }
        }
        VfIrpDatabaseEntryReleaseLock(v4);
        LOWORD(v5) = (_WORD)started;
        if ( started )
        {
          LOWORD(v5) = VfPendingFinishLogging((__int64)started);
        }
        return v5;
      }
      v14 = 0;
    }
    v51 = 0;
    goto LABEL_16;
  }
  if ( (_DWORD)v5 == 0x40000000 )
  {
    v5 = VfIrpDatabaseEntryFindAndLock(v1);
    v4 = v5;
  }
  v6 = (_DWORD *)v4;
  if ( v4 )
  {
    goto LABEL_10;
  }
  return v5;
}
