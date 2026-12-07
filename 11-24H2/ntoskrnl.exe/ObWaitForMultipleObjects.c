/*
 * XREFs of ObWaitForMultipleObjects
 * Callers:
 *     NtWaitForMultipleObjects
 *     NtWaitForMultipleObjects32
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExFastReplenishHandleTableEntry
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExfReleaseRundownProtection
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     KeBugCheckEx
 *     KeSetKernelStackSwapEnable
 *     KeWaitForMultipleObjects
 *     KiLeaveCriticalRegionUnsafe
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObpHandlesToObjectAreRevoked
 *     ObpTraceObjectReferenceIfActive
 *     ObReferenceProcessHandleTable
 */

__int64 __fastcall ObWaitForMultipleObjects(
        ULONG a1,
        __int64 a2,
        char a3,
        WAIT_TYPE a4,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        LARGE_INTEGER *a7)
{
  char v7; // r15
  __int64 v8; // rsi
  unsigned __int64 HandlePointer; // r13
  int v10; // r14d
  char v11; // r12
  struct _KTHREAD *CurrentThread; // rdi
  _EX_RUNDOWN_REF *Process; // rbx
  unsigned __int64 v14; // rcx
  __int64 v15; // r12
  __int64 v16; // rbx
  ULONG_PTR v17; // rsi
  __int64 v18; // r15
  unsigned __int64 *v19; // rax
  unsigned __int64 *v20; // rdi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r8
  __int128 v23; // rt0
  unsigned __int8 v24; // tt
  int v25; // eax
  unsigned __int64 v26; // rsi
  struct _OBJECT_TYPE *v27; // rdi
  __int64 DefaultObject; // rbx
  ULONG v29; // ebx
  _EX_RUNDOWN_REF *v30; // rsi
  unsigned __int64 v31; // rtt
  char v32; // r13
  WAIT_TYPE v33; // ecx
  PKWAIT_BLOCK v34; // r15
  PVOID *v35; // rbx
  __int64 v37; // r8
  unsigned __int64 v38; // rcx
  __int64 v39; // rax
  struct _KWAIT_BLOCK *Pool2; // rax
  unsigned int v41; // r9d
  unsigned __int64 v42; // rtt
  unsigned int v43; // edx
  PVOID v44; // rcx
  __int64 v45; // r8
  PVOID v46; // rbx
  unsigned __int64 v47; // rdx
  __int64 v48; // rax
  int v49; // eax
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rcx
  void *v52; // rsp
  void *v53; // rsp
  signed __int32 v54[8]; // [rsp+0h] [rbp-40h] BYREF
  char v55; // [rsp+40h] [rbp+0h] BYREF
  char v56; // [rsp+41h] [rbp+1h]
  char v57; // [rsp+42h] [rbp+2h]
  BOOLEAN v58; // [rsp+43h] [rbp+3h]
  unsigned int v59; // [rsp+44h] [rbp+4h]
  PKWAIT_BLOCK WaitBlockArray; // [rsp+48h] [rbp+8h]
  _EX_RUNDOWN_REF *v61; // [rsp+50h] [rbp+10h]
  WAIT_TYPE WaitType; // [rsp+58h] [rbp+18h]
  struct _KTHREAD *v63; // [rsp+60h] [rbp+20h]
  __int128 v64; // [rsp+68h] [rbp+28h] BYREF
  ULONG Count; // [rsp+78h] [rbp+38h]
  int v66; // [rsp+7Ch] [rbp+3Ch]
  unsigned __int64 v67; // [rsp+80h] [rbp+40h]
  unsigned __int64 v68; // [rsp+88h] [rbp+48h]
  PNPAGED_LOOKASIDE_LIST Lookaside; // [rsp+90h] [rbp+50h]
  __int64 v70; // [rsp+98h] [rbp+58h]
  _EX_RUNDOWN_REF *v71; // [rsp+A0h] [rbp+60h]
  PLARGE_INTEGER Timeout; // [rsp+B0h] [rbp+70h]
  PVOID Object[64]; // [rsp+C0h] [rbp+80h] BYREF
  _QWORD v74[64]; // [rsp+2C0h] [rbp+280h] BYREF

  WaitType = a4;
  v7 = a3;
  v56 = a3;
  v70 = a2;
  v8 = a1;
  Count = a1;
  Timeout = a7;
  v64 = 0LL;
  memset_0(v74, 0, sizeof(v74));
  HandlePointer = 0LL;
  memset_0(Object, 0, sizeof(Object));
  v58 = 0;
  v57 = 0;
  WaitBlockArray = 0LL;
  Lookaside = 0LL;
  if ( (unsigned int)v8 > 3 )
  {
    if ( (unsigned int)v8 > 0xA )
    {
      Lookaside = (PNPAGED_LOOKASIDE_LIST)((char *)&ObpWaitBlockLookaside
                                         + 128 * (unsigned __int64)(((int)v8 - 11) / 0xEu));
      Pool2 = (struct _KWAIT_BLOCK *)ExAllocateFromNPagedLookasideList(Lookaside);
    }
    else
    {
      Pool2 = (struct _KWAIT_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 48 * v8, 'mWbO');
    }
    WaitBlockArray = Pool2;
    if ( Pool2 )
    {
      v57 = 1;
    }
    else
    {
      v58 = KeSetKernelStackSwapEnable(0);
      v50 = 48 * v8 + 15;
      if ( v50 <= 48 * v8 )
      {
        v50 = 0xFFFFFFFFFFFFFF0LL;
      }
      v51 = v50 & 0xFFFFFFFFFFFFFFF0uLL;
      v52 = alloca(v51);
      v53 = alloca(v51);
      WaitBlockArray = (PKWAIT_BLOCK)&v55;
    }
  }
  v10 = 0;
  v11 = 0;
  v55 = 0;
  CurrentThread = KeGetCurrentThread();
  v63 = CurrentThread;
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  v61 = Process;
  v71 = Process;
  --CurrentThread->KernelApcDisable;
  if ( Process == (_EX_RUNDOWN_REF *)CurrentThread->Process )
  {
    v14 = Process[96].Count;
    v68 = v14;
  }
  else
  {
    v14 = ObReferenceProcessHandleTable(Process);
    v68 = v14;
    if ( v14 )
    {
      v55 = 1;
    }
    else
    {
      while ( (unsigned int)v14 < (unsigned int)v8 )
      {
        v47 = *(_QWORD *)(v70 + 8 * v14);
        if ( v7 || (v47 & 0xFFFFFFFF80000000uLL) != 0xFFFFFFFF80000000uLL || v47 > 0xFFFFFFFFFFFFFFFDuLL )
        {
          v59 = -1073741558;
          v32 = 1;
          v30 = v61;
          v34 = WaitBlockArray;
          goto LABEL_34;
        }
        v14 = (unsigned int)(v14 + 1);
      }
      v14 = v68;
    }
  }
  v15 = 0LL;
  while ( 1 )
  {
    v16 = 8 * v15;
    v67 = 8 * v15;
    v17 = *(_QWORD *)(8 * v15 + v70);
    if ( v7 || v17 > 0xFFFFFFFFFFFFFFFDuLL || (v17 & 0xFFFFFFFF80000000uLL) != 0xFFFFFFFF80000000uLL )
    {
      v18 = v14;
    }
    else
    {
      v17 ^= 0xFFFFFFFF80000000uLL;
      v18 = ObpKernelHandleTable;
    }
    if ( (v17 & 0x3FC) != 0
      && (v19 = (unsigned __int64 *)ExpLookupHandleTableEntry((unsigned int *)v18, v17), (v20 = v19) != 0LL) )
    {
      _m_prefetchw(v19);
      v21 = *v19;
LABEL_10:
      *(_QWORD *)&v64 = v21;
      v22 = v21;
      *((_QWORD *)&v64 + 1) = v20[1];
      while ( (v22 & 0x1FFFE) != 0 )
      {
        if ( (v22 & 1) == 0 )
        {
          ExpBlockOnLockedHandleEntry(v18, v20, v22);
          _m_prefetchw(v20);
          v21 = *v20;
          goto LABEL_10;
        }
        *(_QWORD *)&v23 = v22;
        *((_QWORD *)&v23 + 1) = *((_QWORD *)&v64 + 1);
        v24 = _InterlockedCompareExchange128(
                (volatile signed __int64 *)v20,
                *((signed __int64 *)&v23 + 1),
                v22 - 2,
                (signed __int64 *)&v23);
        v22 = v23;
        v64 = v23;
        if ( v24 )
        {
          if ( (unsigned __int16)(v22 >> 1) == 16 )
          {
            *(_QWORD *)&v64 = v22 & 0xFFFFFFFFFFFE0001uLL | (2LL * (unsigned __int16)((v22 >> 1) - 1));
            HandlePointer = ExGetHandlePointer((__int64 *)&v64);
            v48 = _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, 0x7FF0uLL);
            if ( v48 <= 0 )
            {
              KeBugCheckEx(0x18u, 0LL, HandlePointer + 48, 0x10uLL, v48 + 32752);
            }
            v49 = ExFastReplenishHandleTableEntry((volatile signed __int64 *)v20, (unsigned __int64 *)&v64, 32752);
            if ( v49 )
            {
              _InterlockedAdd64((volatile signed __int64 *)HandlePointer, -v49);
            }
          }
          else
          {
            HandlePointer = ExGetHandlePointer((__int64 *)&v64);
          }
          goto LABEL_17;
        }
      }
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v20);
          v37 = *v20;
          if ( (*v20 & 1) != 0 )
          {
            break;
          }
          if ( !v37 )
          {
            v16 = v67;
            goto LABEL_60;
          }
          ExpBlockOnLockedHandleEntry(v18, v20, v37);
        }
      }
      while ( v37 != _InterlockedCompareExchange64((volatile signed __int64 *)v20, v37 - 1, v37) );
      HandlePointer = ExGetHandlePointer((__int64 *)v20);
      v64 = *(_OWORD *)v20;
      v38 = (int)(ExSlowReplenishHandleTableEntry(v20) + 1);
      v39 = _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, v38);
      if ( v39 <= 0 )
      {
        KeBugCheckEx(0x18u, 0LL, HandlePointer + 48, 0x10uLL, v38 + v39);
      }
      _InterlockedIncrement64((volatile signed __int64 *)v20);
      _InterlockedOr(v54, 0);
      if ( *(_QWORD *)(v18 + 48) )
      {
        ExfUnblockPushLock((volatile __int64 *)(v18 + 48), 0LL);
      }
