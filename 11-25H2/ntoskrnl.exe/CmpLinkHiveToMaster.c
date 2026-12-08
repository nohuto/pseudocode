/*
 * XREFs of CmpLinkHiveToMaster
 * Callers:
 *     CmInitSystem1
 *     CmpFinishSystemHivesLoad
 *     CmpInitializePreloadedHive
 *     CmpInitializeSystemHive
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpCleanupParseContext
 *     CmpConstructName
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpEtwDumpKcb
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeKcbCache
 *     CmpInitializeParseContext
 *     CmpLockRegistry
 *     CmpLogHiveLinkEvent
 *     CmpRecordUnloadEventForHive
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpRemoveHiveFromNamespace
 *     CmpUnlockRegistry
 *     ExAllocatePool2
 *     KeResetEvent
 *     memset_0
 *     ObfDereferenceObject
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByHandle
 *     PsGetCurrentSilo
 *     RtlUnicodeStringCopy
 *     SetFailureLocation
 *     ZwClose
 */

__int64 __fastcall CmpLinkHiveToMaster(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned int a5,
        char a6,
        PRKEVENT Event,
        __int64 a8,
        void *a9,
        __int64 a10,
        char a11,
        _OWORD *a12)
{
  unsigned __int16 *v13; // r12
  int v15; // eax
  int v16; // eax
  int v17; // ebx
  int v18; // eax
  POBJECT_TYPE *v19; // rbx
  _EJOB *CurrentSilo; // rax
  int v21; // eax
  __int64 *v22; // rsi
  UNICODE_STRING *v23; // r15
  PVOID Pool2; // rax
  _QWORD *v25; // rbx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  char v31; // [rsp+40h] [rbp-C0h]
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v33; // [rsp+50h] [rbp-B0h]
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  __int64 v36; // [rsp+68h] [rbp-98h]
  __int64 v37; // [rsp+70h] [rbp-90h]
  __int128 v38; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v39[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v40; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v41; // [rsp+98h] [rbp-68h]
  int v42; // [rsp+A0h] [rbp-60h]
  int v43; // [rsp+A4h] [rbp-5Ch]
  __int64 v44; // [rsp+A8h] [rbp-58h]
  __int64 v45; // [rsp+B0h] [rbp-50h]
  _DWORD v46[10]; // [rsp+C0h] [rbp-40h] BYREF
  int v47; // [rsp+E8h] [rbp-18h]
  __int64 v48; // [rsp+F0h] [rbp-10h]
  PVOID v49; // [rsp+110h] [rbp+10h]
  __int128 v50; // [rsp+240h] [rbp+140h]
  __int128 v51; // [rsp+250h] [rbp+150h]
  __int128 v52; // [rsp+260h] [rbp+160h]
  __int128 v53; // [rsp+270h] [rbp+170h]
  __int128 v54; // [rsp+280h] [rbp+180h]
  _KAPC_STATE ApcState; // [rsp+290h] [rbp+190h] BYREF

  v13 = a1;
  v36 = a8;
  Object = a9;
  v35 = a2;
  v33 = a1;
  v37 = a10;
  v39[1] = 0;
  v43 = 0;
  memset_0(v46, 0, 0x1D0uLL);
  Handle = 0LL;
  v31 = 0;
  v38 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeParseContext((__int64)v46);
  CmpInitializeDelayDerefContext(&v38);
  v15 = *(_DWORD *)(a3 + 160);
  if ( (v15 & 0x20) == 0 )
  {
    v31 = 1;
    *(_DWORD *)(a3 + 160) = v15 | 0x20;
    *(_QWORD *)(a3 + 4168) = KeGetCurrentThread();
  }
  v16 = CmpInitializeKcbCache(a3, a5);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v18 = 67;
    v48 = a3;
    if ( a6 )
    {
      v18 = 2115;
    }
    v46[0] = v18;
    if ( a4 )
    {
      v47 = -1;
    }
    else
    {
      v47 = *(_DWORD *)(*(_QWORD *)(a3 + 64) + 36LL);
    }
    v45 = 0LL;
    v19 = CmKeyObjectType;
    v49 = Object;
    v40 = v35;
    v41 = v33;
    v44 = v36;
    v39[0] = 48;
    v42 = 576;
    CurrentSilo = PsGetCurrentSilo();
    v21 = ObOpenObjectByNameEx(
            (__int64)v39,
            (struct _OBJECT_TYPE *)v19,
            0,
            0LL,
            131103,
            (__int64)v46,
            CurrentSilo,
            &Handle);
    v17 = v21;
    if ( v21 < 0 )
    {
      SetFailureLocation((__int64)a12, 0, 30, v21, 32);
      v26 = v51;
      a12[22] = v50;
      v27 = v52;
      a12[23] = v26;
      v28 = v53;
      a12[24] = v27;
      v29 = v54;
      a12[25] = v28;
      a12[26] = v29;
LABEL_34:
      v13 = v33;
      goto LABEL_35;
    }
    Object = 0LL;
    ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
    v22 = (__int64 *)Object;
    ZwClose(Handle);
    CmpAttachToRegistryProcess(&ApcState);
    if ( !a11 )
    {
      CmpLockRegistry();
    }
    v23 = (UNICODE_STRING *)CmpConstructName(v22[1]);
    if ( !a11 )
    {
      CmpUnlockRegistry();
    }
    if ( v23 && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v23->Length, 'phMC'), (*(_QWORD *)(a3 + 1864) = Pool2) != 0LL) )
    {
      *(_WORD *)(a3 + 1856) = 0;
      *(_WORD *)(a3 + 1858) = v23->Length;
      RtlUnicodeStringCopy((PUNICODE_STRING)(a3 + 1856), v23);
      *(_BYTE *)(a3 + 141) = 0;
      *(_DWORD *)(a3 + 1676) = _InterlockedIncrement(&CmHiveIdentity);
      if ( !a11 )
      {
        CmpLockRegistry();
      }
      if ( a6 )
      {
        CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v22[1]);
        *(_QWORD *)(a3 + 2936) = v22[1];
        if ( Event )
        {
          KeResetEvent(Event);
          CmpRecordUnloadEventForHive(a3, Event);
        }
      }
      if ( CmpTraceRoutine )
      {
        CmpEtwDumpKcb(v22[1], 0x21u);
      }
      CmpDetachFromRegistryProcess((__int64)&ApcState);
      if ( !a11 )
      {
        CmpUnlockRegistry();
      }
      v25 = (_QWORD *)v37;
      if ( v37 )
      {
        CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v22[1]);
        *v25 = v22[1];
      }
      ObfDereferenceObject(Object);
      if ( a6 )
      {
        *(_BYTE *)(a3 + 2944) = 1;
      }
      v17 = 0;
      v22 = 0LL;
    }
    else
    {
      v17 = -1073741670;
      if ( !a11 )
      {
        CmpLockRegistry();
      }
      CmpRemoveHiveFromNamespace(a3, v22[1], (__int64)&v38);
      CmpDrainDelayDerefContext(&v38, 0);
      if ( !a11 )
      {
        CmpUnlockRegistry();
      }
      CmpDetachFromRegistryProcess((__int64)&ApcState);
      if ( !v23 )
      {
        goto LABEL_32;
      }
    }
    CmpFreeTransientPoolWithTag(v23, 0x624E4D43u);
LABEL_32:
    if ( v22 )
    {
      ObfDereferenceObject(v22);
    }
    goto LABEL_34;
  }
  SetFailureLocation((__int64)a12, 0, 30, v16, 16);
LABEL_35:
  if ( v31 )
  {
    *(_DWORD *)(a3 + 160) &= ~0x20u;
    *(_QWORD *)(a3 + 4168) = 0LL;
  }
  if ( v17 >= 0 && (DWORD2(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    CmpLogHiveLinkEvent(a3, v13);
  }
  CmpCleanupParseContext((__int64)v46, a11);
  return (unsigned int)v17;
}
