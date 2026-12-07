/*
 * XREFs of EtwpTraceStackKey
 * Callers:
 *     EtwpTraceStackWalk
 * Callees:
 *     __security_check_cookie
 *     EtwpDereferenceStackEntry
 *     EtwpLogKernelEvent
 *     KeReleaseSpinLock
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 *     KxWaitForSpinLockAndAcquire
 *     memmove
 *     RtlCompareMemory
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall EtwpTraceStackKey(
        _SLIST_ENTRY *a1,
        int a2,
        __int16 a3,
        _SLIST_HEADER *a4,
        __int64 a5,
        unsigned int a6)
{
  _SLIST_ENTRY *Next; // r11
  __int64 v7; // r15
  unsigned int v8; // edi
  unsigned __int64 v9; // r10
  unsigned int v10; // r8d
  __int64 v11; // r9
  __int64 v12; // rax
  int v13; // edx
  int v14; // ebp
  __int64 v15; // r12
  __int64 CurrentIrql; // rbx
  unsigned __int8 v17; // cl
  volatile signed __int32 *v18; // rcx
  _SLIST_ENTRY *v19; // r14
  unsigned int v20; // r8d
  __int64 v21; // rdx
  _SLIST_ENTRY *i; // rcx
  const void *v23; // rdx
  SIZE_T v24; // rbx
  SIZE_T v25; // rax
  _SLIST_ENTRY *v26; // rax
  _SLIST_ENTRY **v27; // rcx
  _SLIST_ENTRY *v28; // rax
  _SLIST_HEADER *v29; // rsi
  _SLIST_ENTRY *v30; // rdi
  PSLIST_ENTRY v31; // rbx
  _QWORD *v33; // rax
  __int64 v34; // rbp
  _SLIST_HEADER *v35; // rax
  PSLIST_ENTRY v36; // rbx
  unsigned int v37; // eax
  _SLIST_ENTRY **v38; // rax
  unsigned __int16 v39; // si
  unsigned __int16 v40; // r11
  __int64 v41; // r10
  int v42; // r8d
  __int64 v43; // rdx
  int v44; // r9d
  __int64 v45; // rax
  _QWORD *v46; // rcx
  _SLIST_HEADER *v47; // rdi
  __int64 v48; // rbx
  _SLIST_HEADER *v49; // rcx
  PSLIST_ENTRY v50; // rdi
  _SLIST_HEADER *v51; // rdi
  int *Alignment; // rax
  PSLIST_ENTRY v53; // r10
  int v54; // r8d
  __int64 v55; // rdx
  int v56; // r9d
  __int64 v57; // rax
  _QWORD *v58; // rcx
  _SLIST_ENTRY *v59; // rbx
  int v60; // [rsp+28h] [rbp-1D0h]
  int v61; // [rsp+30h] [rbp-1C8h]
  unsigned int v62; // [rsp+30h] [rbp-1C8h]
  __int64 v64; // [rsp+38h] [rbp-1C0h] BYREF
  int v65; // [rsp+40h] [rbp-1B8h]
  _SLIST_HEADER *v66; // [rsp+48h] [rbp-1B0h]
  PSLIST_ENTRY v67; // [rsp+50h] [rbp-1A8h]
  _SLIST_HEADER *v68; // [rsp+58h] [rbp-1A0h]
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp-198h] BYREF
  _SLIST_HEADER *v70; // [rsp+68h] [rbp-190h]
  PSLIST_ENTRY v71; // [rsp+70h] [rbp-188h] BYREF
  _QWORD v72[18]; // [rsp+80h] [rbp-178h] BYREF
  _QWORD v73[18]; // [rsp+110h] [rbp-E8h] BYREF

  Next = a1[66].Next;
  v70 = a4;
  v65 = a2;
  v71 = a1;
  ListEntry = 0LL;
  v66 = (_SLIST_HEADER *)Next;
  if ( Next )
  {
    v7 = 0LL;
    v8 = 0;
    v9 = 4LL * a6;
    v10 = 0;
    if ( v9 )
    {
      v11 = 0LL;
      do
      {
        v12 = v10 + 1;
        v10 += 2;
        v13 = *(unsigned __int16 *)(a5 + 2 * v11) ^ *(unsigned __int16 *)(a5 + 2 * v12);
        v11 = v10;
        v8 += v13;
      }
      while ( v10 < v9 );
    }
    v14 = 0;
    v15 = (__int64)&Next[v8 % *((_DWORD *)&Next->Next + 2) + 2] + 8 * (v8 % *((_DWORD *)&Next->Next + 2));
    CurrentIrql = KeGetCurrentIrql();
    v64 = CurrentIrql;
    if ( (unsigned __int8)CurrentIrql > 1u )
    {
      if ( (_BYTE)CurrentIrql != 2 )
      {
        if ( !KxTryToAcquireSpinLock((volatile signed __int32 *)(v15 + 16)) )
        {
          return (unsigned __int8)v7;
        }
        goto LABEL_11;
      }
    }
    else
    {
      v17 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v17, 2);
      }
    }
    v18 = (volatile signed __int32 *)(v15 + 16);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64(v18, 0LL) )
      {
        KxWaitForSpinLockAndAcquire(v18);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented(v18);
    }
LABEL_11:
    v19 = *(_SLIST_ENTRY **)v15;
    v20 = 32;
    while ( v19 != (_SLIST_ENTRY *)v15 )
    {
      ++v14;
      if ( *((_DWORD *)&v19[1].Next + 3) == v8 && LODWORD(v19[2].Next) == a6 )
      {
        v21 = 0LL;
        for ( i = v19; ; i = v67[1].Next )
        {
          v67 = i;
          v61 = v21;
          if ( !i )
          {
            break;
          }
          v23 = (const void *)(a5 + 8 * v21);
          if ( LODWORD(i[2].Next) < 0x20 )
          {
            v20 = (unsigned int)i[2].Next;
          }
          LODWORD(v68) = v20;
          v24 = 8LL * v20;
          v25 = RtlCompareMemory(&i[2].Next + 1, v23, v24);
          v20 = 32;
          if ( v25 != v24 )
          {
            goto LABEL_15;
          }
          v21 = (unsigned int)((_DWORD)v68 + v61);
        }
        _InterlockedIncrement((volatile signed __int32 *)&v19[1].Next + 2);
        v26 = v19->Next;
        if ( *(&v19->Next->Next + 1) != v19
          || (v27 = (_SLIST_ENTRY **)*((_QWORD *)&v19->Next + 1), *v27 != v19)
          || (*v27 = v26,
              *((_QWORD *)&v26->Next + 1) = v27,
              v28 = *(_SLIST_ENTRY **)v15,
              *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15) )
        {
LABEL_25:
          __fastfail(3u);
        }
        v19->Next = v28;
        *((_QWORD *)&v19->Next + 1) = v15;
        *((_QWORD *)&v28->Next + 1) = v19;
        *(_QWORD *)v15 = v19;
        KxReleaseSpinLock((volatile signed __int64 *)(v15 + 16));
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v64);
        }
        __writecr8((unsigned __int8)v64);
        v39 = 1;
        goto LABEL_66;
      }
LABEL_15:
      v19 = v19->Next;
    }
    if ( v14 == 4 )
    {
      v7 = *(_QWORD *)(v15 + 8);
      if ( *(_QWORD *)v7 != v15 )
      {
        goto LABEL_25;
      }
      v33 = *(_QWORD **)(v7 + 8);
      if ( *v33 != v7 )
      {
        goto LABEL_25;
      }
      *(_QWORD *)(v15 + 8) = v33;
      *v33 = v15;
    }
    v19 = 0LL;
    v34 = 0LL;
    v67 = 0LL;
    if ( !a6 )
    {
      goto LABEL_50;
    }
    v35 = v66 + 1;
    v68 = v66 + 1;
    while ( 1 )
    {
      v36 = RtlpInterlockedPopEntrySList(v35);
      if ( !v36 )
      {
        break;
      }
      v37 = a6 - v34;
      if ( (int)v34 + 32 < a6 )
      {
        v37 = 32;
      }
      v62 = v37;
      memmove(&v36[2].Next + 1, (const void *)(a5 + 8 * v34), 8LL * v37);
      if ( (_DWORD)v34 )
      {
        LODWORD(v36[2].Next) = v62;
      }
      else
      {
        v19 = v36;
      }
      if ( v67 )
      {
        v67[1].Next = v36;
      }
      v34 = v62 + (unsigned int)v34;
      v67 = v36;
      v35 = v68;
      v36[1].Next = 0LL;
      if ( (unsigned int)v34 >= a6 )
      {
        goto LABEL_50;
      }
    }
    if ( (unsigned int)v34 >= a6 )
    {
LABEL_50:
      *((_DWORD *)&v19[1].Next + 3) = v8;
      LODWORD(v19[2].Next) = a6;
      *((_DWORD *)&v19[1].Next + 2) = 2;
      v38 = *(_SLIST_ENTRY ***)(v15 + 8);
      if ( *v38 != (_SLIST_ENTRY *)v15 )
      {
        goto LABEL_25;
      }
      v19->Next = (_SLIST_ENTRY *)v15;
      *((_QWORD *)&v19->Next + 1) = v38;
      *v38 = v19;
      *(_QWORD *)(v15 + 8) = v19;
      KxReleaseSpinLock((volatile signed __int64 *)(v15 + 16));
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v64);
      }
      __writecr8((unsigned __int8)v64);
      v39 = 1;
      if ( v7 && _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 24), 0xFFFFFFFF) == 1 )
      {
        v64 = v7;
        v40 = 1;
        v72[1] = 8LL;
        v41 = v7;
        v42 = *(_DWORD *)v66->Alignment;
        v43 = *(_QWORD *)(v66->Alignment + 1360);
        v72[0] = &v64;
        do
        {
          v44 = 32;
          if ( *(_DWORD *)(v41 + 32) < 0x20u )
          {
            v44 = *(_DWORD *)(v41 + 32);
          }
          v45 = 2LL * v40++;
          v46 = &v72[v45];
          *v46 = v41 + 40;
          v46[1] = (unsigned int)(8 * v44);
          v41 = *(_QWORD *)(v41 + 16);
        }
        while ( v41 );
        EtwpLogKernelEvent((unsigned int)v72, v43, v42, v40, 6179, 5244418);
        v47 = v66;
        do
        {
          v48 = *(_QWORD *)(v7 + 16);
          RtlpInterlockedPushEntrySList(v47 + 1, (PSLIST_ENTRY)v7);
          v7 = v48;
        }
        while ( v48 );
      }
LABEL_66:
      v49 = v70;
      v50 = v71;
      LOBYTE(v7) = 1;
      ListEntry = v19;
      v70[1].Alignment = (unsigned __int64)&ListEntry;
      v60 = v65;
      v49[1].Region = 8LL;
      EtwpLogKernelEvent((_DWORD)v49, v50[85].Next, v50->Next, 2, a3, v60);
      v51 = (_SLIST_HEADER *)v50[66].Next;
      v31 = ListEntry;
      v70 = v51;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&ListEntry[1].Next + 2, 0xFFFFFFFF) == 1 )
      {
        Alignment = (int *)v51->Alignment;
        v53 = v31;
        v71 = v31;
        v73[1] = 8LL;
        v54 = *Alignment;
        v55 = *((_QWORD *)Alignment + 170);
        v73[0] = &v71;
        do
        {
          v56 = 32;
          if ( LODWORD(v53[2].Next) < 0x20 )
          {
            v56 = (int)v53[2].Next;
          }
          v57 = 2LL * v39++;
          v58 = &v73[v57];
          *v58 = (char *)v53 + 40;
          v58[1] = (unsigned int)(8 * v56);
          v53 = v53[1].Next;
        }
        while ( v53 );
        EtwpLogKernelEvent((unsigned int)v73, v55, v54, v39, 6179, 5244418);
        v29 = v70;
        do
        {
          v30 = v31[1].Next;
          RtlpInterlockedPushEntrySList(v29 + 1, v31);
          v31 = v30;
        }
        while ( v30 );
      }
      return (unsigned __int8)v7;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 16), v64);
    if ( v19 )
    {
      do
      {
        v59 = v19[1].Next;
        RtlpInterlockedPushEntrySList(v66 + 1, v19);
        v19 = v59;
      }
      while ( v59 );
    }
    if ( v7 )
    {
      EtwpDereferenceStackEntry((PSLIST_ENTRY)v7, v66);
    }
  }
  LOBYTE(v7) = 0;
  return (unsigned __int8)v7;
}