LABEL_17:
      v16 = v67;
    }
    else
    {
LABEL_60:
      if ( v17 )
      {
        ExHandleLogBadReference(v18, v17, KeGetCurrentThread()->PreviousMode);
      }
      v20 = 0LL;
    }
    if ( !v20 )
    {
LABEL_58:
      v59 = -1073741816;
      goto LABEL_88;
    }
    v25 = DWORD2(v64) & 0x1FFFFFF;
    v66 = ++v10;
    v26 = HandlePointer + 48;
    *(_QWORD *)((char *)v74 + v16) = HandlePointer + 48;
    v7 = v56;
    if ( v56 == 1 )
    {
      if ( (~v25 & 0x100000) != 0 )
      {
        v59 = -1073741790;
        goto LABEL_88;
      }
      if ( ObpHandlesToObjectAreRevoked(HandlePointer) )
      {
        v59 = -1073700858;
        goto LABEL_88;
      }
    }
    v27 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(HandlePointer + 24) ^ (unsigned __int64)BYTE1(HandlePointer)];
    if ( WaitType != WaitAny && v27 == IoCompletionObjectType )
    {
      goto LABEL_58;
    }
    if ( v27 == ExCrossVmMutantObjectType )
    {
      v59 = -1073741788;
LABEL_88:
      CurrentThread = v63;
      v11 = v55;
      v32 = 1;
      v30 = v61;
      v34 = WaitBlockArray;
      goto LABEL_34;
    }
    ObpTraceObjectReferenceIfActive(HandlePointer, 1LL, 1951883855LL);
    DefaultObject = (__int64)v27->DefaultObject;
    if ( (DefaultObject & 1) == 0 )
    {
      if ( DefaultObject < 0 )
      {
        goto LABEL_27;
      }
      goto LABEL_26;
    }
    if ( (DefaultObject & 2) != 0 )
    {
      if ( (v27->TypeInfo.WaitObjectFlagMask & *(_DWORD *)(v27->TypeInfo.WaitObjectFlagOffset + v26)) != v27->TypeInfo.WaitObjectFlagMask )
      {
        DefaultObject -= 3LL;
LABEL_26:
        DefaultObject += v26;
        goto LABEL_27;
      }
      DefaultObject = *(_QWORD *)(v27->TypeInfo.WaitObjectPointerOffset + v26);
    }
    else
    {
      DefaultObject = *(_QWORD *)(DefaultObject + v26 - 1);
    }
