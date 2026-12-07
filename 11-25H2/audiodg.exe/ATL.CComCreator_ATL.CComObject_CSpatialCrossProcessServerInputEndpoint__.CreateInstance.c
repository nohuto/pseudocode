/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$CComObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@QEAA@PEAX@Z
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CSpatialCrossProcessServerInputEndpoint>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v6; // esi
  void *v7; // rdx
  __int64 v8; // r8
  CSpatialCrossProcessServerInputEndpoint *v9; // rax
  CSpatialCrossProcessServerInputEndpoint *v10; // rdi
  int v11; // eax
  int v12; // ecx

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (void *)AERTGetDLLRTHeap();
  v9 = (CSpatialCrossProcessServerInputEndpoint *)AERTAllocate(0x5F8uLL, v7, v8);
  if ( v9 )
  {
    v10 = ATL::CComObject<CSpatialCrossProcessServerInputEndpoint>::CComObject<CSpatialCrossProcessServerInputEndpoint>(v9);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    ATL::SafeIncrementReferenceMultiThread((volatile int *)v10 + 362);
    v11 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)((char *)v10 + 1456));
    v12 = 0;
    if ( v11 < 0 )
    {
      v12 = v11;
    }
    v6 = 0;
    if ( v12 < 0 )
    {
      v6 = v12;
    }
    ATL::SafeDecrementReferenceMultiThread((volatile int *)v10 + 362);
    if ( v6
      || (v6 = (**(__int64 (__fastcall ***)(CSpatialCrossProcessServerInputEndpoint *, __int64, _QWORD *))v10)(
                 v10,
                 a2,
                 a3)) != 0 )
    {
      (*(void (__fastcall **)(CSpatialCrossProcessServerInputEndpoint *, __int64))(*(_QWORD *)v10 + 64LL))(v10, 1LL);
    }
  }
  return v6;
}
