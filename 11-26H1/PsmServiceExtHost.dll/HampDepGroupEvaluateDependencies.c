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
 *     ?HampDepHostStackInsert@@YAXPEAU_HAM_DEP_HOST_STACK@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampDepHostStackPop@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_DEP_HOST_STACK@@@Z
 *     ?HampTerminateDepShouldInvalidate@@YAKPEAU_HAM_TERMINATE_DEPENDENCY@@@Z
 */

void __fastcall HampDepGroupEvaluateDependencies(struct _HAM_DEPENDENCY_GROUP *a1, unsigned __int64 a2)
{
  struct _HAM_HOST_DEPENDENCY *i; // rax
  __int64 v5; // rax
  struct _HAM_HOST_DEPENDENCY *k; // rax
  __int64 v7; // r11
  _RTL_BALANCED_NODE **v8; // r15
  _RTL_BALANCED_NODE **j; // rax
  struct _HAM_HOST_DEPENDENCY *v10; // rdi
  char v11; // al
  int v12; // ecx
  char v13; // dl
  int v14; // eax
  __int64 v15; // r11
  int v16; // edx
  int v17; // ecx
  __int64 v18; // rbp
  int v19; // r8d
  unsigned int v20; // r9d
  __int64 v21; // rdx
  int v22; // eax
  unsigned int v23; // eax

  for ( i = HampDepGroupGetFirstDependency(a1); i; i = HampDepGroupGetNextDependency(i) )
  {
    *((_DWORD *)i + 8) = 0;
  }
  while ( 1 )
  {
    v5 = *(_QWORD *)a2;
    if ( (*(_BYTE *)(a2 + 8) & 1) == 0 )
    {
      goto LABEL_4;
    }
    if ( !v5 )
    {
      break;
    }
    v5 ^= a2;
LABEL_4:
    if ( !v5 )
    {
      break;
    }
    v8 = HampDepHostStackPop((_RTL_RB_TREE *)a2);
    if ( ((unsigned __int64)v8[83] & 0x800000000LL) == 0 )
    {
      for ( j = HampDepGroupFindFirstDependencyForHost(a1, (struct _RM_HAM_ACTIVITY_HOST *)v8);
            ;
            j = (_RTL_BALANCED_NODE **)HampDepGroupGetNextDependencyForHost(v10) )
      {
        v10 = (struct _HAM_HOST_DEPENDENCY *)j;
        if ( !j )
        {
          break;
        }
        if ( *((_BYTE *)j + 40) != 3 )
        {
          v16 = *((_DWORD *)j + 9);
          *((_DWORD *)j + 8) |= 8u;
          if ( HampActGetDependencyAction((__int64)j, 2 * (v16 & 1)) != 3 )
          {
            v17 = *((_DWORD *)v8 + 196) >> 2;
            v18 = *(_QWORD *)(*(_QWORD *)v10 + 80LL);
            v19 = *(_DWORD *)(v18 + 784) >> 2;
            v20 = v19 & 3;
            if ( v20 <= (v17 & 3u) )
            {
              LOBYTE(v19) = v17;
            }
            *(_DWORD *)(v18 + 784) ^= ((unsigned __int8)*(_DWORD *)(v18 + 784) ^ (unsigned __int8)(4 * v19)) & 0xC;
            v21 = *(_QWORD *)v10;
            v22 = *(_DWORD *)(*(_QWORD *)v10 + 480LL);
            *(_QWORD *)(v21 + 432) |= 0x20uLL;
            *(_DWORD *)(v21 + 480) = v22 ^ ((unsigned __int8)v22 ^ (unsigned __int8)(*(_DWORD *)(v18 + 784) >> 2)) & 3;
            v23 = *(_DWORD *)(v18 + 784);
            if ( (v23 & 2) != 0 )
            {
              if ( v20 < ((v23 >> 2) & 3) )
              {
                RtlRbRemoveNode((PRTL_RB_TREE)a2, (PRTL_BALANCED_NODE)(v18 + 760));
                *(_QWORD *)(v18 + 776) = -1LL;
                HampDepHostStackInsert(a2, (struct _RM_HAM_ACTIVITY_HOST *)v18);
              }
            }
            else
            {
              HampDepHostStackInsert(a2, (struct _RM_HAM_ACTIVITY_HOST *)v18);
              *(_DWORD *)(v18 + 784) |= 2u;
            }
          }
        }
      }
    }
  }
  for ( k = HampDepGroupGetFirstDependency(a1); ; k = HampDepGroupGetNextDependency((struct _HAM_HOST_DEPENDENCY *)v15) )
  {
    v7 = (__int64)k;
    if ( !k )
    {
      break;
    }
    v11 = *((_BYTE *)k + 40);
    if ( v11 == 1 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v7 + 48) + 808LL) <= *(_QWORD *)(v7 + 64)
        && *(_QWORD *)(*(_QWORD *)(v7 + 56) + 808LL) <= *(_QWORD *)(v7 + 72) )
      {
        goto LABEL_16;
      }
    }
    else if ( v11 != 3 || !HampTerminateDepShouldInvalidate((struct _HAM_TERMINATE_DEPENDENCY *)v7) )
    {
      goto LABEL_16;
    }
    *(_DWORD *)(v7 + 36) |= 1u;
LABEL_16:
    v12 = 2 * (*(_DWORD *)(v7 + 36) & 1);
    v13 = v12 | 1;
    if ( (*(_BYTE *)(v7 + 32) & 8) == 0 )
    {
      v13 = v12;
    }
    LOBYTE(v14) = HampActGetDependencyAction(v7, v13);
    *(_DWORD *)(v15 + 32) ^= (*(_DWORD *)(v15 + 32) ^ v14) & 7;
  }
}
