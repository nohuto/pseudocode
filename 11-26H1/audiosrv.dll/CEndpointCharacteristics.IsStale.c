/*
 * XREFs of ?IsStale@CEndpointCharacteristics@@QEAAHXZ
 * Callers:
 *     ?GetEndpointCharacteristics_sanitizedId@CEndpointCharacteristicsCache@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HHPEAPEAVCEndpointCharacteristics@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEndpointCharacteristics::IsStale(CEndpointCharacteristics *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  LARGE_INTEGER hVal; // rbx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 9);
  memset(&pvar, 0, sizeof(pvar));
  v3 = 0;
  hVal.QuadPart = 0LL;
  if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v2 + 40LL))(
         v2,
         &PKEY_MMDEVAPI_ActiveTime,
         &pvar) >= 0
    && pvar.vt == 21 )
  {
    hVal = pvar.hVal;
  }
  PropVariantClear(&pvar);
  LOBYTE(v3) = *((_QWORD *)this + 30) != hVal.QuadPart;
  return v3;
}
