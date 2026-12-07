/*
 * XREFs of ?RmpGameModeInsertRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 * Callers:
 *     ?RmpGameModeFindProcessOrCompleteInsertion@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAPEAU2@@Z
 * Callees:
 *     ?RmpGameModeIsProcessPrimary@@YAEPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeQueuePolicyWorkerWithLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 */

void __fastcall RmpGameModeInsertRecipientProcess(struct _RM_GAME_MODE_RECIPIENT_PROCESS *a1)
{
  __int64 v1; // rdi
  unsigned int v3; // r10d
  _RTL_RB_TREE *v4; // rcx
  __int64 v5; // rdx
  BOOLEAN v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  unsigned int v12; // r8d

  v1 = *((_QWORD *)a1 + 4);
  v3 = *((_DWORD *)a1 + 27);
  v4 = (_RTL_RB_TREE *)(v1 + 8);
  v5 = *(_QWORD *)(v1 + 8);
  if ( (*(_BYTE *)(v1 + 16) & 1) != 0 && v5 )
  {
    v5 ^= (unsigned __int64)v4;
  }
  v6 = 0;
  if ( v5 )
  {
    while ( 1 )
    {
      if ( v3 >= *(_DWORD *)(v5 + 100) )
      {
        v7 = *(_QWORD *)(v5 + 8);
        if ( (*(_BYTE *)(v1 + 16) & 1) != 0 )
        {
          if ( !v7 )
          {
            goto LABEL_16;
          }
          v7 ^= v5;
        }
        if ( !v7 )
        {
LABEL_16:
          v6 = 1;
          break;
        }
      }
      else
      {
        v7 = *(_QWORD *)v5;
        if ( (*(_BYTE *)(v1 + 16) & 1) != 0 )
        {
          if ( !v7 )
          {
            break;
          }
          v7 ^= v5;
        }
        if ( !v7 )
        {
          break;
        }
      }
      v5 = v7;
    }
  }
  RtlRbInsertNodeEx(v4, (PRTL_BALANCED_NODE)v5, v6, (PRTL_BALANCED_NODE)((char *)a1 + 8));
  if ( (*((_BYTE *)a1 + 144) & 1) != 0 )
  {
    v8 = *((_QWORD *)a1 + 4);
    if ( _InterlockedIncrement64((volatile signed __int64 *)a1) <= 1 )
    {
      __fastfail(0xEu);
    }
    v9 = v8 + 24;
    v10 = *(_QWORD **)(v8 + 32);
    v11 = (_QWORD *)((char *)a1 + 56);
    if ( *v10 != v9 )
    {
      __fastfail(3u);
    }
    *v11 = v9;
    *((_QWORD *)a1 + 8) = v10;
    *v10 = v11;
    *(_QWORD *)(v9 + 8) = v11;
  }
  if ( RmpGameModeIsProcessPrimary(a1) )
  {
    ++*(_DWORD *)(v1 + 136);
  }
  *((_BYTE *)a1 + 170) |= 1u;
  if ( _InterlockedIncrement64((volatile signed __int64 *)a1) <= 1 )
  {
    __fastfail(v12);
  }
  TpSetWait(*((PTP_WAIT *)a1 + 6), *((HANDLE *)a1 + 5), 0LL);
  *((_BYTE *)a1 + 170) |= 2u;
  RmpGameModeQueuePolicyWorkerWithLock((struct _RM_GAME_MODE_CONTEXT *)v1);
}
