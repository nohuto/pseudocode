/*
 * XREFs of ?ArHostFindOrCreate@@YAJPEAU_RM_PSM_HOST_INFO@@PEAU_ACTIVITY_RESTARTER@@PEAPEAU_AR_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?ArSrvCheckCreateActivityForHost@@YAJPEA_KPEAU_RM_PSM_HOST_INFO@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEAT_HAM_RESTART_PROPERTIES@@KK@Z
 * Callees:
 *     ?ArHostInitialize@@YAXPEAU_ACTIVITY_RESTARTER@@PEAU_RM_PSM_HOST_INFO@@PEAU_AR_ACTIVITY_HOST@@@Z
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     CemRcObjectDereference
 *     CemRcTableFind
 *     CemRcTableFindOrInsertEx
 */

__int64 __fastcall ArHostFindOrCreate(
        struct _RM_PSM_HOST_INFO *a1,
        struct _ACTIVITY_RESTARTER *Tree,
        struct _AR_ACTIVITY_HOST **a3)
{
  char *v4; // r15
  struct _AR_ACTIVITY_HOST *v7; // rax
  unsigned int v8; // ebx
  struct _AR_ACTIVITY_HOST *Heap; // rax
  _RTL_BALANCED_NODE *v10; // rdi
  int v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = (char *)a1 + 544;
  v7 = (struct _AR_ACTIVITY_HOST *)CemRcTableFind(
                                     (__int64)Tree,
                                     (__int64)a1 + 544,
                                     (__int64 (__fastcall *)(__int64, __int64))ArHostCompareByHostId);
  v8 = 0;
  v13 = (__int64)v7;
  if ( v7 )
  {
    *a3 = v7;
  }
  else
  {
    Heap = (struct _AR_ACTIVITY_HOST *)HampAllocateHeap(0x260uLL);
    v10 = (_RTL_BALANCED_NODE *)Heap;
    if ( Heap )
    {
      ArHostInitialize(Tree, a1, Heap);
      CemRcTableFindOrInsertEx(
        (PRTL_RB_TREE)Tree,
        (__int64)v4,
        (__int64 (__fastcall *)(__int64, unsigned __int64))ArHostCompareByHostId,
        v10,
        v12,
        (_RTL_BALANCED_NODE **)&v13);
      if ( (_RTL_BALANCED_NODE *)v13 == v10 )
      {
        *a3 = (struct _AR_ACTIVITY_HOST *)v10;
      }
      else
      {
        *a3 = (struct _AR_ACTIVITY_HOST *)v13;
        CemRcObjectDereference(v10);
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v8;
}
