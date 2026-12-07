/*
 * XREFs of AlpcpSendMessage
 * Callers:
 *     AlpcpProcessSynchronousRequest
 *     AlpcpSendLegacySynchronousRequest
 *     LpcRequestPort
 *     NtAlpcSendWaitReceivePort
 *     NtReplyPort
 *     NtReplyWaitReceivePortEx
 *     NtRequestPort
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     __security_check_cookie
 *     AlpcpCancelMessage
 *     AlpcpCaptureAttributes
 *     AlpcpChargePagedPoolQuota
 *     AlpcpDereferenceBlobEx
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpEnterAllocationEventMessageLog
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReleaseAttributes
 *     AlpcpReleasePagedPoolQuota
 *     AlpcpUnlockMessage
 *     AlpcpValidateDataInformation
 *     AlpcReferenceBlobByHandle
 *     ExAllocateFromPagedLookasideList
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExUnlockHandleTableEntry
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     memset_0
 *     ObfReferenceObjectWithTag
 *     PspChargeProcessWakeCounter
 *     PsReturnProcessPagedPoolQuota
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall AlpcpSendMessage(__int64 a1, __m256i *a2, int *a3, char a4)
{
  char v4; // r10
  void ***v6; // rsi
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  unsigned __int16 v10; // r8
  unsigned __int16 v11; // dx
  bool v12; // cl
  __int64 v13; // rdx
  __int64 result; // rax
  bool v15; // al
  __int16 v16; // dx
  __int64 v17; // r8
  __int16 v18; // cx
  int v19; // r12d
  struct _KTHREAD *CurrentThread; // r9
  int v21; // r15d
  int v22; // r15d
  ULONG_PTR v23; // r14
  char PreviousMode; // si
  ULONG_PTR v25; // rdi
  signed __int64 *v26; // rbx
  signed __int64 v27; // r8
  unsigned __int64 HandlePointer; // rax
  ULONG_PTR v29; // r13
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 *v32; // rax
  __int64 *v33; // rsi
  signed __int64 BugCheckParameter4; // rax
  int v35; // ebx
  int v36; // ecx
  __int64 v37; // rdi
  _QWORD *v38; // r14
  unsigned int v39; // esi
  unsigned __int64 v40; // rdx
  char *v41; // rax
  char *v42; // rbx
  __int64 *v43; // rax
  __int64 *v44; // r14
  signed __int64 v45; // rax
  int v46; // ebx
  signed __int32 v47; // eax
  _OWORD *v48; // rdi
  int *v49; // rcx
  __int64 v50; // rcx
  int v51; // ebx
  __int64 v52; // rax
  unsigned __int64 v53; // rcx
  int v54; // r8d
  int v55; // edx
  __int64 v56; // rcx
  unsigned __int64 v57; // rcx
  int v58; // r8d
  __int64 v59; // rbx
  unsigned __int64 v60; // rdx
  __int64 *v61; // rcx
  __int64 v62; // rax
  unsigned __int64 v63; // rdi
  unsigned __int64 v64; // rcx
  unsigned __int64 v65; // rbx
  void *v66; // rcx
  __int64 v67; // rcx
  int v68; // eax
  unsigned int v69; // ebx
  bool v70; // al
  ULONG_PTR v71; // rsi
  void *v72; // rcx
  SIZE_T v73; // rbx
  PVOID Pool2; // rax
  ULONG_PTR v75; // rcx
  int v76; // ebx
  void ***v77; // rdx
  ULONG_PTR v78; // rcx
  ULONG_PTR v79; // rdx
  ULONG_PTR v80; // rbx
  void **v81; // rcx
  signed __int32 v82; // eax
  void **v83; // rax
  __int64 v84; // rbx
  __int64 *v85; // rsi
  bool v86; // di
  signed __int32 v87[8]; // [rsp+0h] [rbp-148h] BYREF
  char v88; // [rsp+40h] [rbp-108h]
  bool v89; // [rsp+41h] [rbp-107h]
  int v90; // [rsp+44h] [rbp-104h]
  int v91; // [rsp+48h] [rbp-100h]
  __m256i Destination; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v93; // [rsp+70h] [rbp-D8h]
  PVOID Object; // [rsp+78h] [rbp-D0h]
  int *v95; // [rsp+80h] [rbp-C8h]
  __m256i *v96; // [rsp+88h] [rbp-C0h]
  __int64 v97; // [rsp+90h] [rbp-B8h]
  _OWORD v98[4]; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v99; // [rsp+E0h] [rbp-68h]
  __int128 v100; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v101; // [rsp+100h] [rbp-48h]

  v4 = a4;
  v88 = a4;
  v95 = a3;
  v96 = a2;
  v97 = a1;
  memset(&Destination, 0, sizeof(Destination));
  v93 = 0LL;
  memset(v98, 0, sizeof(v98));
  v99 = 0LL;
  v6 = *(void ****)a1;
  Object = v6;
  v7 = *(_DWORD *)(a1 + 48);
  v91 = v7;
  v8 = *((_DWORD *)v6 + 104);
  if ( (v8 & 0x10) != 0 )
  {
    return 3221225537LL;
  }
  if ( (v8 & 8) != 0 )
  {
    return 3221227271LL;
  }
  if ( (v8 & 0x20) != 0 && ((_DWORD)v6[32] & 0x1000) == 0 )
  {
    return 3221225527LL;
  }
  if ( !a4 )
  {
    Destination = *a2;
    v93 = a2[1].m256i_i64[0];
    v70 = ((_DWORD)v6[32] & 0x1000) != 0 || (v7 & 2) != 0;
    if ( (unsigned int)Destination.m256i_i16[0] < (unsigned __int16)(Destination.m256i_i16[0] + 40) )
    {
      if ( v70 )
      {
        if ( (unsigned __int64)Destination.m256i_u16[0] + 40 <= Destination.m256i_u16[1] )
        {
          Destination.m256i_i16[1] = Destination.m256i_i16[0] + 40;
          goto LABEL_26;
        }
      }
      else if ( Destination.m256i_u16[0] + 40LL == Destination.m256i_u16[1] )
      {
        goto LABEL_26;
      }
    }
    return 3221225485LL;
  }
  v100 = 0LL;
  v101 = 0LL;
  if ( (v7 & 0xC0000000) == 0x80000000 )
  {
    v13 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
    {
      v13 = (__int64)a2;
    }
    RtlCopyVolatileMemory(&v100, (const volatile void *)v13, 0x18uLL);
    v11 = v100;
    Destination.m256i_i16[0] = v100;
    v10 = v100 + 40;
    Destination.m256i_i16[1] = v100 + 40;
    Destination.m256i_i32[1] = DWORD1(v100);
    Destination.m256i_i64[1] = DWORD2(v100);
    Destination.m256i_i64[2] = HIDWORD(v100);
    Destination.m256i_i32[6] = v101;
    v93 = HIDWORD(v101);
  }
  else
  {
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)a2;
    }
    RtlCopyVolatileMemory(&Destination, (const volatile void *)v9, 0x28uLL);
    v10 = Destination.m256i_u16[1];
    v11 = Destination.m256i_i16[0];
  }
  v12 = ((_DWORD)v6[32] & 0x1000) != 0 || (v7 & 2) != 0;
  v89 = v12;
  if ( v11 >= (unsigned __int16)(v11 + 40) )
  {
    return 3221225485LL;
  }
  if ( !v12 )
  {
    if ( v11 + 40LL == v10 )
    {
      goto LABEL_15;
    }
    return 3221225485LL;
  }
  if ( (unsigned __int64)v11 + 40 > v10 )
  {
    return 3221225485LL;
  }
  Destination.m256i_i16[1] = v11 + 40;
LABEL_15:
  Destination.m256i_i16[2] &= ~0x8000u;
  if ( Destination.m256i_i16[3] )
  {
    result = AlpcpValidateDataInformation((__int64)a2, (__int64)&Destination);
    v90 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v4 = v88;
LABEL_26:
  v15 = ((_DWORD)v6[32] & 0x1000) != 0 || (v7 & 2) != 0;
  v16 = Destination.m256i_u8[4];
  v17 = 65280LL;
  v18 = Destination.m256i_i16[2] & 0xFF00;
  v19 = Destination.m256i_i32[6];
  CurrentThread = KeGetCurrentThread();
  if ( v15 )
  {
    if ( (v7 & 1) != 0 )
    {
      if ( Destination.m256i_i32[6] )
      {
        v21 = 0;
        v18 = 0;
        v16 = 2;
LABEL_176:
        Destination.m256i_i32[6] = v19;
        if ( !v4 )
        {
          LODWORD(v93) = 0;
        }
        goto LABEL_37;
      }
    }
    else
    {
      v17 = Destination.m256i_u8[4];
      if ( (v7 & 0x10000) != 0 )
      {
        if ( !Destination.m256i_i8[4] )
        {
          v16 = 3;
LABEL_174:
          v21 = 0;
          v19 = 0;
LABEL_175:
          *(_OWORD *)&Destination.m256i_u64[1] = *(_OWORD *)&CurrentThread[1].CycleTime;
          goto LABEL_176;
        }
        v17 = (unsigned int)Destination.m256i_u8[4] - 3;
        if ( Destination.m256i_u8[4] == 3
          || (v17 = (unsigned int)Destination.m256i_u8[4] - 4, Destination.m256i_u8[4] == 4)
          || (v17 = (unsigned int)Destination.m256i_u8[4] - 5, Destination.m256i_u8[4] == 5)
          || (v17 = (unsigned int)Destination.m256i_u8[4] - 6, Destination.m256i_u8[4] == 6)
          || Destination.m256i_u8[4] == 13 )
        {
          if ( (v7 & 2) != 0 )
          {
            goto LABEL_174;
          }
        }
      }
      else
      {
        if ( !Destination.m256i_i8[4] )
        {
          v16 = 1;
          goto LABEL_174;
        }
        v17 = (unsigned int)Destination.m256i_u8[4] - 1;
        if ( Destination.m256i_u8[4] == 1 )
        {
          if ( Destination.m256i_i32[6] )
          {
            v21 = 0;
            goto LABEL_175;
          }
        }
        else
        {
          v17 = (unsigned int)Destination.m256i_u8[4] - 7;
          if ( Destination.m256i_u8[4] == 7 || (v17 = (unsigned int)Destination.m256i_u8[4] - 8, (unsigned int)v17 <= 1) )
          {
            if ( (v7 & 2) != 0 )
            {
              goto LABEL_174;
            }
          }
        }
      }
    }
    return 3221225485LL;
  }
  if ( Destination.m256i_u8[4] == 7 && !v4 )
  {
    goto LABEL_34;
  }
  if ( Destination.m256i_i32[6] <= 0 )
  {
    if ( (v7 & 0x10000) != 0 )
    {
      v16 = 3;
    }
    else
    {
      v16 = 1;
    }
LABEL_34:
    v21 = 0;
    goto LABEL_35;
  }
  v21 = 0;
  v16 = ((v7 & 0x10000) != 0) + 1;
LABEL_35:
  v19 = Destination.m256i_i32[6];
  if ( !Destination.m256i_i32[6] && *(_OWORD *)&Destination.m256i_u64[1] != 0LL )
  {
    return (unsigned int)-1073740030;
  }
  *(_OWORD *)&Destination.m256i_u64[1] = *(_OWORD *)&CurrentThread[1].CycleTime;
LABEL_37:
  Destination.m256i_i16[2] = v16 | v18 & 0xEFFF;
  if ( Destination.m256i_u16[1] > (unsigned __int64)v6[34] )
  {
    return 3221225519LL;
  }
  if ( (v7 & 0x20000) != 0 )
  {
    if ( (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 0x20) != 0 )
    {
      return 3221225473LL;
    }
    v19 = Destination.m256i_i32[6];
  }
  if ( !v19 )
  {
    v41 = (char *)ExAllocateFromPagedLookasideList(&AlpcpLookasides);
    v42 = v41;
    if ( !v41 )
    {
      return 3221225626LL;
    }
    *((_WORD *)v41 + 8) = 512;
    *(_DWORD *)(v41 + 18) = 0;
    *((_WORD *)v41 + 11) = 0;
    *((_QWORD *)v41 + 5) = 0LL;
    *((_QWORD *)v41 + 4) = 0LL;
    *((_QWORD *)v41 + 1) = v41;
    *(_QWORD *)v41 = v41;
    v41[16] |= 2u;
    *((_QWORD *)v41 + 3) = 1LL;
    v29 = (ULONG_PTR)(v41 + 48);
    if ( v41 == (char *)-48LL )
    {
      return 3221225626LL;
    }
    v43 = KeAbPreAcquire((__int64)(v41 + 32), 0LL, 0LL);
    v44 = v43;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v42 + 8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v42 + 4, (char *)v43, (__int64)(v42 + 32));
    }
    if ( v44 )
    {
      *((_BYTE *)v44 + 10) = 1;
    }
    v42[16] |= 1u;
    v45 = _InterlockedExchangeAdd64((volatile signed __int64 *)v42 + 3, 0x10000uLL) + 0x10000;
    if ( v45 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v29, 0x26uLL, v45);
    }
    v46 = *(_DWORD *)(v29 + 264);
    memset_0((void *)v29, 0, 0x118uLL);
    *(_WORD *)(v29 + 242) = 40;
    --*(_WORD *)(v29 - 30);
    *(_DWORD *)(v29 + 264) = v46 & 0x7FFFFFFF;
    do
    {
      v47 = _InterlockedIncrement(&AlpcpNextCallbackId);
    }
    while ( !v47 );
    *(_DWORD *)(v29 + 272) = v47;
    if ( AlpcpMessageLogEnabled )
    {
      AlpcpEnterAllocationEventMessageLog(v29);
    }
    *(_WORD *)(v29 + 242) = 40;
    v35 = 0;
    v90 = 0;
    goto LABEL_93;
  }
  v91 = v7 | 0x10;
  v22 = v93;
  if ( v19 < 0 )
  {
    v21 = 0;
    v80 = 0LL;
    v81 = v6[2];
    if ( v81 )
    {
      v80 = AlpcReferenceBlobByHandle(v81 + 5, v19 & 0x7FFFFFFF, AlpcReserveType);
    }
    if ( !v80 )
    {
      return 3221226224LL;
    }
    v29 = *(_QWORD *)(v80 + 24);
    AlpcpLockForCachedReferenceBlob(v29);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v80 + 40), 1, 0) )
    {
      AlpcpUnlockMessage(v29);
      AlpcpDereferenceBlobEx(v80, 1);
      return 3221227272LL;
    }
    *(_DWORD *)(v29 + 264) &= ~0x80000000;
    do
    {
      v82 = _InterlockedIncrement(&AlpcpNextCallbackId);
    }
    while ( !v82 );
    *(_DWORD *)(v29 + 272) = v82;
LABEL_70:
    v35 = 0;
    v90 = 0;
    v36 = *(_DWORD *)(v29 + 40);
    if ( (v36 & 0x80u) == 0 )
    {
      v37 = *(_QWORD *)(v29 + 24);
      if ( !v37 )
      {
LABEL_72:
        v38 = Object;
        goto LABEL_73;
      }
      v77 = *(void ****)(v29 + 16);
      if ( v77 != v6 )
      {
        if ( (v36 & 7) == 0 )
        {
          v84 = *(_QWORD *)(v37 + 16);
          v85 = KeAbPreAcquire(v84 - 16, 0LL, 0LL);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v84 - 16), 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx((signed __int64 *)(v84 - 16), 0, v85, v84 - 16);
          }
          if ( v85 )
          {
            *((_BYTE *)v85 + 10) = 1;
          }
          v38 = Object;
          if ( ((*(_DWORD *)(v37 + 416) >> 1) & 3) == 2 )
          {
            v86 = *(PVOID *)v84 == Object || *(PVOID *)(v84 + 8) == Object;
          }
          else
          {
            v86 = *(_QWORD *)(v84 + 16) == (_QWORD)Object;
          }
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v84 - 16), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v84 - 16);
          }
          KeAbPostRelease(v84 - 16);
          if ( v86 )
          {
            v35 = v90;
LABEL_73:
            if ( *(_QWORD *)(v29 + 32) )
            {
              v39 = v91;
              if ( !*(_QWORD *)(v29 + 48) && (v91 & 0x30000) == 0 )
              {
                v40 = 792LL;
                if ( *(_QWORD *)(v29 + 224) )
                {
                  v40 = *(_QWORD *)(v29 + 232) + 792LL;
                }
                v35 = AlpcpChargePagedPoolQuota((__int64)KeGetCurrentThread()->ApcState.Process, v40);
                v90 = v35;
                if ( v35 < 0 )
                {
                  goto LABEL_79;
                }
                *(_QWORD *)(v29 + 48) = KeGetCurrentThread()->ApcState.Process;
                ObfReferenceObjectWithTag(KeGetCurrentThread()->ApcState.Process, 'cplA');
                v35 = v90;
              }
LABEL_95:
              if ( v35 < 0 )
              {
                return (unsigned int)v35;
              }
              v48 = 0LL;
              v49 = v95;
              if ( v95 )
              {
                v48 = v98;
                v35 = AlpcpCaptureAttributes((__int64)v38, v39, v95, v29, (__int64)v98);
                v90 = v35;
                v49 = v95;
              }
              if ( v19 )
              {
                v68 = *(_DWORD *)(v29 + 40);
                if ( (v68 & 0x280) != 0 )
                {
                  v69 = (v68 & 0x80u) != 0 ? 0xC0000703 : 0;
                  if ( v49 )
                  {
                    AlpcpReleaseAttributes(0LL, v48);
                  }
                  AlpcpCancelMessage(v38, v29, 0x10000);
                  return v69;
                }
              }
              if ( v35 >= 0 )
              {
                if ( v19 )
                {
                  v50 = *(_QWORD *)(v29 + 208);
                  v51 = 2;
                  if ( v50 )
                  {
                    v52 = *(_QWORD *)(v29 + 208) & 7LL;
                    v53 = v50 & 0xFFFFFFFFFFFFFFF8uLL;
                    v54 = 0;
                    if ( (_DWORD)v52 != 7 )
                    {
                      v54 = *(_DWORD *)(v29 + 208) & 7;
                    }
                    v55 = 2;
                    if ( (_DWORD)v52 != 7 )
                    {
                      v55 = 0;
                    }
                    PspChargeProcessWakeCounter(v53, v55, v54, *(unsigned int *)(v29 + 264), -1, 1, 0LL);
                    *(_QWORD *)(v29 + 208) = 0LL;
                  }
                  v56 = *(_QWORD *)(v29 + 216);
                  if ( v56 )
                  {
                    v57 = v56 & 0xFFFFFFFFFFFFFFF8uLL;
                    v58 = 0;
                    if ( (*(_DWORD *)(v29 + 216) & 7) != 7 )
                    {
                      v58 = *(_DWORD *)(v29 + 216) & 7;
                      v51 = 0;
                    }
                    PspChargeProcessWakeCounter(v57, v51, v58, *(unsigned int *)(v29 + 264), -1, 1, 0LL);
                    *(_QWORD *)(v29 + 216) = 0LL;
                  }
                }
                v59 = 0LL;
                if ( v19 > 0 )
                {
                  v59 = *(_QWORD *)(v29 + 160);
                  *(_QWORD *)(v29 + 160) = 0LL;
                  AlpcpReleaseAttributes(v29, (_QWORD *)(v29 + 104));
                }
                if ( v48 )
                {
                  *(_OWORD *)(v29 + 104) = *v48;
                  *(_OWORD *)(v29 + 120) = v48[1];
                  *(_OWORD *)(v29 + 136) = v48[2];
                  *(_OWORD *)(v29 + 152) = v48[3];
                  *(_QWORD *)(v29 + 168) = *((_QWORD *)v48 + 8);
                }
                if ( v59 )
                {
                  *(_QWORD *)(v29 + 160) = v59;
                }
                v60 = Destination.m256i_u16[0];
                if ( (v39 & 0xC0000000) == 0x80000000 )
                {
                  v61 = &v96->m256i_i64[3];
                }
                else
                {
                  v61 = &v96[1].m256i_i64[1];
                }
                if ( v88 && (unsigned __int64)v61 + Destination.m256i_u16[0] > 0x7FFFFFFF0000LL )
                {
                  v21 = -1073741819;
                }
                else
                {
                  *(_QWORD *)(v29 + 176) = v61;
                  v62 = *(_QWORD *)(v29 + 96);
                  v63 = 512LL;
                  if ( v62 )
                  {
                    v64 = *(_QWORD *)(v62 + 32) - 40LL;
                  }
                  else
                  {
                    v64 = 512LL;
                  }
                  v65 = v60;
                  if ( v60 > v64 )
                  {
                    if ( v62 )
                    {
                      v63 = *(_QWORD *)(v62 + 32) - 40LL;
                    }
                    if ( v60 > v63 )
                    {
                      if ( v60 > 0xFFD7 )
                      {
                        v21 = -2147483643;
                      }
                      else
                      {
                        v71 = *(_QWORD *)(v29 + 232);
                        if ( v60 > v63 + v71 )
                        {
                          v72 = *(void **)(v29 + 224);
                          if ( v72 )
                          {
                            ExFreePoolWithTag(v72, 'BElA');
                            *(_QWORD *)(v29 + 232) = 0LL;
                          }
                          v73 = v65 - v63;
                          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v73, 'BElA');
                          *(_QWORD *)(v29 + 224) = Pool2;
                          v75 = *(_QWORD *)(v29 + 48);
                          if ( Pool2 )
                          {
                            *(_QWORD *)(v29 + 232) = v73;
                            if ( v75 )
                            {
                              v76 = AlpcpChargePagedPoolQuota(v75, v73 - v71);
                              if ( v76 < 0 )
                              {
                                ExFreePoolWithTag(*(PVOID *)(v29 + 224), 'BElA');
                                *(_QWORD *)(v29 + 224) = 0LL;
                                *(_QWORD *)(v29 + 232) = 0LL;
                                AlpcpReleasePagedPoolQuota(*(_QWORD *)(v29 + 48), v71);
                                v21 = v76;
                              }
                            }
                          }
                          else
                          {
                            if ( v75 )
                            {
                              AlpcpReleasePagedPoolQuota(v75, v71);
                            }
                            v21 = -1073741670;
                          }
                        }
                      }
                    }
                    else
                    {
                      v66 = *(void **)(v29 + 224);
                      if ( v66 )
                      {
                        ExFreePoolWithTag(v66, 'BElA');
                        *(_QWORD *)(v29 + 224) = 0LL;
                        v78 = *(_QWORD *)(v29 + 48);
                        if ( v78 )
                        {
                          v79 = *(_QWORD *)(v29 + 232);
                          if ( v79 + *(_QWORD *)(v78 + 1432) >= 0x1000 )
                          {
                            PsReturnProcessPagedPoolQuota(v78, v79);
                          }
                          else
                          {
                            _InterlockedAdd64((volatile signed __int64 *)(v78 + 1432), v79);
                          }
                        }
                        *(_QWORD *)(v29 + 232) = 0LL;
                      }
                    }
                  }
                  if ( v21 >= 0 )
                  {
                    v67 = v97;
                    *(_QWORD *)(v97 + 8) = v29;
                    *(_DWORD *)(v67 + 52) = *(__int32 *)((char *)Destination.m256i_i32 + 2);
                    *(_WORD *)(v67 + 56) = Destination.m256i_i16[3];
                    if ( !*(_QWORD *)(v29 + 24) )
                    {
                      return AlpcpDispatchNewMessage(v67);
                    }
                    if ( *(_QWORD *)(v29 + 32) )
                    {
                      return AlpcpDispatchReplyToWaitingThread(v67);
                    }
                    return AlpcpDispatchReplyToPort(v67);
                  }
                }
                AlpcpUnlockMessage(v29);
                return (unsigned int)v21;
              }
LABEL_79:
              AlpcpUnlockMessage(v29);
              return (unsigned int)v35;
            }
LABEL_94:
            v39 = v91;
            goto LABEL_95;
          }
          goto LABEL_169;
        }
        if ( ((_BYTE)v6[52] & 6) != 6 )
        {
          goto LABEL_169;
        }
        v83 = v6[2];
        if ( !v83 || *v83 != v77 )
        {
          goto LABEL_169;
        }
      }
      if ( (v36 & 7) == 3 && (v36 & 0x2000) == 0 )
      {
        goto LABEL_72;
      }
LABEL_169:
      AlpcpUnlockMessage(v29);
      return 3221225506LL;
    }
LABEL_93:
    v38 = Object;
    goto LABEL_94;
  }
  if ( (v19 & 0xFC000000) != 0 )
  {
    if ( AlpcpSecondaryMessageTables )
    {
      v23 = *(_QWORD *)(AlpcpSecondaryMessageTables + 8LL * ((unsigned int)v19 >> 26));
    }
    else
    {
      v23 = 0LL;
    }
  }
  else
  {
    v23 = AlpcMessageTable;
  }
  if ( !v23 )
  {
    return (unsigned int)-1073740030;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v25 = Destination.m256i_i32[6] & 0x3FFFFFF;
  if ( (Destination.m256i_i16[12] & 0x3FC) != 0 )
  {
    v26 = (signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)v23, (unsigned int)v25, v17, CurrentThread);
    if ( v26 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          _m_prefetchw(v26);
          v27 = *v26;
          if ( (*v26 & 1) == 0 )
          {
            break;
          }
          if ( v27 == _InterlockedCompareExchange64(v26, v27 - 1, v27) )
          {
            goto LABEL_48;
          }
        }
        if ( !v27 )
        {
          break;
        }
        ExpBlockOnLockedHandleEntry(v23, v26, v27);
      }
    }
  }
  v26 = 0LL;
  ExHandleLogBadReference(v23, v25, PreviousMode);
LABEL_48:
  if ( !v26 )
  {
    return (unsigned int)-1073740030;
  }
  HandlePointer = ExGetHandlePointer(v26);
  v29 = HandlePointer;
  if ( *(_DWORD *)(HandlePointer + 264) != v19 || v22 && *(_DWORD *)(HandlePointer + 272) != v22 )
  {
    _InterlockedIncrement64(v26);
    _InterlockedOr(v87, 0);
    if ( *(_QWORD *)(v23 + 48) )
    {
      ExfUnblockPushLock((volatile __int64 *)(v23 + 48), 0LL);
    }
    return (unsigned int)-1073740030;
  }
  _m_prefetchw((const void *)(HandlePointer - 24));
  v30 = *(_QWORD *)(HandlePointer - 24);
  do
  {
    if ( v30 <= 0 )
    {
      if ( v30 )
      {
        KeBugCheckEx(0x18u, 0LL, v29, 0x20uLL, v30);
      }
      goto LABEL_260;
    }
    v31 = v30;
    v30 = _InterlockedCompareExchange64((volatile signed __int64 *)(v29 - 24), v30 + 1, v30);
  }
  while ( v30 != v31 );
  if ( v30 == -1 )
  {
LABEL_260:
    ExUnlockHandleTableEntry(v23, v26);
    return (unsigned int)-1073740030;
  }
  v32 = KeAbPreAcquire(v29 - 16, 0LL, 0LL);
  v33 = v32;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v29 - 16), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v29 - 16), (char *)v32, v29 - 16);
  }
  if ( v33 )
  {
    *((_BYTE *)v33 + 10) = 1;
  }
  *(_BYTE *)(v29 - 32) |= 1u;
  BugCheckParameter4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v29 - 24), 0x10000uLL) + 0x10000;
  if ( BugCheckParameter4 <= 0 )
  {
    KeBugCheckEx(0x18u, 0LL, v29, 0x26uLL, BugCheckParameter4);
  }
  --*(_WORD *)(v29 - 30);
  _InterlockedIncrement64(v26);
  _InterlockedOr(v87, 0);
  if ( *(_QWORD *)(v23 + 48) )
  {
    ExfUnblockPushLock((volatile __int64 *)(v23 + 48), 0LL);
  }
  if ( *(_DWORD *)(v29 + 264) != v19
    || v22 && *(_DWORD *)(v29 + 272) != v22
    || !*(_QWORD *)(v29 + 24) && !*(_QWORD *)(v29 + 16) )
  {
    AlpcpUnlockMessage(v29);
    return (unsigned int)-1073740030;
  }
  v6 = (void ***)Object;
  if ( *(_QWORD *)(v29 + 184) == *((_QWORD *)Object + 2) || *(PVOID *)(v29 + 192) == Object )
  {
    v21 = 0;
    goto LABEL_70;
  }
  AlpcpUnlockMessage(v29);
  return (unsigned int)-1073741790;
}
