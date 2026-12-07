/*
 * XREFs of ??$?4U?$default_delete@VTSSession@@@std@@$0A@@?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?Create@TSSession@@SAJKAEAV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@Z
 * Callees:
 *     ??R?$default_delete@VTSSession@@@std@@QEBAXPEAVTSSession@@@Z
 */

TSSession **__fastcall std::unique_ptr<TSSession>::operator=<std::default_delete<TSSession>,0>(
        TSSession **a1,
        TSSession **a2)
{
  TSSession *v2; // rax
  TSSession *v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
  {
    std::default_delete<TSSession>::operator()((__int64)a1, v4);
  }
  return a1;
}
