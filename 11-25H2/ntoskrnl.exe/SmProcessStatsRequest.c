/*
 * XREFs of SmProcessStatsRequest
 * Callers:
 *     SmQueryStoreInformation
 * Callees:
 *     ?SmStoreRequest@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@KPEAU_SM_WORK_ITEM@1@PEAU_KEVENT@@PEAU_IO_STATUS_BLOCK@@@Z
 *     CmSiFreeMemory
 *     ExRaiseDatatypeMisalignment
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     MmProbeAndLockPages
 *     MmSizeOfMdl
 *     MmUnlockPages
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     SeSinglePrivilegeCheck
 *     SmAllocEx
 *     SmpGetProcessPartition
 */

__int64 __fastcall SmProcessStatsRequest(__int64 a1, int a2, _DWORD *a3, KPROCESSOR_MODE a4)
{
  struct _MDL *v7; // r14
  _OWORD *v8; // rsi
  int v9; // r12d
  __int64 v10; // r8
  int v11; // ebx
  unsigned int v12; // r15d
  __int64 v13; // rbx
  unsigned int v14; // eax
  unsigned __int64 v15; // rdx
  __int16 v16; // r8
  int v18; // [rsp+30h] [rbp-98h]
  __int64 v19; // [rsp+48h] [rbp-80h] BYREF
  __int64 ProcessPartition; // [rsp+50h] [rbp-78h]
  PVOID Base[2]; // [rsp+58h] [rbp-70h]
  ULONG_PTR v22; // [rsp+68h] [rbp-60h]
  __int128 v23; // [rsp+70h] [rbp-58h] BYREF
  _KEVENT Object; // [rsp+80h] [rbp-48h] BYREF

  memset(&Object, 0, sizeof(Object));
  v23 = 0LL;
  v19 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  if ( a2 != 24 )
  {
    v11 = -1073741306;
    goto LABEL_25;
  }
  if ( a4 && (a1 & 7) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  *(_OWORD *)Base = *(_OWORD *)a1;
  v22 = *(_QWORD *)(a1 + 16);
  if ( LOBYTE(Base[0]) == 3 && (unsigned __int64)((__int64)Base[0] & 0xFF00) < 0x400 )
  {
    if ( v22 )
    {
      LOBYTE(v10) = a4;
      v11 = PsReferencePartitionByHandle(v22, 1LL, v10, 'SQmS', &v19);
      if ( v11 < 0 )
      {
        goto LABEL_25;
      }
      ProcessPartition = *(_QWORD *)(v19 + 24);
      if ( !ProcessPartition )
      {
        v11 = -1073741399;
        goto LABEL_25;
      }
    }
    else
    {
      ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
    }
    v12 = (unsigned int)Base[0];
    v18 = BYTE1(Base[0]);
    if ( BYTE1(Base[0]) <= 1u || SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a4) )
    {
      v13 = HIDWORD(Base[0]);
      if ( (!HIDWORD(Base[0])
         || (v14 = MmSizeOfMdl(Base[1], HIDWORD(Base[0])),
             (v7 = (struct _MDL *)SmAllocEx(v14, 'DMms', 0xFFFFFFFF)) != 0LL))
        && (v8 = SmAllocEx(0x28uLL, 'iWms', 0xFFFFFFFF)) != 0LL )
      {
        *v8 = 0LL;
        v8[1] = 0LL;
        *((_QWORD *)v8 + 4) = 0LL;
        if ( (_DWORD)v13 )
        {
          v7->Next = 0LL;
          v15 = (unsigned __int64)Base[1];
          v16 = (__int16)Base[1];
          v7->Size = 8 * ((((unsigned __int64)((__int64)Base[1] & 0xFFF) + v13 + 4095) >> 12) + 6);
          v7->MdlFlags = 0;
          v7->StartVa = (PVOID)(v15 & 0xFFFFFFFFFFFFF000uLL);
          v7->ByteOffset = v16 & 0xFFF;
          v7->ByteCount = v13;
          MmProbeAndLockPages(v7, a4, IoWriteAccess);
          v9 = 1;
        }
        *(_DWORD *)v8 = *(_DWORD *)v8 & 0xFFFFFFF8 | 3;
        *((_DWORD *)v8 + 2) = v18;
        *((_DWORD *)v8 + 3) = v13;
        *((_QWORD *)v8 + 2) = v7;
        v11 = SMKM_STORE_MGR<SM_TRAITS>::SmStoreRequest(
                ProcessPartition,
                HIWORD(v12),
                (ULONG_PTR)v8,
                (__int64)&Object,
                &v23);
        if ( v11 >= 0 )
        {
          v8 = 0LL;
          KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
          v11 = v23;
          *a3 = DWORD2(v23);
        }
      }
      else
      {
        v11 = -1073741670;
      }
    }
    else
    {
      v11 = -1073741790;
    }
  }
  else
  {
    v11 = -1073741811;
  }
LABEL_25:
  if ( v8 )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)v8);
  }
  if ( v9 )
  {
    MmUnlockPages(v7);
  }
  if ( v7 )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)v7);
  }
  if ( v19 )
  {
    PsDereferencePartition(v19);
  }
  return (unsigned int)v11;
}
