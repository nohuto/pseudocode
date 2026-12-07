/*
 * XREFs of VidSchSubmitSignalToHwQueue
 * Callers:
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@PEAU_VIDSCH_QUEUE_PACKET@@$01$0DIGBGJFG@@@QEAAPEAPEAU_VIDSCH_QUEUE_PACKET@@I@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiReleaseSyncObjectReference
 *     VidSchiSignalSyncObject
 *     VidSchiSubmitCommandPacketToHwQueue
 *     VidSchUnwaitFlipQueue
 */

__int64 __fastcall VidSchSubmitSignalToHwQueue(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        unsigned __int64 *a6)
{
  unsigned int v6; // edi
  __int64 v7; // r12
  int v8; // r15d
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 *v12; // rdi
  __int64 i; // rax
  __int64 v14; // rcx
  int v15; // r8d
  unsigned __int64 v16; // rdx
  char v17; // r9
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  struct _VIDSCH_QUEUE_PACKET **v21; // r15
  PVOID v22; // rcx
  bool v23; // zf
  struct _VIDSCH_QUEUE_PACKET *v24; // rax
  unsigned int v25; // r13d
  struct _VIDSCH_QUEUE_PACKET **v26; // rdi
  __int64 v27; // rcx
  struct _VIDSCH_QUEUE_PACKET *HwQueuePacket; // rax
  __int64 v29; // rdx
  __int64 v30; // r9
  int v31; // ecx
  struct _VIDSCH_QUEUE_PACKET *v32; // rax
  __int64 v33; // rdi
  unsigned int v34; // r13d
  __int64 v35; // rcx
  __int64 v36; // rax
  char **v37; // rsi
  char *v38; // rdi
  __int64 v39; // rdx
  __int64 v40; // rbx
  unsigned int v41; // r13d
  struct _VIDSCH_QUEUE_PACKET **v42; // rax
  unsigned int v43; // edi
  unsigned int v44; // r13d
  struct _VIDSCH_QUEUE_PACKET **v45; // r15
  __int64 v46; // rbx
  __int64 v47; // [rsp+28h] [rbp-C9h]
  struct VIDSCH_HW_QUEUE *v48; // [rsp+58h] [rbp-99h]
  unsigned int v49; // [rsp+58h] [rbp-99h]
  struct _VIDSCH_QUEUE_PACKET *v50; // [rsp+60h] [rbp-91h]
  __int64 *v51; // [rsp+60h] [rbp-91h]
  __int64 v52; // [rsp+68h] [rbp-89h]
  struct _VIDSCH_QUEUE_PACKET **v53; // [rsp+68h] [rbp-89h]
  struct _VIDSCH_QUEUE_PACKET **Elements; // [rsp+70h] [rbp-81h]
  KSPIN_LOCK *SpinLock; // [rsp+78h] [rbp-79h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-71h] BYREF
  __int64 v57; // [rsp+98h] [rbp-59h] BYREF
  _QWORD v58[2]; // [rsp+A0h] [rbp-51h] BYREF
  char v59; // [rsp+B0h] [rbp-41h]
  int v60; // [rsp+B4h] [rbp-3Dh]
  PVOID P; // [rsp+B8h] [rbp-39h] BYREF
  _BYTE v62[16]; // [rsp+C0h] [rbp-31h] BYREF
  int v63; // [rsp+D0h] [rbp-21h]
  _BYTE v64[96]; // [rsp+D8h] [rbp-19h] BYREF
  __int64 v67; // [rsp+150h] [rbp+5Fh]
  int v68; // [rsp+158h] [rbp+67h]
  unsigned int v69; // [rsp+158h] [rbp+67h]

  v6 = a1;
  v7 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 > 0x20 )
  {
    v8 = -1073741811;
    WdLogSingleEntry2(1LL, a3, -1073741811LL);
    WdLogGlobalForLineNumber = 5334;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"ObjectCount %I64d exceeds D3DDDI_MAX_OBJECT_SIGNALED, returning 0x%I64x",
      v7,
      -1073741811LL,
      0LL,
      0LL);
    return (unsigned int)v8;
  }
  v52 = *(_QWORD *)(*(_QWORD *)a4 + 8LL);
  SpinLock = (KSPIN_LOCK *)(v52 + 1984);
  if ( (a5 & 0x80000004) != 0 )
  {
    SpinLock = (KSPIN_LOCK *)(v52 + 1984);
    goto LABEL_32;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v52 + 1984), &LockHandle);
  v68 = 0;
  v8 = 0;
  if ( !(_DWORD)v7 )
  {
    goto LABEL_29;
  }
  v12 = a6;
  for ( i = a4 - (_QWORD)a6; ; i = a4 - (_QWORD)a6 )
  {
    v14 = *(unsigned __int64 *)((char *)v12 + i);
    v15 = *(_DWORD *)(v14 + 48);
    if ( (unsigned int)(v15 - 4) > 2 || *(_BYTE *)(v14 + 29) )
    {
      goto LABEL_23;
    }
    v16 = *v12;
    v17 = *(_BYTE *)(v14 + 30);
    if ( *(_BYTE *)(v14 + 28) )
    {
      v18 = *(_QWORD *)(*(_QWORD *)(v14 + 304) + 40LL);
    }
    else if ( v15 == 2 )
    {
      v18 = *(_QWORD *)(v14 + 72);
    }
    else
    {
      v18 = v15 == 6 ? *(_QWORD *)(v14 + 168) : *(_QWORD *)(v14 + 96);
    }
    if ( !v17 )
    {
      break;
    }
    if ( v16 < v18 )
    {
      WdLogSingleEntry2(3LL, v16, v18);
      WdLogGlobalForLineNumber = 6010;
      goto LABEL_27;
    }
    if ( v16 == v18 )
    {
      WdLogSingleEntry1(3LL, v16);
      WdLogGlobalForLineNumber = 6019;
    }
LABEL_23:
    ++v12;
    if ( ++v68 >= (unsigned int)v7 )
    {
      goto LABEL_28;
    }
  }
  if ( (int)v18 - (int)v16 <= 0 )
  {
    if ( (_DWORD)v18 == (_DWORD)v16 )
    {
      WdLogSingleEntry1(3LL, (unsigned int)v16);
      WdLogGlobalForLineNumber = 6038;
    }
    goto LABEL_23;
  }
  WdLogSingleEntry2(3LL, (unsigned int)v16, (unsigned int)v18);
  WdLogGlobalForLineNumber = 6029;
