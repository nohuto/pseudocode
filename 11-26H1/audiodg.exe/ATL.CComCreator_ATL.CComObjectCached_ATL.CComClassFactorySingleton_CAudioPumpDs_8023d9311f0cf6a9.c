/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObjectCached@V?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_G?$CComObjectCached@V?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@@ATL@@QEAAPEAXI@Z
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObjectCached<ATL::CComClassFactorySingleton<CAudioPumpDspManager>>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // r14
  __int64 v4; // r15
  __int64 v5; // rsi
  char *v7; // rbx
  int v8; // esi
  char *v9; // [rsp+20h] [rbp-38h]

  v3 = a3;
  v4 = a2;
  v5 = a1;
  if ( !a3 )
  {
    return 2147500035LL;
  }
  try
  {
    *a3 = 0LL;
    v7 = (char *)operator new(88LL);
    *((_DWORD *)v7 + 2) = 0;
    *((_OWORD *)v7 + 1) = 0LL;
    *((_OWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 6) = 0LL;
    v7[56] = 0;
    *((_DWORD *)v7 + 18) = 0;
    *((_QWORD *)v7 + 10) = 0LL;
    *(_QWORD *)v7 = &ATL::CComObjectCached<ATL::CComClassFactorySingleton<CAudioPumpDspManager>>::`vftable';
    v9 = v7;
  }
  catch ( ... )
  {
    v7 = v9;
    if ( v9 )
    {
      v3 = a3;
      v4 = a2;
      v5 = a1;
      goto LABEL_5;
    }
    return (unsigned int)-2147024882;
  }
LABEL_5:
  *((_QWORD *)v7 + 8) = v5;
  v8 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)(v7 + 16));
  if ( v8 < 0 || (v8 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v7)(v7, v4, v3)) != 0 )
  {
    ATL::CComObjectCached<ATL::CComClassFactorySingleton<CAudioPumpDspManager>>::`scalar deleting destructor'(v7);
  }
  return (unsigned int)v8;
}
