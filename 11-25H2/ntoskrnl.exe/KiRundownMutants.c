/*
 * XREFs of KiRundownMutants
 * Callers:
 *     PspExitThread
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KeInsertQueueDpc
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 *     memset_0
 */

void *__fastcall KiRundownMutants(ULONG_PTR BugCheckParameter1)
{
  void *result; // rax
  int v3; // edx
  _QWORD *v4; // r13
  __int64 v5; // r14
  int v6; // ebp
  __int64 CurrentIrql; // rax
  unsigned __int8 v8; // cl
  struct _KPRCB *CurrentPrcb; // r12
  _QWORD *v10; // r15
  _QWORD *v11; // rdi
  unsigned __int64 v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  _QWORD *v16; // rdx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  char v19; // cl
  ULONG_PTR *v21; // rbx
  __int64 v22; // rdi
  char v23; // al
  ULONG_PTR *v24; // rbx
  __int64 v25; // rdi
  int v26; // [rsp+30h] [rbp-158h]
  int v27; // [rsp+34h] [rbp-154h] BYREF
  int v28; // [rsp+38h] [rbp-150h] BYREF
  __int64 v29; // [rsp+40h] [rbp-148h]
  __int64 v30; // [rsp+48h] [rbp-140h] BYREF
  _QWORD v31[32]; // [rsp+50h] [rbp-138h] BYREF

  result = memset_0(v31, 0, sizeof(v31));
  v30 = 0LL;
  v4 = (_QWORD *)(BugCheckParameter1 + 776);
  if ( (_QWORD *)*v4 == v4 )
  {
    return result;
  }
  v5 = 0LL;
  v6 = 0;
  v26 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v29 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags != (unsigned __int8)v26 )
  {
    v8 = CurrentIrql;
    goto LABEL_5;
  }
LABEL_6:
  CurrentPrcb = KeGetCurrentPrcb();
LABEL_7:
  while ( 2 )
  {
    v27 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v27);
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    v10 = (_QWORD *)*v4;
    v11 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 != v4 )
    {
      v12 = (unsigned __int64)(v10 - 3);
      if ( *((_BYTE *)v10 + 25) )
      {
        KeBugCheckEx(0x4000008Au, BugCheckParameter1, (ULONG_PTR)(v10 - 3), 0LL, 0LL);
      }
      if ( !_interlockedbittestandset((volatile signed __int32 *)v12, 7u) )
      {
LABEL_19:
        v13 = *v10;
        v14 = (_QWORD *)v10[1];
        if ( *(_QWORD **)(*v10 + 8LL) != v10 || (_QWORD *)*v14 != v10 )
        {
LABEL_46:
          __fastfail(3u);
        }
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
        *(_BYTE *)(v12 + 48) |= 1u;
        *(_QWORD *)(v12 + 40) = 0LL;
        v15 = *(_QWORD **)(v12 + 8);
        *(_DWORD *)(v12 + 4) = 1;
        while ( 1 )
        {
          if ( v15 == (_QWORD *)(v12 + 8) )
          {
LABEL_34:
            if ( (*(_BYTE *)(v12 + 48) & 2) != 0 )
            {
              v31[v5] = v12;
              v5 = (unsigned int)(v5 + 1);
            }
            _InterlockedAnd((volatile signed __int32 *)v12, 0xFFFFFF7F);
            v26 = ++v6;
            if ( v6 == 32 )
            {
              KiExitDispatcher(CurrentPrcb, v29);
              if ( (_DWORD)v5 )
              {
                v21 = v31;
                v22 = (unsigned int)v5;
                do
                {
                  KeAbPostRelease(*v21++);
                  --v22;
                }
                while ( v22 );
              }
              v6 = 0;
              v26 = 0;
              v5 = 0LL;
              v8 = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( KiIrqlFlags != (unsigned __int8)v26 )
              {
LABEL_5:
                LOBYTE(v3) = 2;
                KiRaiseIrqlProcessIrqlFlags(v8, v3);
              }
              goto LABEL_6;
            }
            goto LABEL_7;
          }
          v16 = (_QWORD *)*v15;
          v17 = (__int64)v15;
          v15 = v16;
          v18 = *(_QWORD **)(v17 + 8);
          if ( v16[1] != v17 || *v18 != v17 )
          {
            goto LABEL_46;
          }
          *v18 = v16;
          v16[1] = v18;
          v19 = *(_BYTE *)(v17 + 16);
          switch ( v19 )
          {
            case 1:
              if ( (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v17, *(unsigned __int16 *)(v17 + 18), &v30) )
              {
                goto LABEL_33;
              }
              break;
            case 2:
              *(_BYTE *)(v17 + 17) = 5;
              KiInsertQueueInternal(*(_QWORD *)(v17 + 24), (__int64 *)v17);
LABEL_33:
              if ( (*(_DWORD *)(v12 + 4))-- == 1 )
              {
                goto LABEL_34;
              }
              break;
            case 4:
              *(_BYTE *)(v17 + 17) = 5;
              *(_DWORD *)(v12 + 4) = 0;
              KeInsertQueueDpc(*(PRKDPC *)(v17 + 24), (PVOID)v12, (PVOID)v17);
              break;
            default:
              KiTryUnwaitThread((__int64)CurrentPrcb, v17, 256LL, 0LL);
              break;
          }
        }
      }
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
      ExAcquireSpinLockSharedAtDpcLevel(&KiObjectRundownLocks[16 * ((v12 >> 4) & 0x3F)]);
      if ( v10 == (_QWORD *)*v4 )
      {
        KiAcquireKobjectLockSafe((volatile signed __int32 *)v10 - 6);
        if ( *(_QWORD *)(v12 + 40) == BugCheckParameter1 )
        {
LABEL_16:
          ExReleaseSpinLockSharedFromDpcLevel(&KiObjectRundownLocks[16 * ((v12 >> 4) & 0x3F)]);
          v6 = v26;
          if ( !v11 )
          {
            continue;
          }
          v28 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v28);
            }
            while ( *(_QWORD *)(BugCheckParameter1 + 64) );
          }
          goto LABEL_19;
        }
        _InterlockedAnd((volatile signed __int32 *)v12, 0xFFFFFF7F);
      }
      v11 = 0LL;
      goto LABEL_16;
    }
    break;
  }
  v23 = v29;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  result = (void *)KiExitDispatcher(CurrentPrcb, v23);
  if ( (_DWORD)v5 )
  {
    v24 = v31;
    v25 = (unsigned int)v5;
    do
    {
      result = (void *)KeAbPostRelease(*v24++);
      --v25;
    }
    while ( v25 );
  }
  return result;
}
