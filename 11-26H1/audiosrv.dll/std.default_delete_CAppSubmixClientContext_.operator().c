/*
 * XREFs of ??R?$default_delete@VCAppSubmixClientContext@@@std@@QEBAXPEAVCAppSubmixClientContext@@@Z
 * Callers:
 *     ??$?4U?$default_delete@VCAppSubmixClientContext@@@std@@$0A@@?$unique_ptr@VCAppSubmixClientContext@@U?$default_delete@VCAppSubmixClientContext@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$unique_ptr@VCAppSubmixClientContext@@U?$default_delete@VCAppSubmixClientContext@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??1CAppSubmixClientContext@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<CAppSubmixClientContext>::operator()(__int64 a1, CAppSubmixClientContext *a2)
{
  if ( a2 )
  {
    CAppSubmixClientContext::~CAppSubmixClientContext(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x70);
  }
}
