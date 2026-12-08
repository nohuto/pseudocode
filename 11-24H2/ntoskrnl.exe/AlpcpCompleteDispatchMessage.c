/*
 * XREFs of AlpcpCompleteDispatchMessage
 * Callers:
 *     AlpcpDispatchCloseMessage
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 * Callees:
 *     AlpcpAllocateFromBitmap
 *     AlpcpCaptureMessageDataSafe
 *     AlpcpExposeAttributes
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpGetDataFromMessage
 *     AlpcpGetDataFromUserVaSafe
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpLogReceiveMessage
 *     AlpcpLogSendMessage
 *     AlpcpLogWaitForReply
 *     AlpcpQueueIoCompletionPort
 *     AlpcpReleaseDirectAttribute
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExNotifyCallback
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseSemaphoreEx
 *     KeSetEvent
 *     memmove
 *     ObfDereferenceObject
 *     PsGetProcessInheritedFromUniqueProcessId
 *     PspChargeProcessWakeCounter
 */

LONG_PTR __fastcall AlpcpCompleteDispatchMessage(__int64 a1)
{
  int v1; // r8d
  __int64 v2; // rbp
  int v3; // r15d
  ULONG_PTR v4; // r14
  BOOL v6; // eax
  int v7; // r8d
  unsigned int v8; // ecx
  int v9; // edx
  BOOL v10; // r12d
  __int64 v11; // rbx
  int v12; // edi
  unsigned int v13; // r15d
  unsigned __int64 v14; // rax
  volatile signed __int32 **v15; // rdi
  volatile signed __int64 *v16; // r12
  __int64 *v17; // rax
  __int64 *v18; // r15
  volatile signed __int32 *v19; // r15
  unsigned int v20; // edx
  int v21; // ecx
  bool v22; // zf
  __int64 v23; // rcx
  volatile signed __int32 **v24; // rax
  __int64 *v25; // rax
  __int64 *v26; // rbx
  int v27; // eax
  LONG_PTR result; // rax
  unsigned __int64 v29; // rcx
  char v30; // r12
  __int64 v31; // r15
  __int64 *v32; // rax
  __int64 *v33; // r15
  int v34; // eax
  char v35; // di
  unsigned int v36; // r8d
  unsigned int v37; // edx
  int v38; // ecx
  int v39; // r9d
  int v40; // edx
  unsigned int v41; // r8d
  BOOL v42; // eax
  __int64 v43; // r9
  unsigned int v44; // edi
  __int64 v45; // r9
  unsigned int v46; // r12d
  unsigned int v47; // r8d
  unsigned __int64 v48; // rcx
  unsigned int *v49; // r10
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // r12d
  __int64 v55; // r8
  void *v56; // r9
  __int64 v57; // rcx
  size_t v58; // rcx
  const void *v59; // rdx
  size_t v60; // r8
  void *v61; // rcx
  int v62; // r8d
  unsigned __int64 v63; // rdi
  unsigned __int64 v64; // rax
  unsigned __int64 *v65; // rdi
  char *v66; // rax
  unsigned __int64 v67; // r8
  unsigned __int64 v68; // rdi
  signed __int64 v69; // rax
  volatile signed __int64 *v70; // rcx
  int v71; // edx
  __int64 *v72; // rax
  __int64 *v73; // r15
  int v74; // eax
  unsigned int v75; // edi
  unsigned __int64 v76; // rax
  unsigned __int64 v77; // rcx
  unsigned __int64 v78; // rdx
  unsigned __int64 v79; // r10
  __int64 v80; // rdi
  unsigned int v81; // r8d
  unsigned int v82; // r12d
  volatile signed __int32 *v83; // r9
  int v84; // r12d
  signed __int64 v85; // rax
  __int64 v86; // r9
  __int64 v87; // r9
  void *v88; // rbx
  int v89; // eax
  __int16 v90; // dx
  __int16 v91; // ax
  __int16 v92; // ax
  __int16 v93; // r8
  unsigned int v94; // edx
  int v95; // ecx
  unsigned int v96; // edx
  unsigned __int64 v97; // rax
  _DWORD *v98; // [rsp+20h] [rbp-C8h]
  int v99; // [rsp+40h] [rbp-A8h]
  unsigned int v100; // [rsp+40h] [rbp-A8h]
  volatile signed __int64 *v101; // [rsp+40h] [rbp-A8h]
  volatile signed __int64 *v102; // [rsp+40h] [rbp-A8h]
  int v103; // [rsp+48h] [rbp-A0h]
  size_t v104; // [rsp+48h] [rbp-A0h]
  unsigned __int64 v105; // [rsp+48h] [rbp-A0h]
  int v106; // [rsp+50h] [rbp-98h]
  __int64 v107; // [rsp+58h] [rbp-90h]
  __int64 v108; // [rsp+58h] [rbp-90h]
  unsigned int *v109; // [rsp+60h] [rbp-88h]
  __int64 v110; // [rsp+60h] [rbp-88h]
  __int64 v111; // [rsp+60h] [rbp-88h]
  int v112; // [rsp+68h] [rbp-80h]
  int v113; // [rsp+6Ch] [rbp-7Ch]
  unsigned int *v114; // [rsp+70h] [rbp-78h]
  size_t v115; // [rsp+70h] [rbp-78h]
  char *v116; // [rsp+70h] [rbp-78h]
  int v117; // [rsp+78h] [rbp-70h]
  __int64 v118; // [rsp+80h] [rbp-68h]
  unsigned __int64 v119; // [rsp+88h] [rbp-60h]
  __int64 v120; // [rsp+88h] [rbp-60h]
  unsigned int v121; // [rsp+F0h] [rbp+8h]
  char v122; // [rsp+F8h] [rbp+10h]
  int v123; // [rsp+100h] [rbp+18h]
  int v124; // [rsp+108h] [rbp+20h]
  int v125; // [rsp+108h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 48);
  v2 = *(_QWORD *)(a1 + 32);
  v3 = v1 & 0x20000;
  v4 = *(_QWORD *)(a1 + 8);
  v118 = *(_QWORD *)(a1 + 16);
  v106 = v1 & 0x20000;
  v123 = v1 & 4;
  v113 = v1 & 0x400000;
  v6 = (v1 & 0x400000) != 0;
  v7 = v1 & 0x800000;
  v117 = v6;
  v8 = *(_DWORD *)(*(_QWORD *)a1 + 256LL);
  v9 = (v8 >> 21) & 1;
  if ( (v8 & 0x400000) != 0 )
  {
    v9 = 2;
  }
  v10 = v3 || v7;
  if ( (*(_DWORD *)(v4 + 40) & 0x200) == 0 )
  {
    v11 = *(_QWORD *)(v2 + 24);
    if ( (v11 & 1) == 0 )
    {
      if ( v11 )
      {
        if ( v10 || v9 || (AlpcpWakePolicyDefault & 1) == 0 )
        {
          v12 = 1;
          if ( v9 )
          {
            if ( v9 == 1 )
            {
              v12 = 3;
            }
          }
          else if ( (AlpcpWakePolicyDefault & 1) != 0 )
          {
            v12 = 3;
            if ( (AlpcpWakePolicyDefault & 2) != 0 )
            {
              v12 = -2147483645;
            }
          }
          v13 = *(_DWORD *)(v4 + 264);
          if ( PsGetProcessInheritedFromUniqueProcessId(*(_QWORD *)(v2 + 24)) )
          {
            v14 = PspChargeProcessWakeCounter(v11, v12, 2, v13, 1, 1, 0LL);
          }
          else
          {
            v14 = 0LL;
          }
          v3 = v106;
          *(_QWORD *)(v4 + 208) = v14;
        }
        if ( KeHeteroSystem
          && v10
          && (!KeGetCurrentThread()->BamQosLevel
           || (*(_DWORD *)&KeGetCurrentThread()->Process->0 & 0x780) == 0x180
           || KeGetCurrentThread()->PpmPolicy == 3) )
        {
          v75 = *(_DWORD *)(v4 + 264);
          if ( PsGetProcessInheritedFromUniqueProcessId(v11) )
          {
            v76 = PspChargeProcessWakeCounter(v11, 0, 6, v75, 1, 1, 0LL);
          }
          else
          {
            v76 = 0LL;
          }
          *(_QWORD *)(v4 + 216) = v76;
        }
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 48) & 8) == 0 )
  {
    v15 = (volatile signed __int32 **)(v2 + 232);
    if ( *v15 != (volatile signed __int32 *)v15 )
    {
      v16 = (volatile signed __int64 *)(v2 + 224);
      v17 = KeAbPreAcquire(v2 + 224, 0LL);
      v18 = v17;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 224), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v2 + 224), (char *)v17, v2 + 224);
      }
      if ( v18 )
      {
        *((_BYTE *)v18 + 10) = 1;
      }
      v19 = *v15;
      if ( *v15 != (volatile signed __int32 *)v15 )
      {
        if ( *(_QWORD *)(v4 + 176) )
        {
          AlpcpCaptureMessageDataSafe(v4);
          *(_QWORD *)(v4 + 176) = 0LL;
        }
        if ( *(_QWORD *)(v4 + 144) )
        {
          AlpcpExposeViewAttributeInSenderContext((_DWORD *)v2, v4);
        }
        if ( (*(_DWORD *)(v4 + 40) & 0x200) == 0 )
        {
          goto LABEL_177;
        }
        v20 = (*(_QWORD *)(v4 + 136) != 0LL ? 0x80000000 : 0) | 0x40000000;
        if ( !*(_QWORD *)(v4 + 144) )
        {
          v20 = *(_QWORD *)(v4 + 136) != 0LL ? 0x80000000 : 0;
        }
        v21 = v20 | 0x10000000;
        if ( !*(_QWORD *)(v4 + 152) )
        {
          v21 = v20;
        }
        if ( (v21 & *(v19 - 2)) != 0 )
        {
LABEL_177:
          *(_WORD *)(v4 + 244) |= 0x2000u;
          ++*(_WORD *)(v4 - 30);
          AlpcpInsertMessagePendingQueue(v2, v4);
        }
        else
        {
          *(_WORD *)(v4 + 244) &= ~0x2000u;
        }
        ++*(_WORD *)(v4 - 30);
        *(_DWORD *)(v4 + 40) |= 0x2000u;
        v22 = AlpcpLogEnabled == 0;
        *((_QWORD *)v19 - 1) = v4;
        if ( !v22 )
        {
          AlpcpLogSendMessage(v4);
        }
        v23 = *(_QWORD *)v19;
        if ( *(volatile signed __int32 **)(*(_QWORD *)v19 + 8LL) != v19
          || (v24 = (volatile signed __int32 **)*((_QWORD *)v19 + 1), *v24 != v19) )
        {
          __fastfail(3u);
        }
        *v24 = (volatile signed __int32 *)v23;
        *(_QWORD *)(v23 + 8) = v24;
        *(_QWORD *)v19 = 0LL;
        *(_DWORD *)(v4 + 40) &= ~0x10000u;
        AlpcpUnlockMessage(v4);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v118 - 16), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v118 - 16));
        }
        KeAbPostRelease(v118 - 16);
        if ( (_InterlockedExchangeAdd64(v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v2 + 224));
        }
        KeAbPostRelease(v2 + 224);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 352), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v2 + 352));
        }
        KeAbPostRelease(v2 + 352);
        result = ObfDereferenceObject((PVOID)v2);
        *(_QWORD *)(a1 + 32) = 0LL;
        if ( !v106 && !v123 )
        {
          return KeReleaseSemaphoreEx(v19 - 44, 1LL, 1, v86, v113 != 0 ? 2 : 0, 0LL);
        }
        *(_QWORD *)(a1 + 24) = v19 - 370;
        return result;
      }
      if ( (_InterlockedExchangeAdd64(v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v2 + 224));
      }
      KeAbPostRelease(v2 + 224);
    }
    if ( *(_QWORD *)(v2 + 32) )
    {
      v30 = 1;
      v112 = 0;
    }
    else
    {
      v30 = 0;
      v112 = (*(_DWORD *)(v2 + 416) >> 9) & 1;
    }
    v31 = *(_QWORD *)(v2 + 360);
    v122 = v30;
    if ( !v31 )
    {
      goto LABEL_69;
    }
    v36 = *(_DWORD *)(v2 + 416);
    if ( (v36 & 0x10000) == 0 )
    {
      goto LABEL_69;
    }
    v37 = (*(_QWORD *)(v4 + 136) != 0LL ? 0x80000000 : 0) | 0x40000000;
    if ( !*(_QWORD *)(v4 + 144) )
    {
      v37 = *(_QWORD *)(v4 + 136) != 0LL ? 0x80000000 : 0;
    }
    v38 = v37 | 0x10000000;
    if ( !*(_QWORD *)(v4 + 152) )
    {
      v38 = v37;
    }
    if ( *(_QWORD *)(v4 + 168) )
    {
      v38 |= 0x2000000u;
    }
    v39 = *(_DWORD *)(v31 + 148);
    if ( (~v39 & v38) != 0 || (*(unsigned __int16 *)(v4 + 244) & 0xFFFF00FF) == 5 && (v39 & 0x20000000) == 0 )
    {
      goto LABEL_69;
    }
    v40 = *(unsigned __int16 *)(v4 + 242);
    v41 = v36 >> 11;
    if ( v39 )
    {
      v42 = (v41 & 1) == 0;
      v43 = (unsigned int)(4 * v42 + 3) & (v4 + 240 + *(unsigned __int16 *)(v4 + 242));
      if ( v43 )
      {
        v44 = 4 * v42 + 4 - v43;
      }
      else
      {
        v44 = 0;
      }
      v40 += v44 + *(_DWORD *)(v31 + 152);
    }
    else
    {
      v44 = 0;
    }
    v124 = 0;
    if ( (v41 & 1) != 0 )
    {
      v40 -= 16;
      v124 = 0x80000000;
    }
    v45 = *(_QWORD *)(v31 + 104);
    v46 = -1;
    v47 = (unsigned int)(v40 + 63) >> 6;
    v48 = *(_QWORD *)(v31 + 96) >> 2;
    v121 = v47;
    v49 = (unsigned int *)(v45 + 4 * ((unsigned __int64)*(unsigned int *)(v31 + 136) >> 5));
    v107 = v45;
    v114 = v49;
    v50 = 0LL;
    v119 = v48;
    while ( 1 )
    {
      v99 = v50;
      if ( v50 >= v48 )
      {
        goto LABEL_116;
      }
      v51 = *(_DWORD *)(v31 + 140) & 0xFFFFFFE0;
      if ( *(_DWORD *)(v31 + 140) >= *(_DWORD *)(v31 + 136) )
      {
        v51 = 0LL;
      }
      v103 = v51;
      v109 = (unsigned int *)(v45 + 4 * (v51 >> 5));
      v52 = AlpcpAllocateFromBitmap((__int64)v109, v49, v47);
      v46 = v52;
      if ( v52 != -2 )
      {
        if ( v52 != -1 )
        {
          v46 = v103 + v52;
LABEL_115:
          v47 = v121;
LABEL_116:
          if ( v46 <= 0xFFFFFFFD )
          {
            v53 = v46 + v47;
            v54 = v46 << 6;
            *(_DWORD *)(v31 + 140) = v53;
            v55 = *(_QWORD *)(v31 + 120) + v54;
            v110 = v55;
            if ( v124 == 0x80000000 )
            {
              *(_WORD *)v55 = *(_WORD *)(v4 + 240);
              v89 = *(unsigned __int16 *)(v4 + 240) + 24;
              *(_WORD *)(v55 + 2) = v89;
              v90 = *(_WORD *)(v4 + 246);
              v100 = v89;
              v91 = 0;
              if ( v90 )
              {
                v91 = v90 - 16;
              }
              *(_WORD *)(v55 + 6) = v91;
              v92 = *(_WORD *)(v4 + 244) | 0x1000;
              *(_WORD *)(v55 + 4) = v92;
              *(_DWORD *)(v55 + 8) = *(_DWORD *)(v4 + 248);
              *(_DWORD *)(v55 + 12) = *(_DWORD *)(v4 + 256);
              *(_DWORD *)(v55 + 16) = *(_DWORD *)(v4 + 264);
              *(_DWORD *)(v55 + 20) = *(_DWORD *)(v4 + 272);
              *(_DWORD *)(v55 + 20) = *(_DWORD *)(v4 + 272);
              if ( (*(_DWORD *)(v2 + 256) & 0x1000) != 0 )
              {
                *(_WORD *)(v55 + 4) = v92 & 0xC00F;
              }
              AlpcpGetDataFromMessage(v4, (char *)(v55 + 24));
            }
            else
            {
              *(_OWORD *)v55 = *(_OWORD *)(v4 + 240);
              *(_OWORD *)(v55 + 16) = *(_OWORD *)(v4 + 256);
              *(_QWORD *)(v55 + 32) = *(_QWORD *)(v4 + 272);
              if ( (*(_DWORD *)(v2 + 256) & 0x1000) != 0 )
              {
                *(_WORD *)(v55 + 4) = *(_WORD *)(v4 + 244) & 0xC00F;
              }
              v56 = (void *)(v55 + 40);
              v100 = *(unsigned __int16 *)(v4 + 242);
              v120 = v55 + 40;
              if ( *(_QWORD *)(v4 + 176) )
              {
                AlpcpGetDataFromUserVaSafe(v4, (void *)(v55 + 40));
              }
              else
              {
                v57 = *(_QWORD *)(v4 + 96);
                if ( v57 )
                {
                  v58 = *(_QWORD *)(v57 + 32) - 40LL;
                }
                else
                {
                  v58 = 512LL;
                }
                v59 = (const void *)(v4 + 280);
                v104 = v58;
                v115 = *(unsigned __int16 *)(v4 + 240);
                if ( v115 > v58 )
                {
                  memmove(v56, v59, v58);
                  v60 = v115 - v104;
                  v61 = (void *)(v104 + v120);
                  v59 = *(const void **)(v4 + 224);
                }
                else
                {
                  v60 = *(unsigned __int16 *)(v4 + 240);
                  v61 = v56;
                }
                memmove(v61, v59, v60);
              }
            }
            v62 = *(_DWORD *)(v31 + 148);
            if ( v62 )
            {
              v98 = (_DWORD *)(v110 + v100 + v44);
              *v98 = v62;
              v98[1] = 0;
              AlpcpExposeAttributes((_DWORD *)v2, v124, v4, *(_DWORD *)(v31 + 148), (__int64)v98);
            }
            v111 = *(_QWORD *)(v2 + 360);
            v63 = *(_QWORD *)(v111 + 96) >> 2;
            v108 = *(_QWORD *)(v111 + 80);
            v64 = 0LL;
            v105 = v63;
            while ( 1 )
            {
              v125 = v64;
              if ( v64 >= v63 )
              {
                goto LABEL_168;
              }
              v65 = (unsigned __int64 *)(*(_QWORD *)(v2 + 360) + 24LL);
              v66 = (char *)KeAbPreAcquire((__int64)v65, 0LL);
              v116 = v66;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v65, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx(v65, v66, (__int64)v65);
                v66 = v116;
              }
              if ( v66 )
              {
                v66[10] = 1;
              }
              v67 = *(_QWORD *)(v108 + 64);
              if ( ((unsigned int)v67 & (unsigned int)(v67 >> 24) & 0xFFFFFF) == 0xFFFFFFLL )
              {
                **(_DWORD **)(v111 + 88) = v54;
                v68 = v67 & 0xFFFF000000000000uLL;
                v69 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(v108 + 64),
                        v67 & 0xFFFF000000000000uLL,
                        v67);
                v70 = (volatile signed __int64 *)(*(_QWORD *)(v2 + 360) + 24LL);
                v101 = v70;
                if ( v69 == v67 )
                {
                  if ( (_InterlockedExchangeAdd64(v70, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
                    ExfTryToWakePushLock(v70);
                    v70 = v101;
                  }
                  KeAbPostRelease((ULONG_PTR)v70);
                  _InterlockedIncrement((volatile signed __int32 *)(v108 + 128));
                  v71 = v68 < 0x1000000000000LL ? 2 : 0;
LABEL_139:
                  v35 = 1;
                  v30 = v122;
                  *(_DWORD *)(*(_QWORD *)(v31 + 80) + 72LL) = *(_DWORD *)(v4 + 264);
                  *(_DWORD *)(*(_QWORD *)(v31 + 80) + 76LL) = *(_DWORD *)(v4 + 272);
                  if ( v122
                    && !v71
                    && HIWORD(*(_QWORD *)(*(_QWORD *)(v31 + 80) + 64LL))
                     + (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v2 + 48) + 12LL) >= *(unsigned int *)(v31 + 144) )
                  {
                    v30 = 0;
                  }
                  if ( (*(_DWORD *)(v4 + 40) & 0x200) != 0 )
                  {
                    v93 = *(_WORD *)(v4 + 244);
                    v94 = (*(_QWORD *)(v4 + 136) != 0LL ? 0x80000000 : 0) | 0x40000000;
                    if ( !*(_QWORD *)(v4 + 144) )
                    {
                      v94 = *(_QWORD *)(v4 + 136) != 0LL ? 0x80000000 : 0;
                    }
                    v95 = v94 | 0x10000000;
                    if ( !*(_QWORD *)(v4 + 152) )
                    {
                      v95 = v94;
                    }
                    if ( v95 )
                    {
                      *(_WORD *)(v4 + 244) = v93 | 0x2000;
                      ++*(_WORD *)(v4 - 30);
                      AlpcpInsertMessagePendingQueue(v2, v4);
                      v35 = 1;
                    }
                    else
                    {
                      *(_WORD *)(v4 + 244) = v93 & 0xDFFF;
                    }
                  }
                  else
                  {
                    *(_WORD *)(v4 + 244) |= 0x2000u;
                    ++*(_WORD *)(v4 - 30);
                    v72 = KeAbPreAcquire(v2 + 176, 0LL);
                    v73 = v72;
                    if ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 176), 0LL) )
                    {
                      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v2 + 176), (char *)v72, v2 + 176);
                    }
                    if ( v73 )
                    {
                      *((_BYTE *)v73 + 10) = 1;
                    }
                    v74 = *(_DWORD *)(v4 + 40);
                    *(_QWORD *)(v4 + 16) = v2;
                    *(_DWORD *)(v4 + 40) = v74 & 0xFFFFFF83 | (4 * (*(_BYTE *)(v2 + 416) & 6)) & 0xFB | 3;
                    *(_QWORD *)(v4 + 8) = *(_QWORD *)(v2 + 192);
                    *(_QWORD *)v4 = v2 + 184;
                    **(_QWORD **)(v2 + 192) = v4;
                    *(_QWORD *)(v2 + 192) = v4;
                    ++*(_DWORD *)(v2 + 456);
                    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 176), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                    {
                      ExfTryToWakePushLock((volatile signed __int64 *)(v2 + 176));
                    }
                    KeAbPostRelease(v2 + 176);
                    v35 = 1;
                  }
                  goto LABEL_80;
                }
                if ( (_InterlockedExchangeAdd64(v70, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock(v70);
                  v70 = v101;
                }
                v63 = v105;
              }
              else
              {
                v63 = v105;
                if ( (v67 & 0xFFFFFF) >= v105 || (v77 = (v67 >> 24) & 0xFFFFFF, v77 >= v105) )
                {
                  v80 = *(_QWORD *)(v2 + 360);
                  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v80 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
LABEL_234:
                    ExfTryToWakePushLock((volatile signed __int64 *)(v80 + 24));
                  }
LABEL_167:
                  KeAbPostRelease(v80 + 24);
LABEL_168:
                  v81 = v121;
                  v82 = v54 >> 6;
                  v83 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v2 + 360) + 104LL)
                                                  + 4 * ((unsigned __int64)v82 >> 5));
                  v84 = v82 & 0x1F;
                  if ( v84 )
                  {
                    v96 = 32 - v84;
                    if ( v121 < 32 - v84 )
                    {
                      v96 = v121;
                    }
                    _InterlockedAnd(v83, ~(((1 << v96) - 1) << v84));
                    v81 = v121 - v96;
                    ++v83;
                  }
                  if ( v81 >= 0x20 )
                  {
                    v97 = (unsigned __int64)v81 >> 5;
                    do
                    {
                      _InterlockedAnd(v83, 0);
                      v81 -= 32;
                      ++v83;
                      --v97;
                    }
                    while ( v97 );
                  }
                  v30 = v122;
                  if ( v81 )
                  {
                    _InterlockedAnd(v83, -1 << v81);
                  }
