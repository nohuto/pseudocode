/*
 * XREFs of HvlDmaUnmapDeviceSparsePages
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvcallInitiateHypercall
 *     HvlpHvToNtStatus
 *     KeDisableInterrupts
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall HvlDmaUnmapDeviceSparsePages(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v4; // r11
  _DWORD *v5; // r10
  __int64 Next; // rdi
  __int64 result; // rax
  unsigned __int8 v8; // si
  unsigned __int64 v9; // r12
  unsigned int v10; // r13d
  int v11; // r15d
  unsigned __int64 v12; // rdx
  __int64 *v13; // rcx
  unsigned int v14; // r8d
  char v15; // r9
  _QWORD *v16; // rdx
  __int64 v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int16 v20; // bx
  __int64 HypercallCachedPages; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  struct _KPRCB *v24; // rbx
  PSLIST_ENTRY v25; // rax
  bool v26; // al
  struct _KPRCB *CurrentPrcb; // rcx
  struct _KPRCB *v28; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  __int64 v32; // [rsp+38h] [rbp-89h]
  __int128 v33; // [rsp+40h] [rbp-81h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+50h] [rbp-71h]
  __int16 v37; // [rsp+74h] [rbp-4Dh]
  __int64 v38[14]; // [rsp+78h] [rbp-49h] BYREF

  v33 = 0LL;
  v4 = a2;
  *(_OWORD *)ListEntry = 0LL;
  v5 = (_DWORD *)a1;
  if ( !*(_BYTE *)(a1 + 4) )
  {
    Next = 0LL;
    result = 0LL;
    v8 = 0;
    v9 = 0LL;
    v10 = 0;
    v11 = 200;
    while ( 1 )
    {
      v12 = *a3;
      if ( !*a3 )
      {
LABEL_15:
        *a3 = v9;
        return result;
      }
      if ( v12 > 0xB )
      {
        break;
      }
      v13 = v38;
      if ( v12 >= 0xB )
      {
        v14 = 11;
      }
      else
      {
        v14 = *a3;
      }
      v15 = 1;
      v11 |= 0x10000u;
LABEL_8:
      v13[1] = 0LL;
      v13[2] = 0LL;
      *v13 = -1LL;
      *((_DWORD *)v13 + 4) &= 0xFFFFFFF0;
      LODWORD(v32) = v11;
      *((_DWORD *)v13 + 5) = *v5;
      if ( v14 )
      {
        v16 = v13 + 3;
        v17 = v4 + 8 * v9 - 24 - (_QWORD)v13;
        v18 = v14;
        do
        {
          *v16 = *(_QWORD *)((char *)v16 + v17) << 12;
          ++v16;
          --v18;
        }
        while ( v18 );
      }
      v10 = v14 & 0xFFF | v10 & 0xFFFFF000;
      HIDWORD(v32) = v10;
      if ( v15 )
      {
        v23 = HvcallFastExtended(v32, v38, 8 * v14 + 24, 0LL, 0);
        v20 = v23;
        v37 = WORD2(v23);
      }
      else
      {
        v19 = HvcallInitiateHypercall(v32, Next, 0LL);
        v20 = v19;
        v37 = WORD2(v19);
        HypercallCachedPages = 0LL;
        if ( (v33 & 1) != 0 )
        {
          ListEntry[0][1].Next = (_SLIST_ENTRY *)Next;
          RtlpInterlockedPushEntrySList((PSLIST_HEADER)(*((_QWORD *)&v33 + 1) + 35776LL), ListEntry[0]);
        }
        else if ( (v33 & 2) != 0 )
        {
          if ( v8 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
            }
            __writecr8(v8);
          }
        }
        else
        {
          CurrentPrcb = KeGetCurrentPrcb();
          if ( (BYTE12(v33) & 1) != 0 )
          {
            HypercallCachedPages = (__int64)CurrentPrcb->HypercallCachedPages;
          }
          else if ( (BYTE12(v33) & 2) != 0 )
          {
            HypercallCachedPages = (__int64)CurrentPrcb->HypercallCachedPages + 4096;
          }
          v8 = BYTE8(v33);
          Next = (__int64)ListEntry[1];
          *(PSLIST_ENTRY *)(HypercallCachedPages + 16) = ListEntry[1];
          if ( BYTE8(v33) )
          {
            v28 = KeGetCurrentPrcb();
            SchedulerAssist = (signed __int32 *)v28->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v30 = *SchedulerAssist;
              do
              {
                v31 = v30;
                v30 = _InterlockedCompareExchange(SchedulerAssist, v30 & 0xFFDFFFFF, v30);
              }
              while ( v31 != v30 );
              if ( (v30 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v28);
              }
            }
            _enable();
            Next = (__int64)ListEntry[1];
            v8 = BYTE8(v33);
          }
        }
      }
      v22 = v37 & 0xFFF;
      *a3 -= v22;
      v9 += v22;
      result = HvlpHvToNtStatus(v20);
      v5 = (_DWORD *)a1;
      v4 = a2;
      if ( (int)result < 0 )
      {
        goto LABEL_15;
      }
    }
    if ( (HvlpFlags & 8) != 0 )
    {
      v24 = KeGetCurrentPrcb();
      v25 = RtlpInterlockedPopEntrySList(&v24->HypercallPageList);
      v13 = (__int64 *)v25;
      if ( v25 )
      {
        Next = (__int64)v25[1].Next;
        v5 = (_DWORD *)a1;
        v4 = a2;
        LOBYTE(v33) = 1;
        *((_QWORD *)&v33 + 1) = v24;
        ListEntry[0] = v25;
LABEL_20:
        ListEntry[1] = (PSLIST_ENTRY)Next;
        if ( *a3 >= 0x1FD )
        {
          v14 = 509;
        }
        else
        {
          v14 = *(_DWORD *)a3;
        }
        v8 = BYTE8(v33);
        v15 = 0;
        v11 &= ~0x10000u;
        goto LABEL_8;
      }
      LOBYTE(v33) = 4;
      v26 = KeDisableInterrupts();
      v5 = (_DWORD *)a1;
      v4 = a2;
    }
    else
    {
      LOBYTE(v33) = 4;
      v26 = KeDisableInterrupts();
    }
    BYTE8(v33) = v26;
    HIDWORD(v33) = 1;
    v13 = (__int64 *)KeGetCurrentPrcb()->HypercallCachedPages;
    Next = v13[2];
    goto LABEL_20;
  }
  return 3221225659LL;
}
