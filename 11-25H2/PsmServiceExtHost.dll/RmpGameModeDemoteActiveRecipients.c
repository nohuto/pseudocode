/*
 * XREFs of ?RmpGameModeDemoteActiveRecipients@@YAXPEAU_RM_GAME_MODE_CONTEXT@@KPEAE@Z
 * Callers:
 *     ?RmpGameModePolicyWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?RmpGameModeAcquireLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeUnapplyAndReleaseRecipientResources@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     CempListEntryRemoveAndClear
 */

void __fastcall RmpGameModeDemoteActiveRecipients(struct _RM_GAME_MODE_CONTEXT *a1, int a2, bool *a3)
{
  bool v4; // al
  char *v5; // rax
  __int64 v6; // rcx
  bool v7; // r10
  unsigned int v8; // r9d
  _LIST_ENTRY **v9; // rdx
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY *v11; // rax
  _LIST_ENTRY *v12; // rax
  _LIST_ENTRY ***v13; // rdx
  _LIST_ENTRY *v14; // rbx
  char v15; // al
  _LIST_ENTRY ***v16; // r8
  _LIST_ENTRY *v17; // rax
  _LIST_ENTRY ***v18; // rax
  _LIST_ENTRY *v19; // [rsp+20h] [rbp-10h] BYREF
  _LIST_ENTRY ***Blink; // [rsp+28h] [rbp-8h]

  v4 = (*((_BYTE *)a1 + 148) & 8) == 0 && *((_DWORD *)a1 + 34) != 0;
  *a3 = v4;
  v5 = (char *)a1 + 88;
  v6 = *((_QWORD *)a1 + 11);
  if ( (char *)v6 != v5 )
  {
    v7 = a2 != *(_DWORD *)(v6 + 20) || (*(_BYTE *)(v6 + 82) & 5) != 1;
    v8 = 0;
    Blink = (_LIST_ENTRY ***)&v19;
    v19 = (_LIST_ENTRY *)&v19;
    do
    {
      v9 = (_LIST_ENTRY **)((char *)a1 + 16 * v8 + 88);
      v10 = *v9;
      if ( *v9 != (_LIST_ENTRY *)v9 )
      {
        if ( v7 )
        {
          if ( (_LIST_ENTRY **)v10->Blink != v9
            || (v11 = v9[1], (_LIST_ENTRY **)v11->Flink != v9)
            || (v11->Flink = v10,
                v10->Blink = v11,
                v12 = v19,
                v9[1] = (_LIST_ENTRY *)v9,
                *v9 = (_LIST_ENTRY *)v9,
                v13 = Blink,
                (_LIST_ENTRY **)v12->Blink != &v19)
            || *Blink != &v19
            || v10->Flink->Blink != v10
            || v10->Blink->Flink != v10 )
          {
LABEL_32:
            __fastfail(3u);
          }
          *Blink = &v10->Flink;
          Blink = (_LIST_ENTRY ***)v10->Blink;
          v10->Blink->Flink = (_LIST_ENTRY *)&v19;
          v10->Blink = (_LIST_ENTRY *)v13;
        }
        else if ( v8 )
        {
          do
          {
            v15 = BYTE2(v10[5].Flink);
            v16 = (_LIST_ENTRY ***)v10;
            v10 = v10->Flink;
            if ( (v15 & 5) != 1 )
            {
              if ( (_LIST_ENTRY ***)v10->Blink != v16 )
              {
                goto LABEL_32;
              }
              v17 = (_LIST_ENTRY *)v16[1];
              if ( (_LIST_ENTRY ***)v17->Flink != v16 )
              {
                goto LABEL_32;
              }
              v17->Flink = v10;
              v10->Blink = v17;
              v18 = Blink;
              if ( *Blink != &v19 )
              {
                goto LABEL_32;
              }
              v16[1] = (_LIST_ENTRY **)Blink;
              *v16 = &v19;
              *v18 = (_LIST_ENTRY **)v16;
              Blink = v16;
            }
          }
          while ( v10 != (_LIST_ENTRY *)v9 );
        }
      }
      ++v8;
    }
    while ( v8 < 2 );
    if ( v19 != (_LIST_ENTRY *)&v19 )
    {
      *((_DWORD *)a1 + 20) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1 + 9);
      while ( 1 )
      {
        v14 = v19;
        if ( v19 == (_LIST_ENTRY *)&v19 )
        {
          break;
        }
        CempListEntryRemoveAndClear(v19);
        RmpGameModeUnapplyAndReleaseRecipientResources(a1, (struct _RM_GAME_MODE_RECIPIENT_PROCESS *)&v14[-6].Blink);
        LODWORD(v14[1].Flink) = 2;
        RmpGameModeDereferenceRecipientProcess((struct _RM_GAME_MODE_RECIPIENT_PROCESS *)&v14[-6].Blink);
      }
      RmpGameModeAcquireLock((_RTL_SRWLOCK *)a1);
    }
  }
}
