/*
 * XREFs of ?Release@?$CComObjectCached@V?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@@ATL@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CComObjectCached@V?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@@ATL@@QEAAPEAXI@Z
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComObjectCached<ATL::CComClassFactorySingleton<CAudioPumpDspManager>>::Release(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v2; // r10

  v1 = ATL::SafeDecrementReferenceMultiThread((volatile int *)(a1 + 8));
  if ( v1 )
  {
    if ( v1 == 1 )
    {
      (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
    }
  }
  else if ( v2 )
  {
    ATL::CComObjectCached<ATL::CComClassFactorySingleton<CAudioPumpDspManager>>::`scalar deleting destructor'(v2);
  }
  return v1;
}
