/*
 * XREFs of ?RemoveFromSurfaceMap@CCompositionSurfaceManager@@MEAA_NU_LUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveElement@?$CGenericTableMap@VCLuid@@VCCompositionSurfaceMap@CCompositionSurfaceManager@@@@QEAAXPEAVCCompositionSurfaceMap@CCompositionSurfaceManager@@@Z
 */

bool __fastcall CCompositionSurfaceManager::RemoveFromSurfaceMap(CCompositionSurfaceManager *this, struct _LUID a2)
{
  _RTL_GENERIC_TABLE *v2; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_RTL_GENERIC_TABLE *)((char *)this + 8);
  v6[0] = a2;
  v6[1] = 0LL;
  v3 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), v6);
  v4 = v3;
  if ( v3 )
  {
    CGenericTableMap<CLuid,CCompositionSurfaceManager::CCompositionSurfaceMap>::RemoveElement(v2, v3);
  }
  return v4 != 0LL;
}
