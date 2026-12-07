/*
 * XREFs of ?HampActInsert@@YAJPEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?HampActCreate@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_ACTIVITY_PROPERTIES@@K_KPEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HamSrvCreateActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEAXPEA_K@Z
 *     ?HamSrvCreateActivityForProcess@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEA_K@Z
 * Callees:
 *     ?HampActCompareByHandle@@YAJPEAX0@Z
 *     ?HampClientAcquireLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientReleaseLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostIsCached@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

__int64 __fastcall HampActInsert(PRTL_BALANCED_NODE Node)
{
  DWORD v1; // ebp
  unsigned __int64 v2; // rsi
  _RTL_BALANCED_NODE *v3; // rdi
  int v5; // r14d
  _QWORD *Value; // rbx
  BOOLEAN v7; // bl
  _RTL_BALANCED_NODE *v8; // rdx
  _RTL_BALANCED_NODE *v9; // rax
  _RTL_BALANCED_NODE *v10; // rax
  int v11; // ebp
  __int64 *v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v15; // rdi
  int v16; // r14d
  int v17; // eax
  _RTL_BALANCED_NODE *v18; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rax
  _RTL_BALANCED_NODE *ParentValue; // rcx
  PRTL_BALANCED_NODE v23; // rax
  struct _HAM_CLIENT_CONTEXT *v24; // rbp
  PRTL_BALANCED_NODE v25; // rdx
  ULONG_PTR v26; // rax
  _RTL_BALANCED_NODE *v27; // rcx
  _TP_TIMER *v28; // r10

  v1 = HampLockTrackerId;
  v2 = (unsigned __int64)Node[1].Children[1] & 0xFFFFFFFFFFFFFFFCuLL;
  v3 = Node[3].Children[1];
  v5 = (int)Node[4].16;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v3);
  v7 = 0;
  LODWORD(v3->Right) = GetCurrentThreadId();
  if ( (v5 & 0x80000) != 0 && v3[25].Children[1] != (_RTL_BALANCED_NODE *)&v3[25].Right
    || (v8 = (_RTL_BALANCED_NODE *)((char *)v3 + 608), v9 = v3[25].Children[1],
                                                       v9 != (_RTL_BALANCED_NODE *)&v3[25].Right)
    && (v10 = v9 - 4) != 0LL
    && (*(_DWORD *)&v10[4].16 & 0x80000) != 0 )
  {
    v11 = -1071513591;
    goto LABEL_9;
  }
  BYTE2(Node[23].Right) = 1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)&Node[1]) <= 1 )
  {
    __fastfail(0xEu);
  }
  ParentValue = (_RTL_BALANCED_NODE *)v3[25].ParentValue;
  v23 = Node + 4;
  if ( ParentValue->Children[0] != v8 )
  {
LABEL_43:
    __fastfail(3u);
  }
  v23->Children[0] = v8;
  Node[4].Children[1] = ParentValue;
  ParentValue->Children[0] = v23;
  v3[25].ParentValue = (ULONG_PTR)v23;
  if ( v3[34].ParentValue && !HampHostIsCached((struct _RM_HAM_ACTIVITY_HOST *)v3) )
  {
    TpSetTimerEx(v28, 0LL, 0, 0);
  }
  v24 = (struct _HAM_CLIENT_CONTEXT *)Node[2].ParentValue;
  if ( v24 )
  {
    HampClientAcquireLockExclusive((_RTL_SRWLOCK *)Node[2].ParentValue);
    if ( _InterlockedIncrement64((volatile signed __int64 *)&Node[1]) <= 1 )
    {
      __fastfail(0xEu);
    }
    v25 = Node + 2;
    v26 = Node[2].ParentValue + 56;
    v27 = *(_RTL_BALANCED_NODE **)(Node[2].ParentValue + 64);
    if ( v27->Children[0] != (_RTL_BALANCED_NODE *)v26 )
    {
      goto LABEL_43;
    }
    Node[2].Children[1] = v27;
    v25->Children[0] = (_RTL_BALANCED_NODE *)v26;
    v27->Children[0] = v25;
    *(_QWORD *)(v26 + 8) = v25;
    HampClientReleaseLockExclusive(v24);
  }
  v11 = 0;
LABEL_9:
  if ( HampLockTrackerId != -1 )
  {
    v12 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v13 = *v12;
    if ( (*v12 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( v12[2]-- == 1 )
    {
      *v12 = v13 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  LODWORD(v3->Right) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v3);
  if ( v11 >= 0 )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v2 + 16));
    while ( 1 )
    {
      if ( Node->ParentValue != -1LL )
      {
        NT_ASSERT("!CempRcObjectIsInserted(ObjectToInsert)");
      }
      if ( !Node[1].Children[0] )
      {
        NT_ASSERT("!CemRcObjectIsRundownInProgress(ObjectToInsert)");
      }
      if ( (*(_BYTE *)(v2 + 40) & 1) != 0 )
      {
        NT_ASSERT("!Table->IsRunningDown");
      }
      v15 = *(_QWORD *)v2;
      v16 = *(_BYTE *)(v2 + 8) & 1;
      if ( (*(_BYTE *)(v2 + 8) & 1) != 0 )
      {
        break;
      }
LABEL_26:
      while ( v15 )
      {
        v17 = HampActCompareByHandle(&Node[1].ParentValue, (_QWORD *)v15);
        if ( v17 < 0 )
        {
          v18 = *(_RTL_BALANCED_NODE **)v15;
        }
        else
        {
          if ( v17 <= 0 )
          {
            break;
          }
          v18 = *(_RTL_BALANCED_NODE **)(v15 + 8);
        }
        if ( v16 && v18 )
        {
          v15 ^= (unsigned __int64)v18;
        }
        else
        {
          v15 = (unsigned __int64)v18;
        }
      }
      if ( !v15 )
      {
        goto LABEL_28;
      }
      if ( *(_QWORD *)(v15 + 24) )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v15 + 24)) <= 1 )
        {
          __fastfail(0xEu);
        }
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v2 + 16));
        return (unsigned int)v11;
      }
      RtlSleepConditionVariableSRW((PRTL_CONDITION_VARIABLE)(v2 + 32), (PRTL_SRWLOCK)(v2 + 16), 0LL, 0);
    }
    if ( v15 )
    {
      v15 ^= v2;
      goto LABEL_26;
    }
LABEL_28:
    v19 = *(_QWORD *)v2;
    if ( (*(_BYTE *)(v2 + 8) & 1) != 0 )
    {
      if ( v19 )
      {
        v19 ^= v2;
      }
      else
      {
        v19 = 0LL;
      }
    }
    if ( v19 )
    {
      while ( 1 )
      {
        if ( Node[1].ParentValue < *(_QWORD *)(v19 + 40) )
        {
          v20 = *(_QWORD *)v19;
          if ( (*(_BYTE *)(v2 + 8) & 1) != 0 )
          {
            if ( !v20 )
            {
              break;
            }
            v20 ^= v19;
          }
          if ( !v20 )
          {
            break;
          }
        }
        else
        {
          v20 = *(_QWORD *)(v19 + 8);
          if ( (*(_BYTE *)(v2 + 8) & 1) != 0 )
          {
            if ( !v20 )
            {
LABEL_38:
              v7 = 1;
              break;
            }
            v20 ^= v19;
          }
          if ( !v20 )
          {
            goto LABEL_38;
          }
        }
        v19 = v20;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)v2, (PRTL_BALANCED_NODE)v19, v7, Node);
    *(_QWORD *)(v2 + 40) ^= (*(_QWORD *)(v2 + 40) ^ (*(_QWORD *)(v2 + 40) + 2LL)) & 0xFFFFFFFFFFFFFFFEuLL;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v2 + 16));
    RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)(v2 + 32));
  }
  return (unsigned int)v11;
}
