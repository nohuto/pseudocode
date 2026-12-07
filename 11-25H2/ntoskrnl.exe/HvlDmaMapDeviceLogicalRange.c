/*
 * XREFs of HvlDmaMapDeviceLogicalRange
 * Callers:
 *     IommupHvMapDeviceLogical
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvcallInitiateHypercall
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 *     KeDisableInterrupts
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall HvlDmaMapDeviceLogicalRange(
        __int64 a1,
        int a2,
        __int64 a3,
        _QWORD *a4,
        unsigned __int64 *a5,
        char a6)
{
  unsigned __int64 *v6; // r14
  int v7; // r10d
  _DWORD *v8; // r9
  __int64 Next; // rdi
  __int64 result; // rax
  unsigned __int8 v11; // si
  unsigned int v12; // r12d
  unsigned __int64 v13; // r13
  int v14; // ebx
  int v15; // r15d
  char v16; // r11
  unsigned __int64 v17; // rdx
  __int64 *v18; // rcx
  unsigned int v19; // r8d
  int v20; // eax
  int v21; // eax
  unsigned __int64 *v22; // rdx
  __int64 v23; // r9
  char *v24; // r10
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rax
  __int16 v28; // bx
  __int64 v29; // rax
  struct _KPRCB *CurrentPrcb; // rbx
  PSLIST_ENTRY v31; // rax
  __int64 v32; // rax
  __int64 HypercallCachedPages; // rax
  bool v34; // al
  int v35; // r11d
  struct _KPRCB *v36; // rcx
  struct _KPRCB *v37; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v39; // eax
  signed __int32 v40; // ett
  int v41; // [rsp+38h] [rbp-D0h]
  __int64 v43; // [rsp+40h] [rbp-C8h]
  __int128 v44; // [rsp+48h] [rbp-C0h]
  PSLIST_ENTRY ListEntry_8[2]; // [rsp+58h] [rbp-B0h]
  __int16 v47; // [rsp+74h] [rbp-94h]
  __int64 v50[14]; // [rsp+98h] [rbp-70h] BYREF

  v6 = a5;
  v7 = a2;
  v8 = (_DWORD *)a1;
  v44 = 0LL;
  *(_OWORD *)ListEntry_8 = 0LL;
  if ( !*(_BYTE *)(a1 + 4) )
  {
    Next = 0LL;
    result = 0LL;
    v11 = 0;
    v12 = 0;
    v13 = 0LL;
    v14 = 0;
    v15 = 179;
    v41 = 0;
LABEL_3:
    v16 = 1;
    while ( 1 )
    {
      v17 = *v6;
      if ( !*v6 )
      {
LABEL_24:
        *v6 = v13;
        return result;
      }
      if ( v17 <= 9 )
      {
        v18 = v50;
        if ( v17 >= 9 )
        {
          v19 = 9;
        }
        else
        {
          v19 = *v6;
        }
        v15 |= 0x10000u;
        goto LABEL_9;
      }
      if ( (HvlpFlags & 8) == 0 )
      {
        break;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v31 = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList);
      v18 = (__int64 *)v31;
      if ( !v31 )
      {
        LOBYTE(v44) = 4;
        v34 = KeDisableInterrupts();
        v14 = v41;
        v8 = (_DWORD *)a1;
        v7 = a2;
        HIDWORD(v44) = 1;
        goto LABEL_49;
      }
      Next = (__int64)v31[1].Next;
      v8 = (_DWORD *)a1;
      v7 = a2;
      *((_QWORD *)&v44 + 1) = CurrentPrcb;
      v14 = v41;
      LOBYTE(v44) = 1;
      ListEntry_8[0] = v31;
LABEL_29:
      ListEntry_8[1] = (PSLIST_ENTRY)Next;
      if ( *v6 >= 0x1FB )
      {
        v19 = 507;
      }
      else
      {
        v19 = *(_DWORD *)v6;
      }
      v11 = BYTE8(v44);
      v16 = 0;
      v15 &= ~0x10000u;
LABEL_9:
      LODWORD(v43) = v15;
      v18[1] = 0LL;
      v18[2] = 0LL;
      v18[3] = 0LL;
      v18[4] = 0LL;
      *v18 = -1LL;
      *((_DWORD *)v18 + 4) &= 0xFFFFFFF0;
      *((_DWORD *)v18 + 5) = *v8;
      v18[4] = a3;
      if ( v7 )
      {
        v20 = (v7 & 1) != 0;
        if ( (v7 & 2) != 0 )
        {
          v20 |= 2u;
        }
        v21 = v12 | v20;
      }
      else
      {
        v21 = 0x10000;
      }
      *((_DWORD *)v18 + 7) = v21;
      if ( v19 )
      {
        v22 = (unsigned __int64 *)(v18 + 5);
        v23 = 0LL;
        v24 = (char *)a4 + 8 * v13 - 40 - (_QWORD)v18;
        v25 = v19;
        do
        {
          if ( a2 )
          {
            if ( a6 )
            {
              v26 = v13 + v23 + *a4;
            }
            else
            {
              v26 = *(unsigned __int64 *)((char *)v22 + (_QWORD)v24);
            }
          }
          else
          {
            v26 = 0LL;
          }
          *v22 = v26;
          ++v23;
          ++v22;
          --v25;
        }
        while ( v25 );
        v6 = a5;
      }
      HIDWORD(v43) = v19 & 0xFFF | v14 & 0xFFFFF000;
      v41 = HIDWORD(v43);
      if ( v16 )
      {
        v27 = HvcallFastExtended(v43, v50, 8 * v19 + 40, 0LL, 0);
        v28 = v27;
        v47 = WORD2(v27);
      }
      else
      {
        v32 = HvcallInitiateHypercall(v43, Next, 0LL);
        v28 = v32;
        v47 = WORD2(v32);
        HypercallCachedPages = 0LL;
        if ( (v44 & 1) != 0 )
        {
          ListEntry_8[0][1].Next = (_SLIST_ENTRY *)Next;
          RtlpInterlockedPushEntrySList((PSLIST_HEADER)(*((_QWORD *)&v44 + 1) + 35776LL), ListEntry_8[0]);
        }
        else if ( (v44 & 2) != 0 )
        {
          if ( v11 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
            }
            __writecr8(v11);
          }
        }
        else
        {
          v36 = KeGetCurrentPrcb();
          if ( (BYTE12(v44) & 1) != 0 )
          {
            HypercallCachedPages = (__int64)v36->HypercallCachedPages;
          }
          else if ( (BYTE12(v44) & 2) != 0 )
          {
            HypercallCachedPages = (__int64)v36->HypercallCachedPages + 4096;
          }
          v11 = BYTE8(v44);
          Next = (__int64)ListEntry_8[1];
          *(PSLIST_ENTRY *)(HypercallCachedPages + 16) = ListEntry_8[1];
          if ( BYTE8(v44) )
          {
            v37 = KeGetCurrentPrcb();
            SchedulerAssist = (signed __int32 *)v37->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v39 = *SchedulerAssist;
              do
              {
                v40 = v39;
                v39 = _InterlockedCompareExchange(SchedulerAssist, v39 & 0xFFDFFFFF, v39);
              }
              while ( v40 != v39 );
              if ( (v39 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v37);
              }
            }
            _enable();
            Next = (__int64)ListEntry_8[1];
            v11 = BYTE8(v44);
          }
        }
      }
      v29 = v47 & 0xFFF;
      *v6 -= v29;
      v13 += v29;
      a3 += (unsigned __int16)(v47 & 0xFFF) << 12;
      if ( !HvlpHvStatusIsInsufficientMemory(v28) )
      {
        result = HvlpHvToNtStatus(v28);
        if ( (int)result < 0 )
        {
          goto LABEL_24;
        }
        v14 = HIDWORD(v43);
        v8 = (_DWORD *)a1;
        v7 = a2;
        goto LABEL_3;
      }
      result = HvlpHandleInsufficientMemory(v28);
      v14 = HIDWORD(v43);
      v16 = 1;
      v8 = (_DWORD *)a1;
      v7 = a2;
      if ( (int)result < 0 )
      {
        if ( v12 == 0x80000000 )
        {
          goto LABEL_24;
        }
        result = 0LL;
        v12 = 0x80000000;
      }
    }
    LOBYTE(v44) = 4;
    v34 = KeDisableInterrupts();
    HIDWORD(v44) = v35;
LABEL_49:
    BYTE8(v44) = v34;
    v18 = (__int64 *)KeGetCurrentPrcb()->HypercallCachedPages;
    Next = v18[2];
    goto LABEL_29;
  }
  return 3221225659LL;
}
