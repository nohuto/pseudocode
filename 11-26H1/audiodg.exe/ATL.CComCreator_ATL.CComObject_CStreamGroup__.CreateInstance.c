/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCStreamGroup@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCStreamGroup@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCStreamGroup@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$CComObject@VCStreamGroup@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall ATL::CComCreator<ATL::CComObject<CStreamGroup>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  CStreamGroup *v6; // rax
  CStreamGroup *v7; // rdi
  int v8; // eax

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CStreamGroup *)operator new(400LL);
  v7 = ATL::CComObject<CStreamGroup>::CComObject<CStreamGroup>(v6);
  if ( v7 )
  {
    ATL::SafeIncrementReferenceMultiThread((volatile int *)v7 + 86);
    v8 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)((char *)v7 + 352));
    v5 = 0;
    if ( v8 < 0 )
    {
      v5 = v8;
    }
    ATL::SafeDecrementReferenceMultiThread((volatile int *)v7 + 86);
    if ( v5 || (v5 = (**(__int64 (__fastcall ***)(CStreamGroup *, __int64, _QWORD *))v7)(v7, a2, a3)) != 0 )
    {
      (*(void (__fastcall **)(CStreamGroup *, __int64))(*(_QWORD *)v7 + 72LL))(v7, 1LL);
    }
  }
  return v5;
}