LABEL_69:
                  if ( *(_QWORD *)(v4 + 176) )
                  {
                    AlpcpCaptureMessageDataSafe(v4);
                    *(_QWORD *)(v4 + 176) = 0LL;
                  }
                  if ( *(_QWORD *)(v4 + 144) )
                  {
                    AlpcpExposeViewAttributeInSenderContext((_DWORD *)v2, v4);
                  }
                  ++*(_WORD *)(v4 - 30);
                  v32 = KeAbPreAcquire(v2 + 136, 0LL);
                  v33 = v32;
                  if ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 136), 0LL) )
                  {
                    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v2 + 136), (char *)v32, v2 + 136);
                  }
                  if ( v33 )
                  {
                    *((_BYTE *)v33 + 10) = 1;
                  }
                  v34 = *(_DWORD *)(v4 + 40);
                  *(_QWORD *)(v4 + 16) = v2;
                  *(_DWORD *)(v4 + 40) = v34 & 0xFFFFFF81 | (4 * (*(_BYTE *)(v2 + 416) & 6)) & 0xF9 | 1;
                  *(_QWORD *)(v4 + 8) = *(_QWORD *)(v2 + 152);
                  *(_QWORD *)v4 = v2 + 144;
                  **(_QWORD **)(v2 + 152) = v4;
                  *(_QWORD *)(v2 + 152) = v4;
                  ++*(_DWORD *)(v2 + 448);
                  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 136), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
                    ExfTryToWakePushLock((volatile signed __int64 *)(v2 + 136));
                  }
                  KeAbPostRelease(v2 + 136);
                  v35 = 0;
