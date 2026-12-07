/*
 * XREFs of SmmCreatePhysicalObject
 * Callers:
 *     ?SysMmCreateSectionPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KKPEAU_OBJECT_ATTRIBUTES@@KPEAXW4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     ?SysMmCreateVirtualMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KKKW4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     SmmCreatePhysicalObjectForPhysicalMemory
 * Callees:
 *     ?SmmOpenPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 *     DxgkLogInternalTriageEvent
 *     SmmCreatePhysicalObjectInternal
 *     SmmDestroyPhysicalObject
 */

__int64 __fastcall SmmCreatePhysicalObject(
        struct SYSMM_ADAPTER *a1,
        int a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        char a6,
        __int64 a7,
        int a8,
        ULONG_PTR **a9,
        ULONG_PTR **a10)
{
  ULONG_PTR *v10; // rbx
  __int64 *PhysicalObjectInternal; // rax
  ULONG_PTR *v16; // rdi
  int v17; // eax
  unsigned int v18; // esi

  v10 = 0LL;
  if ( a2 != 2 && (a6 & 2) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(CreateFlags & SYSMM_PHYSICAL_OBJECT_CREATE_FLAG_LEGACY_MDL_CREATION) == 0",
      644LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  PhysicalObjectInternal = SmmCreatePhysicalObjectInternal(a2, a3, a4, a5, a6, a7, a8);
  v16 = (ULONG_PTR *)PhysicalObjectInternal;
  if ( PhysicalObjectInternal )
  {
    if ( !a1 )
    {
LABEL_6:
      *a10 = v10;
      *a9 = v16;
      return 0LL;
    }
    v17 = SmmOpenPhysicalObject((struct SYSMM_PHYSICAL_OBJECT *)PhysicalObjectInternal, a1);
    v18 = v17;
    if ( v17 >= 0 )
    {
      v10 = v16 + 8;
      goto LABEL_6;
    }
    WdLogSingleEntry3(3LL, (__int64)v16, (__int64)a1, v17);
    WdLogGlobalForLineNumber = 667;
    SmmDestroyPhysicalObject(v16, 0);
    return v18;
  }
  else
  {
    *a9 = 0LL;
    *a10 = 0LL;
    return 3221225495LL;
  }
}
