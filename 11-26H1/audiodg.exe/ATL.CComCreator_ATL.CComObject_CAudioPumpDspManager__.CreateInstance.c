/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioPumpDspManager@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCAudioPumpDspManager@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCAudioPumpDspManager@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CAudioPumpDspManager@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComCreator<ATL::CComObject<CAudioPumpDspManager>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // r14
  __int64 v4; // r15
  char *v6; // rdi
  int v7; // eax
  unsigned int v8; // esi
  char *v11; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  if ( !a3 )
  {
    return 2147500035LL;
  }
  try
  {
    *a3 = 0LL;
    v8 = -2147024882;
    v6 = (char *)operator new(136LL);
    CAudioPumpDspManager::CAudioPumpDspManager((CAudioPumpDspManager *)v6);
    *(_QWORD *)v6 = &ATL::CComObject<CAudioPumpDspManager>::`vftable';
    (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
    v11 = v6;
  }
  catch ( ... )
  {
    v3 = a3;
    v4 = a2;
    v8 = -2147024882;
    v6 = v11;
  }
  if ( v6 )
  {
    ATL::SafeIncrementReferenceMultiThread((volatile int *)v6 + 2);
    v7 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)(v6 + 16));
    v8 = 0;
    if ( v7 < 0 )
    {
      v8 = v7;
    }
    ATL::SafeDecrementReferenceMultiThread((volatile int *)v6 + 2);
    if ( v8 || (v8 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v6)(v6, v4, v3)) != 0 )
    {
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v6 + 32LL))(v6, 1LL);
    }
  }
  return v8;
}
