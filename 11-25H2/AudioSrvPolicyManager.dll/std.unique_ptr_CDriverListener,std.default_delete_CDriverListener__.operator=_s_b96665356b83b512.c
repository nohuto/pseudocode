/*
 * XREFs of ??$?4U?$default_delete@VCDriverListener@@@std@@$0A@@?$unique_ptr@VCDriverListener@@U?$default_delete@VCDriverListener@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callees:
 *     ??R?$default_delete@VCDriverListener@@@std@@QEBAXPEAVCDriverListener@@@Z
 */

_QWORD *__fastcall std::unique_ptr<CDriverListener>::operator=<std::default_delete<CDriverListener>,0>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, __int64))*a1;
  *a1 = v2;
  if ( v4 )
  {
    std::default_delete<CDriverListener>::operator()((__int64)a1, v4);
  }
  return a1;
}
