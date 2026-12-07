/*
 * XREFs of ??$?4U?$default_delete@VCStreamClassPolicyGains@@@std@@$0A@@?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?GetStreamClassPolicyGainsForEndpoint@CStreamClassPolicyGainsWrapper@@AEAAXPEBGPEAPEAVCStreamClassPolicyGains@@@Z
 * Callees:
 *     ??R?$default_delete@VCStreamClassPolicyGains@@@std@@QEBAXPEAVCStreamClassPolicyGains@@@Z
 */

CStreamClassPolicyGains **__fastcall std::unique_ptr<CStreamClassPolicyGains>::operator=<std::default_delete<CStreamClassPolicyGains>,0>(
        CStreamClassPolicyGains **a1,
        CStreamClassPolicyGains **a2)
{
  CStreamClassPolicyGains *v2; // rax
  CStreamClassPolicyGains *v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
  {
    std::default_delete<CStreamClassPolicyGains>::operator()((__int64)a1, v4);
  }
  return a1;
}