LABEL_27:
    Object[v67 / 8] = (PVOID)DefaultObject;
    v15 = (unsigned int)(v15 + 1);
    v29 = Count;
    if ( (unsigned int)v15 >= Count )
    {
      break;
    }
    v14 = v68;
  }
  v11 = v55;
  v30 = v61;
  if ( v55 )
  {
    v11 = 0;
    v55 = 0;
    _m_prefetchw(&v61[61]);
    v31 = v61[61].Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v31 != _InterlockedCompareExchange64((volatile signed __int64 *)&v61[61], v31 - 2, v31) )
    {
      ExfReleaseRundownProtection(v30 + 61);
    }
  }
  CurrentThread = v63;
  KiLeaveCriticalRegionUnsafe((__int64)v63);
  v32 = 0;
  v56 = 0;
  v33 = WaitType;
  if ( WaitType )
  {
    goto LABEL_33;
  }
  v41 = 1;
LABEL_65:
  if ( v41 >= v29 )
  {
    v33 = WaitType;
LABEL_33:
    v34 = WaitBlockArray;
    v59 = KeWaitForMultipleObjects(v29, Object, v33, UserRequest, WaitMode, Alertable, Timeout, WaitBlockArray);
    goto LABEL_34;
  }
  v43 = v41;
  v44 = Object[v41];
  while ( 1 )
  {
    v45 = v43 - 1;
    v46 = Object[v45];
    if ( v44 > v46 )
    {
LABEL_77:
      Object[v43] = v44;
      ++v41;
      v29 = Count;
      goto LABEL_65;
    }
    if ( v44 == v46 )
    {
      break;
    }
    Object[v43--] = v46;
    if ( !(_DWORD)v45 )
    {
      goto LABEL_77;
    }
  }
  v59 = -1073741776;
  v34 = WaitBlockArray;
LABEL_34:
  if ( v10 )
  {
    v35 = (PVOID *)&v74[v10];
    do
    {
      ObfDereferenceObjectWithTag(*--v35, 'tWbO');
      --v10;
    }
    while ( v10 );
  }
  if ( v32 )
  {
    if ( v11 )
    {
      _m_prefetchw(&v30[61]);
      v42 = v30[61].Count & 0xFFFFFFFFFFFFFFFEuLL;
      if ( v42 != _InterlockedCompareExchange64((volatile signed __int64 *)&v30[61], v42 - 2, v42) )
      {
        ExfReleaseRundownProtection(v30 + 61);
      }
    }
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  if ( v34 )
  {
    if ( v57 )
    {
      if ( Lookaside )
      {
        ExFreeToNPagedLookasideList(Lookaside, v34);
      }
      else
      {
        ExFreePoolWithTag(v34, 0);
      }
    }
    else
    {
      KeSetKernelStackSwapEnable(v58);
    }
  }
  return v59;
}
