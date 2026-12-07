/*
 * XREFs of KiAbProcessPostContextSwitch
 * Callers:
 *     KeYieldExecution
 *     KiCheckForThreadDispatch
 *     KiDirectSwitchThread
 *     KiDispatchInterrupt
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiQuantumEnd
 *     KiSwapThread
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     ExTryConvertSharedSpinLockExclusive
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAbReleaseLocksForEntry
 *     KiAbTryDecrementIoWaiterCounts
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxAcquireQueuedSpinLock
 *     KxWaitForLockOwnerShip
 *     RtlRbRemoveNode
 *     RtlRbReplaceNode
 */

void __fastcall KiAbProcessPostContextSwitch(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // r15d
  bool v4; // zf
  unsigned int v5; // ecx
  __int64 v6; // r14
  __int64 *v7; // r12
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r9
  _RTL_RB_TREE *v10; // rcx
  char i; // dl
  char v12; // cl
  __int64 v13; // rbx
  _QWORD *v14; // rdx
  char v15; // cl
  _RTL_RB_TREE *v16; // rcx
  _RTL_BALANCED_NODE *v17; // rsi
  char v18; // al
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  _RTL_RB_TREE *v23; // r9
  unsigned __int64 v24; // rbx
  char v25; // al
  _RTL_BALANCED_NODE *Min; // rdx
  __int64 Root; // rbx
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  _KLOCK_QUEUE_HANDLE v30; // [rsp+28h] [rbp-29h] BYREF
  PRTL_RB_TREE Tree[2]; // [rsp+40h] [rbp-11h] BYREF
  _BYTE LockHandle[32]; // [rsp+50h] [rbp-1h] BYREF
  __int64 v33; // [rsp+70h] [rbp+1Fh]
  unsigned int v34; // [rsp+B8h] [rbp+67h]
  __int64 v35; // [rsp+C0h] [rbp+6Fh]

  v1 = *(_QWORD *)(a1 + 1144);
  v33 = 0LL;
  *(_OWORD *)Tree = 0LL;
  memset(LockHandle, 0, sizeof(LockHandle));
  if ( v1 )
  {
    if ( (unsigned int)(1LL << *(_BYTE *)(v1 + 12)) - 1 != (*(unsigned __int16 *)(v1 + 8) | *(unsigned __int16 *)(v1 + 10)) )
    {
      if ( *(_BYTE *)(a1 + 793) )
      {
        v3 = ((1LL << *(_BYTE *)(v1 + 12)) - 1) ^ (*(unsigned __int16 *)(v1 + 8) | *(unsigned __int16 *)(v1 + 10));
        v4 = !_BitScanForward(&v5, v3);
        v34 = v5;
        while ( !v4 )
        {
          v3 &= v3 - 1;
          v6 = 88LL * v5 + v1;
          v7 = (__int64 *)(v6 + 16);
          if ( *(_BYTE *)(v6 + 25) || *(_DWORD *)(v6 + 96) )
          {
            goto LABEL_41;
          }
          v8 = *v7 & 0x7FFFFFFFFFFFFFFCLL;
          if ( *(char *)(v6 + 24) < 0 )
          {
            v21 = *(_QWORD *)(*(_QWORD *)(v6 - 88LL * (*(_BYTE *)(v6 + 24) & 0x3F)) + 544LL);
            v22 = 24LL * ((unsigned int)(v8 >> 4) % *(_DWORD *)(v21 + 96));
            Tree[0] = (PRTL_RB_TREE)(v22 + *(_QWORD *)(v21 + 88));
            v10 = (_RTL_RB_TREE *)(v22 + *(_QWORD *)(v21 + 88) + 16LL);
          }
          else
          {
            v9 = (((*v7 & 0x7FFFFFFFFFFFFFFCuLL) >> 4) & 0x3FF) << 6;
            Tree[0] = (PRTL_RB_TREE)((char *)&KiAbTreeArray + v9);
            v10 = (_RTL_RB_TREE *)((char *)&KiAbTreeArray + v9 + 16);
          }
          Tree[1] = v10;
          for ( i = v33 & 0xFD | (2 * (*(_BYTE *)(v6 + 27) & 1)); ; i = v33 | 2 )
          {
            LOBYTE(v33) = i;
            if ( (i & 2) != 0 )
            {
              ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v10);
            }
            else
            {
              ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)v10);
            }
            v12 = v33 | 1;
            LOBYTE(v33) = v33 | 1;
            if ( (*(_BYTE *)(v6 + 27) & 1) != 0 )
            {
              v13 = v6 + 16;
              goto LABEL_14;
            }
            Min = Tree[0]->Min;
            if ( ((unsigned __int8)Min & 1) != 0 )
            {
              if ( !Tree[0]->Root )
              {
                goto LABEL_67;
              }
              Root = (__int64)Tree[0] ^ (__int64)Tree[0]->Root;
            }
            else
            {
              Root = (__int64)Tree[0]->Root;
            }
            if ( Root )
            {
              while ( 1 )
              {
                v28 = *(_QWORD *)(Root - 16) & 0x7FFFFFFFFFFFFFFCLL;
                if ( v28 < v8 )
                {
                  v29 = *(_QWORD *)(Root + 8);
                  if ( ((unsigned __int8)Min & 1) != 0 && v29 )
                  {
                    goto LABEL_86;
                  }
                }
                else
                {
                  if ( v28 <= v8 )
                  {
                    goto LABEL_65;
                  }
                  v29 = *(_QWORD *)Root;
                  if ( ((unsigned __int8)Min & 1) != 0 && v29 )
                  {
LABEL_86:
                    Root ^= v29;
                    goto LABEL_64;
                  }
                }
                Root = v29;
LABEL_64:
                if ( !Root )
                {
LABEL_65:
                  v12 = v33;
                  if ( Root )
                  {
                    v13 = Root - 16;
                    goto LABEL_68;
                  }
                  break;
                }
              }
            }
LABEL_67:
            v13 = 0LL;
LABEL_68:
            if ( (__int64 *)v13 != v7 )
            {
              goto LABEL_15;
            }
LABEL_14:
            if ( (v12 & 2) != 0 )
            {
              goto LABEL_15;
            }
            if ( ExTryConvertSharedSpinLockExclusive((PEX_SPIN_LOCK)Tree[1]) )
            {
              break;
            }
            LOBYTE(v33) = v33 & 0xFE;
            if ( (v33 & 2) == 0 )
            {
LABEL_82:
              ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)Tree[1]);
              goto LABEL_83;
            }
LABEL_88:
            ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)Tree[1]);
