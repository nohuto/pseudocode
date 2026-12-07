/*
 * XREFs of ?Release@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@QEAAPEAXI@Z
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComObjectCached<ATL::CComClassFactory>::Release(__int64 a1)
{
  unsigned int v1; // eax
  void *v2; // r10
  unsigned int v3; // ebx

  v1 = ATL::SafeDecrementReferenceMultiThread((volatile int *)(a1 + 8));
  v3 = v1;
  if ( v1 )
  {
    if ( v1 == 1 )
    {
      (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
    }
  }
  else if ( v2 )
  {
    ATL::CComObjectCached<ATL::CComClassFactory>::`scalar deleting destructor'(v2);
  }
  return v3;
}
