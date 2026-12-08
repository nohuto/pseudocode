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
  char *v9; // r8
  _LIST_ENTRY *v10; // rcx
  char **v11; // rax
  _LIST_ENTRY *v12; // rax
  _LIST_ENTRY ***v13; // rdx
  _LIST_ENTRY *v14; // rbx
  _LIST_ENTRY *v15; // rdx
  _LIST_ENTRY *v16; // rax
  _LIST_ENTRY ***v17; // rax
  _LIST_ENTRY *v18; // [rsp+20h] [rbp-10h] BYREF
  _LIST_ENTRY ***Blink; // [rsp+28h] [rbp-8h]

  v4 = (*((_BYTE *)a1 + 148) & 8) == 0 && *((_DWORD *)a1 + 34) != 0;
  *a3 = v4;
  v5 = (char *)a1 + 88;
  v6 = *((_QWORD *)a1 + 11);
  if ( (char *)v6 != v5 )
  {
    v7 = a2 != *(_DWORD *)(v6 + 20) || (*(_BYTE *)(v6 + 82) & 5) != 1;
    v8 = 0;
    Blink = (_LIST_ENTRY ***)&v18;
    v18 = (_LIST_ENTRY *)&v18;
    do
    {
      v9 = (char *)a1 + 16 * v8 + 88;
      v10 = *(_LIST_ENTRY **)v9;
      if ( *(char **)v9 != v9 )
      {
        if ( v7 )
        {
          if ( (char *)v10->Blink != v9
            || (v11 = (char **)*((_QWORD *)v9 + 1), *v11 != v9)
            || (*v11 = (char *)v10,
                v10->Blink = (_LIST_ENTRY *)v11,
                v12 = v18,
                v13 = Blink,
                *((_QWORD *)v9 + 1) = v9,
                *(_QWORD *)v9 = v9,
                (_LIST_ENTRY **)v12->Blink != &v18)
            || *v13 != &v18
            || v10->Flink->Blink != v10
            || v10->Blink->Flink != v10 )
          {
LABEL_32:
            __fastfail(3u);
          }
          *v13 = &v10->Flink;
          Blink = (_LIST_ENTRY ***)v10->Blink;
          v10->Blink->Flink = (_LIST_ENTRY *)&v18;
          v10->Blink = (_LIST_ENTRY *)v13;
        }
        else if ( v8 )
        {
          do
          {
            v15 = v10;
            v10 = v10->Flink;
            if ( (BYTE2(v15[5].Flink) & 5) != 1 )
            {
              if ( v10->Blink != v15 )
              {
                goto LABEL_32;
              }
              v16 = v15->Blink;
              if ( v16->Flink != v15 )
              {
                goto LABEL_32;
              }
              v16->Flink = v10;
              v10->Blink = v16;
              v17 = Blink;
              if ( *Blink != &v18 )
              {
                goto LABEL_32;
              }
              v15->Blink = (_LIST_ENTRY *)Blink;
              v15->Flink = (_LIST_ENTRY *)&v18;
              *v17 = &v15->Flink;
              Blink = (_LIST_ENTRY ***)v15;
            }
          }
          while ( v10 != (_LIST_ENTRY *)v9 );
        }
      }
      ++v8;
    }
    while ( v8 < 2 );
    if ( v18 != (_LIST_ENTRY *)&v18 )
    {
      *((_DWORD *)a1 + 20) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1 + 9);
      while ( 1 )
      {
        v14 = v18;
        if ( v18 == (_LIST_ENTRY *)&v18 )
        {
          break;
        }
        CempListEntryRemoveAndClear(v18);
        RmpGameModeUnapplyAndReleaseRecipientResources(a1, (struct _RM_GAME_MODE_RECIPIENT_PROCESS *)&v14[-6].Blink);
        LODWORD(v14[1].Flink) = 2;
        RmpGameModeDereferenceRecipientProcess((struct _RM_GAME_MODE_RECIPIENT_PROCESS *)&v14[-6].Blink);
      }
      RmpGameModeAcquireLock((_RTL_SRWLOCK *)a1);
    }
  }
}