LABEL_83:
            v10 = Tree[1];
          }
          v12 = v33 | 2;
          LOBYTE(v33) = v33 | 2;
LABEL_15:
          if ( v13 )
          {
            *(_QWORD *)LockHandle = 0LL;
            *(_QWORD *)&LockHandle[8] = v13 + 72;
            if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
            {
              v14 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v13 + 72), (__int64)LockHandle);
              if ( v14 )
              {
                KxWaitForLockOwnerShip((__int64)LockHandle, v14);
              }
            }
            else
            {
              KiAcquireQueuedSpinLockInstrumented((__int64)LockHandle, (volatile __int64 *)(v13 + 72));
            }
            v15 = v33 | 4;
            LOBYTE(v33) = v33 | 4;
            if ( (*(_BYTE *)(v6 + 27) & 1) == 0 )
            {
              LOBYTE(v33) = v15 & 0xFE;
              if ( (v15 & 2) != 0 )
              {
                ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)Tree[1]);
              }
              else
              {
                ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)Tree[1]);
              }
            }
            goto LABEL_20;
          }
          if ( (v12 & 2) != 0 )
          {
            goto LABEL_20;
          }
          if ( !ExTryConvertSharedSpinLockExclusive((PEX_SPIN_LOCK)Tree[1]) )
          {
            LOBYTE(v33) = v33 & 0xFE;
            if ( (v33 & 2) == 0 )
            {
              goto LABEL_82;
            }
            goto LABEL_88;
          }
          LOBYTE(v33) = v33 | 2;
