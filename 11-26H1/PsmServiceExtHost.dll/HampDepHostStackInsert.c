/*
 * XREFs of ?HampDepHostStackInsert@@YAXPEAU_HAM_DEP_HOST_STACK@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampDepGroupEvaluateDependencies@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEP_HOST_STACK@@@Z
 *     ?HampDepGroupGetTransitiveTaskCompletionsForHost@@YA_KPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     <none>
 */

void __fastcall HampDepHostStackInsert(unsigned __int64 a1, struct _RM_HAM_ACTIVITY_HOST *a2)
{
  unsigned int v2; // r10d
  BOOLEAN v3; // r8
  __int64 v5; // rdx
  unsigned int v6; // r10d
  __int64 v7; // rax

  v2 = *((_DWORD *)a2 + 196);
  v3 = 0;
  v5 = *(_QWORD *)a1;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    if ( v5 )
    {
      v5 ^= a1;
    }
    else
    {
      v5 = 0LL;
    }
  }
  if ( v5 )
  {
    v6 = (v2 >> 2) & 3;
    while ( 1 )
    {
      if ( v6 > ((*(_DWORD *)(v5 + 24) >> 2) & 3u) )
      {
        v7 = *(_QWORD *)v5;
        if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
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
      else
      {
        v7 = *(_QWORD *)(v5 + 8);
        if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
        {
          if ( !v7 )
          {
LABEL_9:
            v3 = 1;
            break;
          }
          v7 ^= v5;
        }
        if ( !v7 )
        {
          goto LABEL_9;
        }
      }
      v5 = v7;
    }
  }
  RtlRbInsertNodeEx((PRTL_RB_TREE)a1, (PRTL_BALANCED_NODE)v5, v3, (PRTL_BALANCED_NODE)((char *)a2 + 760));
}
