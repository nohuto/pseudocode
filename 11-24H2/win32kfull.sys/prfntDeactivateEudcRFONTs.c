/*
 * XREFs of ?prfntDeactivateEudcRFONTs@@YAXPEBQEAVPFE@@PEAU_LIST_ENTRY@@@Z
 * Callers:
 *     bUnloadEudcFont
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?cInactive@PDEVOBJ@@QEAAII@Z
 *     ?prfntActive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

void __fastcall prfntDeactivateEudcRFONTs(struct PFE **a1, struct _LIST_ENTRY *a2)
{
  int v2; // ebp
  __int64 v5; // rbx
  int v6; // edx
  __int64 v7; // r15
  __int64 i; // rsi
  struct PFF *v9; // rcx
  struct PFF *v10; // rax
  struct PFF *v11; // rdi
  int v12; // edx
  _LIST_ENTRY *v13; // r9
  _LIST_ENTRY *Flink; // rax
  int *j; // rbx
  struct _LIST_ENTRY *v16; // rax
  _LIST_ENTRY *v17; // r9
  _LIST_ENTRY *Blink; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 **v21; // rax
  int v22; // edx
  char *v23; // r14
  struct PFE *v24; // rax
  __int64 v25[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v26; // [rsp+80h] [rbp+18h] BYREF
  __int64 v27; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0;
  LODWORD(v26) = 0;
  v5 = *(_QWORD *)(W32GetSessionState((_DWORD)a1, (_DWORD)a2) + 96);
  SEMOBJ<17>::SEMOBJ<17>(v25, v5 + 4872);
  SEMOBJ<18>::SEMOBJ<18>(&v27, v5 + 4872);
  v7 = *(_QWORD *)(v5 + 20416);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v7 + 24); i = (unsigned int)(i + 1) )
  {
    v9 = *(struct PFF **)(v7 + 8 * i + 40);
    if ( v9 )
    {
      while ( 1 )
      {
        v10 = SkipInvalidPff(v9);
        v11 = v10;
        if ( !v10 )
        {
          break;
        }
        if ( (*((_DWORD *)v10 + 13) & 8) != 0 )
        {
          v23 = (char *)v10 + 72;
          for ( j = (int *)*((_QWORD *)v10 + 9); j != (int *)v23; j = *(int **)j )
          {
            v24 = (struct PFE *)*((_QWORD *)j - 46);
            if ( v24 == *a1 || v24 == a1[1] )
            {
              v19 = *((_QWORD *)j - 48);
              v20 = *((_QWORD *)j + 23);
              v26 = v19;
              if ( *(int **)(v20 + 8) != j + 46 )
              {
                goto LABEL_14;
              }
              v21 = (__int64 **)*((_QWORD *)j + 24);
              if ( *v21 != (__int64 *)(j + 46) )
              {
                goto LABEL_14;
              }
              *v21 = (__int64 *)v20;
              *(_QWORD *)(v20 + 8) = v21;
              if ( j[45] > 0 )
              {
                v16 = PDEVOBJ::prfntActive((PDEVOBJ *)&v26);
                Blink = v16->Blink;
                if ( Blink->Flink != v16 )
                {
                  goto LABEL_14;
                }
                v17->Flink = v16;
                v17->Blink = Blink;
                Blink->Flink = v17;
                v16->Blink = v17;
              }
              else
              {
                if ( (*(_DWORD *)(v19 + 40) & 0x800000) != 0 )
                {
                  v2 |= 1u;
                  v22 = *(_DWORD *)(*(_QWORD *)(v19 + 3512) + 1552LL);
                }
                else
                {
                  v22 = *(_DWORD *)(v19 + 1552);
                }
                if ( (v2 & 1) != 0 )
                {
                  v2 &= ~1u;
                }
                PDEVOBJ::cInactive((PDEVOBJ *)&v26, v22 - 1);
                Flink = a2->Flink;
                if ( a2->Flink->Blink != a2 )
                {
LABEL_14:
                  __fastfail(3u);
                }
                v13->Flink = Flink;
                v13->Blink = a2;
                Flink->Blink = v13;
                a2->Flink = v13;
              }
              v26 = 0LL;
              RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v26);
            }
          }
        }
        v9 = (struct PFF *)*((_QWORD *)v11 + 1);
      }
    }
  }
  SEMOBJ<18>::vUnlock(&v27, v6);
  SEMOBJ<17>::vUnlock(v25, v12);
}