LABEL_20:
          *(_QWORD *)&LockHandle[24] = v13;
          if ( !*(_DWORD *)(v6 + 96) && *v7 < 0 )
          {
            memset(&v30, 0, sizeof(v30));
            if ( (__int64 *)v13 != v7 )
            {
              *(_BYTE *)(v6 + 23) &= ~0x80u;
              if ( *(_BYTE *)(v6 + 25) )
              {
                KiAbTryDecrementIoWaiterCounts((__int64)v7, v13);
              }
              else
              {
                v23 = (_RTL_RB_TREE *)(v13 + 40);
              }
              RtlRbRemoveNode(v23, (PRTL_BALANCED_NODE)(v6 + 32));
              goto LABEL_36;
            }
            v16 = (_RTL_RB_TREE *)(v13 + 56);
            if ( *(_QWORD *)(v13 + 56) || (v16 = (_RTL_RB_TREE *)(v13 + 40), *(_QWORD *)(v13 + 40)) )
            {
              v17 = (_RTL_BALANCED_NODE *)(v6 + 32);
              if ( v16 )
              {
                v24 = (unsigned __int64)v16->Root;
                RtlRbRemoveNode(v16, v16->Root);
                RtlRbReplaceNode((unsigned __int64)Tree[0], v6 + 32, v24);
                v30.LockQueue.Next = 0LL;
                v30.LockQueue.Lock = (unsigned __int64 *volatile)(v24 + 56);
                KxAcquireQueuedSpinLock((__int64)&v30, (volatile __int64 *)(v24 + 56));
                v25 = v33;
                if ( (v33 & 1) != 0 )
                {
                  LOBYTE(v33) = v33 & 0xFE;
                  if ( (v25 & 2) != 0 )
                  {
                    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)Tree[1]);
                  }
                  else
                  {
                    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)Tree[1]);
                  }
                  LOBYTE(v33) = v33 & 0xFD;
                }
                *(_OWORD *)(v24 + 24) = *(_OWORD *)(v6 + 56);
                *(_OWORD *)(v24 + 40) = *(_OWORD *)(v6 + 72);
                *(_BYTE *)(v24 + 68) = *(_BYTE *)(v6 + 100);
                *(_DWORD *)(v24 + 68) ^= (*(_DWORD *)(v6 + 100) ^ *(_DWORD *)(v24 + 68)) & 0x7F00;
                KiAbTryDecrementIoWaiterCounts((__int64)v7, v24 - 16);
                *(_BYTE *)(v24 - 5) |= 1u;
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
                goto LABEL_35;
              }
            }
            else
            {
              v17 = (_RTL_BALANCED_NODE *)(v6 + 32);
            }
            RtlRbRemoveNode(Tree[0], v17);
            v18 = v33;
            if ( (v33 & 1) != 0 )
            {
              LOBYTE(v33) = v33 & 0xFE;
              if ( (v18 & 2) != 0 )
              {
                ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)Tree[1]);
              }
              else
              {
                ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)Tree[1]);
              }
              LOBYTE(v33) = v33 & 0xFD;
            }
            if ( (*(_BYTE *)(v13 + 11) & 2) != 0 )
            {
              --*(_BYTE *)(v13 + 84);
              *(_BYTE *)(v13 + 11) &= ~2u;
            }
            if ( (*(_BYTE *)(v13 + 11) & 4) != 0 )
            {
              *(_DWORD *)(v13 + 84) ^= ((unsigned __int16)*(_DWORD *)(v13 + 84) ^ (unsigned __int16)(((unsigned __int16)(*(_DWORD *)(v13 + 84) >> 8) - 1) << 8)) & 0x7F00;
              *(_BYTE *)(v13 + 11) &= ~4u;
            }
LABEL_35:
            *(_BYTE *)(v6 + 23) &= ~0x80u;
            *(_BYTE *)(v6 + 27) &= ~1u;
LABEL_36:
            v19 = v33;
            if ( (v33 & 4) != 0 )
            {
              LOBYTE(v33) = v33 & 0xFB;
              KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)LockHandle);
              v19 = v33;
            }
            if ( (v19 & 1) != 0 )
            {
              LOBYTE(v33) = v19 & 0xFE;
              if ( (v19 & 2) != 0 )
              {
                ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)Tree[1]);
              }
              else
              {
                ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)Tree[1]);
              }
              LOBYTE(v33) = v33 & 0xFD;
            }
            *(_QWORD *)&LockHandle[24] = 0LL;
            _InterlockedDecrement8((volatile signed __int8 *)(*(_QWORD *)(v6 - 88LL * (*(_BYTE *)(v6 + 24) & 0x3F))
                                                            + 793LL
                                                            - (*(_BYTE *)(v6 + 25) != 0)));
            *v7 = 0LL;
            *(_WORD *)(v1 + 8) |= (unsigned __int8)(1 << (*(_BYTE *)(v6 + 24) & 0x3F));
            v20 = *(_QWORD *)(a1 + 800);
            if ( v20 )
            {
              v35 = *(_QWORD *)(v20 + 8LL * v34);
              HIBYTE(v35) &= ~0x80u;
              *(_QWORD *)(v20 + 8LL * v34) = v35;
            }
            goto LABEL_41;
          }
          KiAbReleaseLocksForEntry((__int64)Tree);
LABEL_41:
          v4 = !_BitScanForward(&v5, v3);
          v34 = v5;
        }
      }
    }
  }
}
