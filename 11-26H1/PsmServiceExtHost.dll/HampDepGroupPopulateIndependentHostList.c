/*
 * XREFs of ?HampDepGroupPopulateIndependentHostList@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@PEAU_HAM_DEP_HOST_STACK@@@Z
 * Callers:
 *     ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampHostCheckSetStaticDonation@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

void __fastcall HampDepGroupPopulateIndependentHostList(struct _HAM_DEPENDENCY_WORKER_CONTEXT **a1, _RTL_RB_TREE *a2)
{
  struct _HAM_DEPENDENCY_WORKER_CONTEXT *i; // rsi
  unsigned int v5; // ecx
  unsigned __int8 v6; // cf
  unsigned __int64 Root; // rdx
  BOOLEAN v8; // r8
  unsigned int v9; // ecx
  _RTL_BALANCED_NODE *v10; // rax

  a2->Root = 0LL;
  a2->Min = 0LL;
  for ( i = *a1; i != (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)a1; i = *(struct _HAM_DEPENDENCY_WORKER_CONTEXT **)i )
  {
    *((_QWORD *)i + 28) = 0LL;
    HampHostCheckSetStaticDonation((struct _HAM_DEPENDENCY_WORKER_CONTEXT *)((char *)i - 744));
    v5 = *((_DWORD *)i + 10) & 0xFFFFFFF3 | (4 * ((*((_QWORD *)i - 10) & 0x300000000LL) != 0));
    v6 = _bittest64((const signed __int64 *)i - 10, 0x24u);
    *((_DWORD *)i + 10) = v5;
    if ( v6 )
    {
      Root = (unsigned __int64)a2->Root;
      if ( (*(_BYTE *)&a2->8 & 1) != 0 )
      {
        if ( Root )
        {
          Root ^= (unsigned __int64)a2;
        }
      }
      v8 = 0;
      if ( Root )
      {
        v9 = (v5 >> 2) & 3;
        while ( 1 )
        {
          if ( v9 > ((*(_DWORD *)(Root + 24) >> 2) & 3u) )
          {
            v10 = *(_RTL_BALANCED_NODE **)Root;
            if ( (*(_BYTE *)&a2->8 & 1) != 0 )
            {
              if ( !v10 )
              {
                break;
              }
              v10 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v10);
            }
            if ( !v10 )
            {
              break;
            }
          }
          else
          {
            v10 = *(_RTL_BALANCED_NODE **)(Root + 8);
            if ( (*(_BYTE *)&a2->8 & 1) != 0 )
            {
              if ( !v10 )
              {
LABEL_11:
                v8 = 1;
                break;
              }
              v10 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v10);
            }
            if ( !v10 )
            {
              goto LABEL_11;
            }
          }
          Root = (unsigned __int64)v10;
        }
      }
      RtlRbInsertNodeEx(a2, (PRTL_BALANCED_NODE)Root, v8, (PRTL_BALANCED_NODE)((char *)i + 16));
      *((_DWORD *)i + 10) |= 2u;
    }
  }
}
