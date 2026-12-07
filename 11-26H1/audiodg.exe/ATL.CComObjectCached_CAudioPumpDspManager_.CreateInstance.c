/*
 * XREFs of ?CreateInstance@?$CComObjectCached@VCAudioPumpDspManager@@@ATL@@SAJPEAPEAV12@@Z
 * Callers:
 *     ?CreateInstance@?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CAudioPumpDspManager@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_G?$CComObjectCached@VCAudioPumpDspManager@@@ATL@@QEAAPEAXI@Z
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComObjectCached<CAudioPumpDspManager>::CreateInstance(_QWORD *a1)
{
  _QWORD *v1; // rsi
  char *v3; // rdi
  int v4; // eax
  unsigned int v5; // r14d
  char *v7; // [rsp+60h] [rbp+18h]

  v1 = a1;
  if ( !a1 )
  {
    return 2147500035LL;
  }
  try
  {
    *a1 = 0LL;
    v3 = (char *)operator new(136LL);
    CAudioPumpDspManager::CAudioPumpDspManager((CAudioPumpDspManager *)v3);
    *(_QWORD *)v3 = &ATL::CComObjectCached<CAudioPumpDspManager>::`vftable';
    v7 = v3;
  }
  catch ( ... )
  {
    v3 = v7;
    v1 = a1;
    if ( v7 )
    {
      goto LABEL_4;
    }
    v5 = -2147024882;
LABEL_9:
    *v1 = v3;
    return v5;
  }
LABEL_4:
  ATL::SafeIncrementReferenceMultiThread((volatile int *)v3 + 2);
  v4 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)(v3 + 16));
  v5 = 0;
  if ( v4 < 0 )
  {
    v5 = v4;
  }
  ATL::SafeDecrementReferenceMultiThread((volatile int *)v3 + 2);
  if ( v5 )
  {
    ATL::CComObjectCached<CAudioPumpDspManager>::`scalar deleting destructor'((CAudioPumpDspManager *)v3);
    v3 = 0LL;
  }
  goto LABEL_9;
}