LABEL_80:
                  if ( AlpcpLogEnabled )
                  {
                    AlpcpLogSendMessage(v4);
                  }
                  if ( v35 && AlpcpLogEnabled )
                  {
                    AlpcpLogReceiveMessage(v4);
                  }
                  if ( v106 && AlpcpLogEnabled )
                  {
                    AlpcpLogWaitForReply(v4);
                  }
                  *(_DWORD *)(v4 + 40) &= ~0x10000u;
                  AlpcpUnlockMessage(v4);
                  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v118 - 16), 0LL, 17LL) != 17 )
                  {
                    ExfReleasePushLockShared((signed __int64 *)(v118 - 16));
                  }
                  result = KeAbPostRelease(v118 - 16);
                  if ( v112 )
                  {
                    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 352), 0LL, 17LL) != 17 )
                    {
                      ExfReleasePushLockShared((signed __int64 *)(v2 + 352));
                    }
                    result = KeAbPostRelease(v2 + 352);
                    if ( v106 || v123 )
                    {
                      *(_BYTE *)(a1 + 58) = 0;
                      return result;
                    }
                    KeReleaseSemaphoreEx(*(volatile signed __int32 **)(v2 + 248), 1LL, 1, v87, v113 != 0 ? 2 : 0, 0LL);
                  }
                  else
                  {
                    if ( v30 )
                    {
                      if ( v106 || v123 )
                      {
                        *(_BYTE *)(a1 + 58) = 1;
                        *(_BYTE *)(a1 + 59) = v35;
                      }
                      else
                      {
                        AlpcpQueueIoCompletionPort(v2, v35, 1, 0, v117);
                        result = ObfDereferenceObject((PVOID)v2);
                        *(_QWORD *)(a1 + 32) = 0LL;
                      }
                      return result;
                    }
                    v88 = *(void **)(v2 + 368);
                    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 352), 0LL, 17LL) != 17 )
                    {
                      ExfReleasePushLockShared((signed __int64 *)(v2 + 352));
                    }
                    KeAbPostRelease(v2 + 352);
                    if ( v88 )
                    {
                      ExNotifyCallback(v88, *(PVOID *)(v2 + 376), (PVOID)*(unsigned int *)(a1 + 48));
                    }
                  }
                  result = ObfDereferenceObject((PVOID)v2);
                  *(_QWORD *)(a1 + 32) = 0LL;
                  return result;
                }
                v78 = ((v77 + 1) % v105) << 24;
                v79 = ((v77 + 1) % v105) & 0xFFFFFF;
                if ( v79 == (((unsigned int)v78 ^ ((unsigned int)v67 ^ ((unsigned int)((v77 + 1) % v105) << 24)) & 0xFFFFFF) & 0xFFFFFF) )
                {
                  v80 = *(_QWORD *)(v2 + 360);
                  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v80 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
                    goto LABEL_234;
                  }
                  goto LABEL_167;
                }
                *(_DWORD *)(*(_QWORD *)(v111 + 88) + 4 * v79) = v54;
                v85 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(v108 + 64),
                        v78 ^ (v67 ^ v78) & 0xFFFF000000FFFFFFuLL,
                        v67);
                v70 = (volatile signed __int64 *)(*(_QWORD *)(v2 + 360) + 24LL);
                v102 = v70;
                if ( v85 == v67 )
                {
                  if ( (_InterlockedExchangeAdd64(v70, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
                    ExfTryToWakePushLock(v70);
                    v70 = v102;
                  }
                  KeAbPostRelease((ULONG_PTR)v70);
                  _InterlockedIncrement((volatile signed __int32 *)(v108 + 128));
                  v71 = 0;
                  goto LABEL_139;
                }
                if ( (_InterlockedExchangeAdd64(v70, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock(v70);
                  v70 = v102;
                }
              }
              KeAbPostRelease((ULONG_PTR)v70);
              v64 = (unsigned int)(v125 + 1);
            }
          }
LABEL_193:
          v30 = v122;
          goto LABEL_69;
        }
        if ( !v103 )
        {
          goto LABEL_193;
        }
        v46 = AlpcpAllocateFromBitmap(v107, v109, v121);
        if ( v46 != -2 )
        {
          goto LABEL_115;
        }
      }
      v48 = v119;
      v50 = (unsigned int)(v99 + 1);
      v47 = v121;
      v45 = v107;
      v49 = v114;
    }
  }
  if ( *(_QWORD *)(v4 + 176) )
  {
    AlpcpCaptureMessageDataSafe(v4);
    *(_QWORD *)(v4 + 176) = 0LL;
  }
  if ( *(_QWORD *)(v4 + 144) )
  {
    AlpcpExposeViewAttributeInSenderContext((_DWORD *)v2, v4);
  }
  ++*(_WORD *)(v4 - 30);
  v25 = KeAbPreAcquire(v2 + 200, 0LL);
  v26 = v25;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 200), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v2 + 200), (char *)v25, v2 + 200);
  }
  if ( v26 )
  {
    *((_BYTE *)v26 + 10) = 1;
  }
  v27 = *(_DWORD *)(v4 + 40);
  *(_QWORD *)(v4 + 16) = v2;
  *(_DWORD *)(v4 + 40) = v27 & 0xFFFFFF84 | (4 * (*(_DWORD *)(v2 + 416) & 6)) | 4;
  *(_QWORD *)(v4 + 8) = *(_QWORD *)(v2 + 216);
  *(_QWORD *)v4 = v2 + 208;
  **(_QWORD **)(v2 + 216) = v4;
  *(_QWORD *)(v2 + 216) = v4;
  ++*(_DWORD *)(v2 + 460);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 200), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v2 + 200));
  }
  KeAbPostRelease(v2 + 200);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v4 + 160);
  *(_DWORD *)(v4 + 40) &= ~0x10000u;
  *(_QWORD *)(v4 + 160) = 0LL;
  AlpcpUnlockMessage(v4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v118 - 16), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v118 - 16));
  }
  KeAbPostRelease(v118 - 16);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 352), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v2 + 352));
  }
  KeAbPostRelease(v2 + 352);
  result = ObfDereferenceObject((PVOID)v2);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( !v3 && !v123 )
  {
    v29 = *(_QWORD *)(a1 + 40);
    if ( v29 >= 4 )
    {
      KeSetEvent((PRKEVENT)(v29 & 0xFFFFFFFFFFFFFFFCuLL), 0, 0);
      result = AlpcpReleaseDirectAttribute(*(_QWORD *)(a1 + 40));
    }
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  return result;
}