LABEL_27:
  v8 = -1073741811;
  WdLogSingleEntry2(1LL, a6[v68], -1073741811LL);
  v47 = a6[v68];
  WdLogGlobalForLineNumber = 5362;
  DxgkLogInternalTriageEvent(
    v19,
    0x40000LL,
    v20,
    (__int64)L"Invalid monitored fence value 0x%I64x, returning 0x%I64x",
    v47,
    -1073741811LL,
    0LL,
    0LL);
LABEL_28:
  v6 = a1;
LABEL_29:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
LABEL_32:
  P = 0LL;
  v63 = 0;
  Elements = (struct _VIDSCH_QUEUE_PACKET **)NonPagedPoolZeroedArray<_VIDSCH_QUEUE_PACKET *,2,945908054>::AllocateElements(
                                               (__int64)&P,
                                               v6);
  v21 = Elements;
  if ( !Elements )
  {
    WdLogSingleEntry0(3LL);
    v22 = P;
    v23 = P == v62;
    WdLogGlobalForLineNumber = 5382;
    goto LABEL_67;
  }
  v69 = 0;
  v24 = 0LL;
  v50 = 0LL;
  v25 = 0;
  if ( !v6 )
  {
LABEL_53:
    v33 = v52;
    if ( v24 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v52 + 1984), &LockHandle);
      v41 = v69;
      v42 = v21;
      v43 = 0;
      v53 = v21;
      v49 = 0;
      do
      {
        if ( *v42 )
        {
          v44 = 0;
          if ( (_DWORD)v7 )
          {
            do
            {
              VidSchiSignalSyncObject(v44++, a4, a5, (__int64)a6, v43 == v69);
            }
            while ( v44 < (unsigned int)v7 );
            v43 = v49;
            v42 = v53;
          }
          v41 = v69;
        }
        ++v43;
        ++v42;
        v49 = v43;
        v53 = v42;
      }
      while ( v43 <= v41 );
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v45 = Elements;
      v46 = v41 + 1;
      do
      {
        if ( *v45 )
        {
          VidSchiSubmitCommandPacketToHwQueue(*v45);
        }
        ++v45;
        --v46;
      }
      while ( v46 );
    }
    else
    {
      AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v64, (unsigned __int64 *)(v52 + 1984), 1, 0);
      v57 = v52;
      v59 = 0;
      v60 = 1;
      v34 = 0;
      v58[1] = v58;
      v58[0] = v58;
      if ( (_DWORD)v7 )
      {
        v35 = a4;
        v36 = (__int64)a6;
        v37 = (char **)a4;
        v51 = (__int64 *)a6;
        do
        {
          v38 = *v37;
          VidSchiSignalSyncObject(v34, v35, a5, v36, 1);
          VidSchiCompleteSignalSyncObject((HwQueueStagingList *)&v57, (__int64)v38, (a5 & 4) != 0, v51, 1);
          VidSchiReleaseSyncObjectReference(v38, v39);
          ++v51;
          ++v37;
          v36 = (__int64)a6;
          ++v34;
          v35 = a4;
        }
        while ( v34 < (unsigned int)v7 );
        v33 = v52;
      }
      if ( *(_DWORD *)(v33 + 860) )
      {
        VidSchUnwaitFlipQueue((struct HwQueueStagingList *)&v57, v33);
      }
      HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v57);
      AcquireSpinLock::Release((AcquireSpinLock *)v64);
    }
    if ( P != v62 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 0LL;
  }
  v26 = Elements;
  v27 = a2 - (_QWORD)Elements;
  v67 = a2 - (_QWORD)Elements;
  while ( 2 )
  {
    v48 = *(struct _VIDSCH_QUEUE_PACKET **)((char *)v26 + v27);
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    if ( *((struct VIDSCH_HW_QUEUE **)v48 + 20) == (struct VIDSCH_HW_QUEUE *)((char *)v48 + 160) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v24 = v50;
      goto LABEL_52;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    HwQueuePacket = (struct _VIDSCH_QUEUE_PACKET *)VidSchiAllocateHwQueuePacket((__int64)v48, 0);
    *v26 = HwQueuePacket;
    if ( HwQueuePacket )
    {
      *(_DWORD *)HwQueuePacket = 895576406;
      v69 = v25;
      *((_DWORD *)*v26 + 12) = 5;
      *((_QWORD *)*v26 + 7) = SharedUserData.TickCountQuad;
      *((_DWORD *)*v26 + 13) = 2;
      *((_QWORD *)*v26 + 12) = v48;
      *((_QWORD *)*v26 + 13) = KeGetCurrentThread();
      *((_QWORD *)*v26 + 9) = 0LL;
      *((_DWORD *)*v26 + 188) ^= ((unsigned __int8)a5 ^ (unsigned __int8)*((_DWORD *)*v26 + 188)) & 1;
      if ( (a5 & 4) != 0 )
      {
        *((_DWORD *)*v26 + 188) |= 4u;
      }
      if ( (_DWORD)v7 )
      {
        v29 = 1016LL;
        v30 = v7;
        do
        {
          v31 = *(_DWORD *)(*(_QWORD *)(a4 + v29 - 1016) + 48LL);
          if ( v31 == 4 || v31 == 2 )
          {
            *(_QWORD *)((char *)*v26 + v29) = a6[(unsigned __int64)v29 / 8 - 127];
          }
          *(_QWORD *)((char *)*v26 + v29 - 256) = *(_QWORD *)(a4 + v29 - 1016);
          v29 += 8LL;
          --v30;
        }
        while ( v30 );
        v21 = Elements;
      }
      *((_DWORD *)*v26 + 189) = v7;
      *((_QWORD *)*v26 + 159) = 0LL;
      v32 = *v26;
      if ( v50 )
      {
        *((_QWORD *)v32 + 160) = v50;
        *((_QWORD *)v50 + 159) = *v26;
      }
      else
      {
        *((_QWORD *)v32 + 160) = 0LL;
      }
      v24 = *v26;
      v50 = *v26;
LABEL_52:
      v27 = v67;
      ++v25;
      ++v26;
      if ( v25 >= a1 )
      {
        goto LABEL_53;
      }
      continue;
    }
    break;
  }
  WdLogSingleEntry1(3LL, -1073741801LL);
  WdLogGlobalForLineNumber = 5422;
  if ( v25 )
  {
    v40 = v25;
    do
    {
      if ( *v21 )
      {
        VidSchiFreeQueuePacket(v48, *v21);
      }
      ++v21;
      --v40;
    }
    while ( v40 );
  }
  v22 = P;
  v23 = P == v62;
LABEL_67:
  if ( !v23 )
  {
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
    }
  }
  return 3221225495LL;
}
