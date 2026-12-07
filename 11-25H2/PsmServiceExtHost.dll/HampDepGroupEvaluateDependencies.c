/*
 * XREFs of ?HampDepGroupEvaluateDependencies@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEP_HOST_STACK@@@Z
 * Callers:
 *     ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampActGetDependencyAction@@YA?AW4_HAM_DEPENDENCY_ACTION@@PEAU_HAM_HOST_DEPENDENCY@@K@Z
 *     ?HampDepGroupFindFirstDependencyForHost@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampDepGroupGetFirstDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupGetNextDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 *     ?HampDepGroupGetNextDependencyForHost@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 *     ?HampDepHostStackCompareHosts@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?HampDepHostStackPop@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_DEP_HOST_STACK@@@Z
 *     ?HampTerminateDepShouldInvalidate@@YAKPEAU_HAM_TERMINATE_DEPENDENCY@@@Z
 */

void __fastcall HampDepGroupEvaluateDependencies(struct _HAM_DEPENDENCY_GROUP *a1, unsigned __int64 a2)
{
  struct _HAM_HOST_DEPENDENCY *i; // rax
  unsigned __int64 v5; // rax
  _RTL_BALANCED_NODE **v6; // r13
  _RTL_BALANCED_NODE **j; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r15
  int v11; // edx
  unsigned int v12; // r9d
  __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rbx
  void *v16; // rsi
  BOOLEAN v17; // r8
  int v18; // ebp
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rbx
  void *v21; // rsi
  BOOLEAN v22; // r8
  int v23; // ebp
  unsigned __int64 v24; // rax
  struct _HAM_HOST_DEPENDENCY *v25; // r14
  struct _HAM_HOST_DEPENDENCY *k; // rax
  char v27; // al
  __int64 v28; // r11
  int v29; // ecx
  char v30; // dl
  int v31; // eax
  __int64 v32; // r11

  for ( i = HampDepGroupGetFirstDependency(a1); i; i = HampDepGroupGetNextDependency(i) )
  {
    *((_DWORD *)i + 8) = 0;
  }
  while ( 1 )
  {
    v5 = *(_QWORD *)a2;
    if ( (*(_BYTE *)(a2 + 8) & 1) != 0 )
    {
      if ( !v5 )
      {
        break;
      }
      v5 ^= a2;
    }
    if ( !v5 )
    {
      break;
    }
    v6 = HampDepHostStackPop((_RTL_RB_TREE *)a2);
    if ( ((unsigned __int64)v6[83] & 0x800000000LL) == 0 )
    {
      for ( j = HampDepGroupFindFirstDependencyForHost(a1, (struct _RM_HAM_ACTIVITY_HOST *)v6);
            ;
            j = (_RTL_BALANCED_NODE **)HampDepGroupGetNextDependencyForHost(v25) )
      {
        v25 = (struct _HAM_HOST_DEPENDENCY *)j;
        if ( !j )
        {
          break;
        }
        if ( *((_BYTE *)j + 40) != 3 )
        {
          v8 = *((_DWORD *)j + 9);
          *((_DWORD *)j + 8) |= 8u;
          if ( HampActGetDependencyAction((__int64)j, 2 * (v8 & 1)) != 3 )
          {
            v9 = *((_DWORD *)v6 + 196) >> 2;
            v10 = *(_QWORD *)(*(_QWORD *)v25 + 80LL);
            v11 = *(_DWORD *)(v10 + 784) >> 2;
            v12 = v11 & 3;
            if ( v12 <= (v9 & 3u) )
            {
              LOBYTE(v11) = v9;
            }
            *(_DWORD *)(v10 + 784) ^= ((unsigned __int8)*(_DWORD *)(v10 + 784) ^ (unsigned __int8)(4 * v11)) & 0xC;
            v13 = *(_QWORD *)v25;
            *(_QWORD *)(v13 + 432) |= 0x20uLL;
            *(_DWORD *)(v13 + 480) ^= (*(_DWORD *)(v13 + 480) ^ (*(_DWORD *)(v10 + 784) >> 2)) & 3;
            v14 = *(unsigned int *)(v10 + 784);
            if ( (v14 & 2) != 0 )
            {
              if ( v12 < (((unsigned int)v14 >> 2) & 3) )
              {
                RtlRbRemoveNode((PRTL_RB_TREE)a2, (PRTL_BALANCED_NODE)(v10 + 760));
                *(_QWORD *)(v10 + 776) = -1LL;
                v20 = *(_QWORD *)a2;
                v21 = (void *)((*(_DWORD *)(v10 + 784) >> 2) & 3);
                if ( (*(_BYTE *)(a2 + 8) & 1) != 0 && v20 )
                {
                  v20 ^= a2;
                }
                v22 = 0;
                v23 = *(_BYTE *)(a2 + 8) & 1;
                if ( v20 )
                {
                  while ( 1 )
                  {
                    if ( (int)HampDepHostStackCompareHosts(v21, (struct _RTL_BALANCED_NODE *)v20) < 0 )
                    {
                      v24 = *(_QWORD *)v20;
                      if ( v23 )
                      {
                        if ( !v24 )
                        {
                          goto LABEL_48;
                        }
                        v24 ^= v20;
                      }
                      if ( !v24 )
                      {
LABEL_48:
                        v22 = 0;
                        break;
                      }
                    }
                    else
                    {
                      v24 = *(_QWORD *)(v20 + 8);
                      if ( v23 )
                      {
                        if ( !v24 )
                        {
                          goto LABEL_42;
                        }
                        v24 ^= v20;
                      }
                      if ( !v24 )
                      {
LABEL_42:
                        v22 = 1;
                        break;
                      }
                    }
                    v20 = v24;
                  }
                }
                RtlRbInsertNodeEx((PRTL_RB_TREE)a2, (PRTL_BALANCED_NODE)v20, v22, (PRTL_BALANCED_NODE)(v10 + 760));
              }
            }
            else
            {
              v15 = *(_QWORD *)a2;
              v16 = (void *)((v14 >> 2) & 3);
              if ( (*(_BYTE *)(a2 + 8) & 1) != 0 )
              {
                if ( v15 )
                {
                  v15 ^= a2;
                }
              }
              v17 = 0;
              v18 = *(_BYTE *)(a2 + 8) & 1;
              if ( v15 )
              {
                while ( 1 )
                {
                  if ( (int)HampDepHostStackCompareHosts(v16, (struct _RTL_BALANCED_NODE *)v15) < 0 )
                  {
                    v19 = *(_QWORD *)v15;
                    if ( v18 )
                    {
                      if ( !v19 )
                      {
                        goto LABEL_30;
                      }
                      v19 ^= v15;
                    }
                    if ( !v19 )
                    {
LABEL_30:
                      v17 = 0;
                      break;
                    }
                  }
                  else
                  {
                    v19 = *(_QWORD *)(v15 + 8);
                    if ( v18 )
                    {
                      if ( !v19 )
                      {
                        goto LABEL_24;
                      }
                      v19 ^= v15;
                    }
                    if ( !v19 )
                    {
LABEL_24:
                      v17 = 1;
                      break;
                    }
                  }
                  v15 = v19;
                }
              }
              RtlRbInsertNodeEx((PRTL_RB_TREE)a2, (PRTL_BALANCED_NODE)v15, v17, (PRTL_BALANCED_NODE)(v10 + 760));
              *(_DWORD *)(v10 + 784) |= 2u;
            }
          }
        }
      }
    }
  }
  for ( k = HampDepGroupGetFirstDependency(a1); ; k = HampDepGroupGetNextDependency((struct _HAM_HOST_DEPENDENCY *)v32) )
  {
    v28 = (__int64)k;
    if ( !k )
    {
      break;
    }
    v27 = *((_BYTE *)k + 40);
    if ( v27 == 1 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v28 + 48) + 816LL) > *(_QWORD *)(v28 + 64)
        || *(_QWORD *)(*(_QWORD *)(v28 + 56) + 816LL) > *(_QWORD *)(v28 + 72) )
      {
        goto LABEL_60;
      }
    }
    else if ( v27 == 3 && HampTerminateDepShouldInvalidate((struct _HAM_TERMINATE_DEPENDENCY *)v28) )
    {
LABEL_60:
      *(_DWORD *)(v28 + 36) |= 1u;
    }
    v29 = 2 * (*(_DWORD *)(v28 + 36) & 1);
    v30 = v29 | 1;
    if ( (*(_BYTE *)(v28 + 32) & 8) == 0 )
    {
      v30 = v29;
    }
    LOBYTE(v31) = HampActGetDependencyAction(v28, v30);
    *(_DWORD *)(v32 + 32) ^= (*(_DWORD *)(v32 + 32) ^ v31) & 7;
  }
}
