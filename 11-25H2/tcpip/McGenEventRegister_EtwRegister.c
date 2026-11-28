/*
 * XREFs of McGenEventRegister_EtwRegister @ 0x140143FF8
 * Callers:
 *     TcpipStartTrace @ 0x140256C08 (TcpipStartTrace.c)
 *     EQoSStartModules @ 0x140289B30 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventRegister_EtwRegister(const GUID *a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  NTSTATUS result; // eax

  result = 0;
  if ( !*a4 )
    return EtwRegister(a1, McGenControlCallbackV2, a3, a4);
  return result;
}
