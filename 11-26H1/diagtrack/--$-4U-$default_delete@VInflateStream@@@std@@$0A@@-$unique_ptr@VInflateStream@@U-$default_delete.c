/*
 * XREFs of ??$?4U?$default_delete@VInflateStream@@@std@@$0A@@?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180296A1C
 * Callers:
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x180298A20 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ??R?$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z @ 0x180296DCC (--R-$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z.c)
 */

__int64 *__fastcall std::unique_ptr<InflateStream>::operator=<std::default_delete<InflateStream>,0>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    std::default_delete<InflateStream>::operator()();
  return a1;
}
