/*
 * XREFs of ?Release@?$CComObject@VCStreamInstance@@@ATL@@UEAAKXZ
 * Callers:
 *     ?Release@?$CComObject@VCStreamInstance@@@ATL@@W7EAAKXZ
 *     ?Release@?$CComObject@VCStreamInstance@@@ATL@@WBA@EAAKXZ
 * Callees:
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComObject<CStreamInstance>::Release(volatile int *a1)
{
  unsigned int v2; // edi

  v2 = ATL::SafeDecrementReferenceMultiThread(a1 + 6);
  if ( !v2 )
  {
    (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
    if ( a1 )
    {
      (*(void (__fastcall **)(volatile int *, __int64))(*(_QWORD *)a1 + 160LL))(a1, 1LL);
    }
    (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  }
  return v2;
}
