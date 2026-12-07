/*
 * XREFs of ?HampDepGroupCreateLink@@YAJPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_LINK_ID@@PEAPEAU_HAM_DEPENDENCY_LINK@@@Z
 * Callers:
 *     ?HampDepGroupAddDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAPEAU_HAM_HOST_DEPENDENCY@@PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupCompareDependencyLinkForRbTree@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepLinkInitialize@@YAX_K0PEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_LINK@@@Z
 */

__int64 __fastcall HampDepGroupCreateLink(
        struct _HAM_DEPENDENCY_GROUP *a1,
        struct _HAM_DEPENDENCY_LINK_ID *a2,
        _RTL_BALANCED_NODE **a3)
{
  struct _HAM_DEPENDENCY_LINK *Heap; // rax
  unsigned int v7; // ebx
  _RTL_BALANCED_NODE *v8; // r14
  unsigned __int64 v9; // rdi
  BOOLEAN v10; // r8
  int v11; // ebp
  unsigned __int64 v12; // rax

  Heap = (struct _HAM_DEPENDENCY_LINK *)HampAllocateHeap(0x60uLL);
  v7 = 0;
  v8 = (_RTL_BALANCED_NODE *)Heap;
  if ( Heap )
  {
    HampDepLinkInitialize(*(_QWORD *)a2, *((_QWORD *)a2 + 1), a1, Heap);
    HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)a1);
    v9 = *((_QWORD *)a1 + 9);
    if ( (*((_BYTE *)a1 + 80) & 1) != 0 )
    {
      if ( v9 )
      {
        v9 ^= (unsigned __int64)a1 + 72;
      }
      else
      {
        v9 = 0LL;
      }
    }
    v10 = 0;
    v11 = *((_BYTE *)a1 + 80) & 1;
    if ( v9 )
    {
      while ( 1 )
      {
        if ( (int)HampDepGroupCompareDependencyLinkForRbTree((unsigned __int64 *)a2, (struct _RTL_BALANCED_NODE *)v9) < 0 )
        {
          v12 = *(_QWORD *)v9;
          if ( v11 )
          {
            if ( !v12 )
            {
              goto LABEL_19;
            }
            v12 ^= v9;
          }
          if ( !v12 )
          {
LABEL_19:
            v10 = 0;
            break;
          }
        }
        else
        {
          v12 = *(_QWORD *)(v9 + 8);
          if ( v11 )
          {
            if ( !v12 )
            {
              goto LABEL_13;
            }
            v12 ^= v9;
          }
          if ( !v12 )
          {
LABEL_13:
            v10 = 1;
            break;
          }
        }
        v9 = v12;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)((char *)a1 + 72), (PRTL_BALANCED_NODE)v9, v10, v8);
    HampDepGroupReleaseLockExclusive(a1);
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v7;
}
