/*
 * XREFs of ?HampSlsBlockerEntryFindOrInsert@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@PEAPEAU2@@Z
 * Callers:
 *     ?HampSlsUpdateHostBlockType@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_PDC_BLOCK_TYPE@@@Z
 * Callees:
 *     ?HampSlsBlockerEntryCompare@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?HampSlsBlockerEntryFind@@YAJPEAU_HAM_SLEEP_STUDY_CONTEXT@@_KPEAPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 */

void __fastcall HampSlsBlockerEntryFindOrInsert(
        struct _HAM_SLEEP_STUDY_CONTEXT *a1,
        _RTL_BALANCED_NODE *a2,
        struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY **a3)
{
  BOOLEAN v6; // bl
  _RTL_RB_TREE *v7; // rsi
  unsigned __int64 Root; // rdi
  int v9; // ebp
  unsigned __int64 v10; // rax
  ULONG_PTR ParentValue; // [rsp+48h] [rbp+10h] BYREF

  ParentValue = a2[1].Children[0][3].ParentValue;
  v6 = 0;
  if ( (int)HampSlsBlockerEntryFind(a1, ParentValue, a3) < 0 )
  {
    v7 = (_RTL_RB_TREE *)((char *)a1 + 16);
    Root = (unsigned __int64)v7->Root;
    if ( (*(_BYTE *)&v7->8 & 1) != 0 )
    {
      if ( Root )
      {
        Root ^= (unsigned __int64)v7;
      }
      else
      {
        Root = 0LL;
      }
    }
    v9 = *(_BYTE *)&v7->8 & 1;
    if ( Root )
    {
      while ( 1 )
      {
        if ( (int)HampSlsBlockerEntryCompare(&ParentValue, (struct _RTL_BALANCED_NODE *)Root) < 0 )
        {
          v10 = *(_QWORD *)Root;
          if ( v9 )
          {
            if ( !v10 )
            {
              break;
            }
            v10 ^= Root;
          }
          if ( !v10 )
          {
            break;
          }
        }
        else
        {
          v10 = *(_QWORD *)(Root + 8);
          if ( v9 )
          {
            if ( !v10 )
            {
              goto LABEL_12;
            }
            v10 ^= Root;
          }
          if ( !v10 )
          {
LABEL_12:
            v6 = 1;
            break;
          }
        }
        Root = v10;
      }
    }
    RtlRbInsertNodeEx(v7, (PRTL_BALANCED_NODE)Root, v6, a2);
    *a3 = (struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *)a2;
  }
}
