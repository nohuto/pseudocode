/*
 * XREFs of KeWakeWaitChain
 * Callers:
 *     ExpConvertExclusiveToSharedLite
 *     ExpConvertFastResourceExclusiveToShared
 *     VrpRelinquishDiffHiveEntryTransitionOwner
 * Callees:
 *     KeInsertQueueDpc
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveBoostThread
 *     KiTryUnwaitThread
 */

__int64 __fastcall KeWakeWaitChain(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v3; // rdi
  unsigned int v4; // ebx
  unsigned __int8 CurrentIrql; // al
  _QWORD *v9; // r12
  int i; // eax
  _QWORD *v11; // r13
  __int64 v12; // rdx
  _DWORD *v13; // r9
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rdx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  char v19; // cl
  char v20; // al
  bool v21; // zf
  struct _KPRCB *CurrentPrcb; // [rsp+38h] [rbp-50h]
  char v23; // [rsp+40h] [rbp-48h]
  _QWORD *v24; // [rsp+A8h] [rbp+20h]

  v3 = (_QWORD *)*a1;
  v4 = 0;
  if ( *a1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v23 = CurrentIrql;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v9 = v3;
    CurrentPrcb = KeGetCurrentPrcb();
    for ( i = a3 & 4; ; i = a3 & 4 )
    {
      v11 = v9;
      v9 = (_QWORD *)*v9;
      if ( i )
      {
        v12 = v11[6];
        if ( v12 )
        {
          KiAbConvertWaiterToOwnerEntry(*(_QWORD *)(v12 - 88LL * (*(_BYTE *)(v12 + 8) & 0x3F) - 16), v12, 1LL);
        }
      }
      KiAcquireKobjectLockSafe((volatile signed __int32 *)v11 + 6);
      v13 = v11 + 3;
      *((_DWORD *)v11 + 7) = 1;
      v14 = (_QWORD *)v11[4];
      v15 = v11 + 4;
      while ( v14 != v15 )
      {
        v16 = (_QWORD *)*v14;
        v17 = (__int64)v14;
        v18 = (_QWORD *)v14[1];
        v24 = v16;
        if ( v16[1] != v17 || *v18 != v17 )
        {
          __fastfail(3u);
        }
        *v18 = v16;
        v16[1] = v18;
        v19 = *(_BYTE *)(v17 + 16);
        if ( v19 == 1 )
        {
          v20 = KiTryUnwaitThread((__int64)CurrentPrcb, v17, *(unsigned __int16 *)(v17 + 18), 0LL);
          v14 = v24;
          v13 = v11 + 3;
          v21 = v20 == 0;
          v15 = v11 + 4;
          if ( !v21 )
          {
            v21 = (*((_DWORD *)v11 + 7))-- == 1;
            v13 = v11 + 3;
            if ( v21 )
            {
              break;
            }
          }
        }
        else if ( v19 == 2 )
        {
          *(_BYTE *)(v17 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v17 + 24), (__int64 *)v17);
          v21 = (*((_DWORD *)v11 + 7))-- == 1;
          v13 = v11 + 3;
          if ( v21 )
          {
            break;
          }
          v14 = v24;
          v15 = v11 + 4;
        }
        else
        {
          if ( v19 == 4 )
          {
            *(_BYTE *)(v17 + 17) = 5;
            v13[1] = 0;
            KeInsertQueueDpc(*(PRKDPC *)(v17 + 24), v13, (PVOID)v17);
          }
          else
          {
            KiTryUnwaitThread((__int64)CurrentPrcb, v17, 256LL, 0LL);
          }
          v14 = v24;
          v13 = v11 + 3;
          v15 = v11 + 4;
        }
      }
      _InterlockedAnd((volatile signed __int32 *)v11 + 6, 0xFFFFFF7F);
      ++v4;
      if ( v9 == v3 )
      {
        break;
      }
    }
    if ( (a3 & 1) != 0 )
    {
      KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
    }
    KiExitDispatcher(CurrentPrcb, v23);
    *a1 = 0LL;
  }
  return v4;
}
