/*
 * XREFs of ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WGI@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComContainedObject<CTaskbandPin>::AddRef(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 8LL))(*(_QWORD *)(a1 + 64));
}
