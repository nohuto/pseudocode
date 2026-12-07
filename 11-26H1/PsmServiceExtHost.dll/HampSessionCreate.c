/*
 * XREFs of ?HampSessionCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAPEAU_HAM_SESSION@@@Z
 * Callers:
 *     ?HampAppFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@KPEAPEAU_HAM_APPLICATION@@@Z
 *     ?HampSessionFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAPEAU_HAM_SESSION@@@Z
 *     ?HampUserFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAT_RM_SID@@KPEAPEAU_HAM_USER@@@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampSessionInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@KPEAU_HAM_SESSION@@@Z
 *     ?HampSystemBamStart@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_SESSION@@@Z
 *     CemRcObjectDereference
 */

__int64 __fastcall HampSessionCreate(struct _HOST_ACTIVITY_MANAGER *a1, int a2, struct _HAM_SESSION **a3)
{
  struct _HAM_SESSION *Heap; // rax
  unsigned int v7; // ebx
  struct _HAM_SESSION *v8; // rdi
  int v9; // eax
  int v10; // esi

  Heap = (struct _HAM_SESSION *)HampAllocateHeap(0x98uLL);
  v7 = 0;
  v8 = Heap;
  if ( Heap )
  {
    HampSessionInitialize(a1, a2, Heap);
    v9 = HampSystemBamStart(a1, v8);
    v10 = 0;
    if ( v9 < 0 )
    {
      v10 = v9;
    }
    if ( v10 >= 0 )
    {
      *a3 = v8;
    }
    else
    {
      CemRcObjectDereference(v8);
      return (unsigned int)v10;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v7;
}
