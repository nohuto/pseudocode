/*
 * XREFs of SmmCreatePhysicalObjectForMdl
 * Callers:
 *     ?SysMmCreatePhysicalObjectForExistingMdl@@YAJPEAUSYSMM_ADAPTER@@PEAU_MDL@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     DxgkMapMdlToIoMmuCB
 *     SysMmTestCreatePhysicalObjectForExistingMdl
 * Callees:
 *     ?SmmOpenPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 *     SmmCreatePhysicalObjectInternal
 *     SmmDestroyPhysicalObject
 */

__int64 __fastcall SmmCreatePhysicalObjectForMdl(
        struct SYSMM_ADAPTER *a1,
        __int64 a2,
        int a3,
        char a4,
        __int64 a5,
        int a6,
        ULONG_PTR **a7,
        ULONG_PTR **a8)
{
  __int64 *v9; // rax
  ULONG_PTR *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  ULONG_PTR *v13; // rcx
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  v9 = SmmCreatePhysicalObjectInternal(2, *(unsigned int *)(a2 + 40), &v15, a3, a4, a5, a6);
  v10 = (ULONG_PTR *)v9;
  if ( v9 )
  {
    if ( a1 )
    {
      v11 = SmmOpenPhysicalObject((struct SYSMM_PHYSICAL_OBJECT *)v9, a1);
      v12 = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)v10, (__int64)a1, v11);
        WdLogGlobalForLineNumber = 667;
        SmmDestroyPhysicalObject(v10, 0);
        return v12;
      }
      v13 = v10 + 8;
    }
    else
    {
      v13 = 0LL;
    }
    v12 = 0;
    *a8 = v13;
    *a7 = v10;
  }
  else
  {
    v12 = -1073741801;
    *a7 = 0LL;
    *a8 = 0LL;
  }
  return v12;
}
