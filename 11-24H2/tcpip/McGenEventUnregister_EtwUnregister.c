/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x140143E94
 * Callers:
 *     TcpipStartTrace @ 0x140256C08 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x140256C5C (TcpipStopTrace.c)
 *     EQoSStopModules @ 0x14025741C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x140289B30 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventUnregister_EtwUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  NTSTATUS result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EtwUnregister(v2);
  *a1 = 0LL;
  return result;
}
