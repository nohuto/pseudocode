/*
 * XREFs of PciD3ColdSupportInterface_GetD3ColdCapability @ 0x14007E1D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciD3ColdSupportInterface_GetD3ColdCapability(_QWORD *a1, bool *a2)
{
  __int64 (__fastcall *v2)(_QWORD); // rax
  __int64 result; // rax

  v2 = (__int64 (__fastcall *)(_QWORD))a1[201];
  if ( !v2 || (result = v2(a1[196]), (int)result < 0) )
  {
    *a2 = *(_DWORD *)(a1[18] + 396LL) == 5;
    return 0LL;
  }
  return result;
}
