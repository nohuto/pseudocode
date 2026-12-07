/*
 * XREFs of HvlDmaMapDeviceSparsePages
 * Callers:
 *     <none>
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

__int64 __fastcall HvlDmaMapDeviceSparsePages(__int64 a1, int a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v4; // rbx
  int v6; // r11d
  _DWORD *v7; // r9
  __int64 Next; // rdi
  __int64 result; // rax
  unsigned __int8 v10; // si
  unsigned __int64 v11; // r12
  unsigned int v12; // r13d
  int v13; // r15d
  unsigned __int64 v14; // rdx
  __int64 *v15; // rcx
  unsigned int v16; // r8d
  char v17; // r10
  int v18; // eax
  _QWORD *v19; // rcx
  __int64 v20; // r9
  __int64 *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  __int16 v24; // bx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 HypercallCachedPages; // rax
  struct _KPRCB *v28; // rbx
  PSLIST_ENTRY v29; // rax
  bool v30; // al
  struct _KPRCB *CurrentPrcb; // rcx
  struct _KPRCB *v32; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  __int64 v37; // [rsp+40h] [rbp-91h]
  __int128 v38; // [rsp+48h] [rbp-89h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+58h] [rbp-79h]
  __int16 v42; // [rsp+7Ch] [rbp-55h]
  __int64 v43[14]; // [rsp+88h] [rbp-49h] BYREF

  v4 = a3;
  v38 = 0LL;
  v6 = a2;
  v7 = (_DWORD *)a1;
  *(_OWORD *)ListEntry = 0LL;
  if ( !*(_BYTE *)(a1 + 4) )
  {
    Next = 0LL;
    result = 0LL;
    v10 = 0;
    v11 = 0LL;
    v12 = 0;
    v13 = 199;
    while ( 1 )
    {
      v14 = *a4;
      if ( !*a4 )
      {
LABEL_18:
        *a4 = v11;
        return result;
      }
      if ( v14 > 5 )
      {
        break;
      }
      v15 = v43;
      if ( v14 >= 5 )
      {
        v16 = 5;
      }
      else
      {
        v16 = *a4;
      }
      v17 = 1;
      v13 |= 0x10000u;
LABEL_8:
      v15[1] = 0LL;
      v15[2] = 0LL;
      v15[3] = 0LL;
      *v15 = -1LL;
      *((_DWORD *)v15 + 4) &= 0xFFFFFFF0;
      *((_DWORD *)v15 + 5) = *v7;
      v18 = 0x10000;
      if ( v6 )
      {
        v18 = v6;
      }
      LODWORD(v37) = v13;
      *((_DWORD *)v15 + 7) = v18;
      if ( v16 )
      {
        v19 = v15 + 5;
        v20 = v16;
        v21 = (__int64 *)(v4 + 8 * v11);
        do
        {
          *(v19 - 1) = *v21 << 12;
          v22 = *v21++;
          *v19 = v22;
          v19 += 2;
          --v20;
        }
        while ( v20 );
      }
      v12 = v16 & 0xFFF | v12 & 0xFFFFF000;
      HIDWORD(v37) = v12;
      if ( v17 )
      {
        v23 = HvcallFastExtended(v37, v43, 16 * (v16 + 2), 0LL, 0);
        v24 = v23;
        v42 = WORD2(v23);
      }
      else
      {
        v26 = HvcallInitiateHypercall(v37, Next, 0LL);
        v24 = v26;
        v42 = WORD2(v26);
        HypercallCachedPages = 0LL;
        if ( (v38 & 1) != 0 )
        {
          ListEntry[0][1].Next = (_SLIST_ENTRY *)Next;
          RtlpInterlockedPushEntrySList((PSLIST_HEADER)(*((_QWORD *)&v38 + 1) + 35776LL), ListEntry[0]);
        }
        else if ( (v38 & 2) != 0 )
        {
          if ( v10 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
            }
            __writecr8(v10);
          }
        }
        else
        {
          CurrentPrcb = KeGetCurrentPrcb();
          if ( (BYTE12(v38) & 1) != 0 )
          {
            HypercallCachedPages = (__int64)CurrentPrcb->HypercallCachedPages;
          }
          else if ( (BYTE12(v38) & 2) != 0 )
          {
            HypercallCachedPages = (__int64)CurrentPrcb->HypercallCachedPages + 4096;
          }
          v10 = BYTE8(v38);
          Next = (__int64)ListEntry[1];
          *(PSLIST_ENTRY *)(HypercallCachedPages + 16) = ListEntry[1];
          if ( BYTE8(v38) )
          {
            v32 = KeGetCurrentPrcb();
            SchedulerAssist = (signed __int32 *)v32->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v34 = *SchedulerAssist;
              do
              {
                v35 = v34;
                v34 = _InterlockedCompareExchange(SchedulerAssist, v34 & 0xFFDFFFFF, v34);
              }
              while ( v35 != v34 );
              if ( (v34 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v32);
              }
            }
            _enable();
            Next = (__int64)ListEntry[1];
            v10 = BYTE8(v38);
          }
        }
      }
      v25 = v42 & 0xFFF;
      *a4 -= v25;
      v11 += v25;
      if ( HvlpHvStatusIsInsufficientMemory(v24) )
      {
        result = HvlpHandleInsufficientMemory(v24);
      }
      else
      {
        result = HvlpHvToNtStatus(v24);
      }
      v7 = (_DWORD *)a1;
      v6 = a2;
      v4 = a3;
      if ( (int)result < 0 )
      {
        goto LABEL_18;
      }
    }
    if ( (HvlpFlags & 8) != 0 )
    {
      v28 = KeGetCurrentPrcb();
      v29 = RtlpInterlockedPopEntrySList(&v28->HypercallPageList);
      v15 = (__int64 *)v29;
      if ( v29 )
      {
        Next = (__int64)v29[1].Next;
        v7 = (_DWORD *)a1;
        v6 = a2;
        *((_QWORD *)&v38 + 1) = v28;
        v4 = a3;
        LOBYTE(v38) = 1;
        ListEntry[0] = v29;
LABEL_24:
        ListEntry[1] = (PSLIST_ENTRY)Next;
        if ( *a4 < 0xFE )
        {
          v16 = *(_DWORD *)a4;
        }
        else
        {
          v16 = 254;
        }
        v10 = BYTE8(v38);
        v17 = 0;
        v13 &= ~0x10000u;
        goto LABEL_8;
      }
      LOBYTE(v38) = 4;
      v30 = KeDisableInterrupts();
      v7 = (_DWORD *)a1;
      v6 = a2;
      v4 = a3;
    }
    else
    {
      LOBYTE(v38) = 4;
      v30 = KeDisableInterrupts();
    }
    BYTE8(v38) = v30;
    HIDWORD(v38) = 1;
    v15 = (__int64 *)KeGetCurrentPrcb()->HypercallCachedPages;
    Next = v15[2];
    goto LABEL_24;
  }
  return 3221225659LL;
}
