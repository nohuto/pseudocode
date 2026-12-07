/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCAPOWrapperSrv@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCAPOWrapperSrv@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCAPOWrapperSrv@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$CComObject@VCAPOWrapperSrv@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall ATL::CComCreator<ATL::CComObject<CAPOWrapperSrv>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v5; // esi
  CAPOWrapperSrv *v6; // rax
  CAPOWrapperSrv *v7; // rdi
  int v8; // eax

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAPOWrapperSrv *)operator new(184LL);
  v7 = ATL::CComObject<CAPOWrapperSrv>::CComObject<CAPOWrapperSrv>(v6);
  if ( v7 )
  {
    ATL::SafeIncrementReferenceMultiThread((volatile int *)v7 + 8);
    v8 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)v7 + 1);
    v5 = 0;
    if ( v8 < 0 )
    {
      v5 = v8;
    }
    ATL::SafeDecrementReferenceMultiThread((volatile int *)v7 + 8);
    if ( v5 || (v5 = (**(__int64 (__fastcall ***)(CAPOWrapperSrv *, __int64, _QWORD *))v7)(v7, a2, a3)) != 0 )
    {
      (*(void (__fastcall **)(CAPOWrapperSrv *, __int64))(*(_QWORD *)v7 + 120LL))(v7, 1LL);
    }
  }
  return v5;
}
