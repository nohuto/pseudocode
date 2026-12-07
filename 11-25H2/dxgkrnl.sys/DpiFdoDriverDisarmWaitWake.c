/*
 * XREFs of DpiFdoDriverDisarmWaitWake
 * Callers:
 *     DpiFdoArmWaitWake
 *     DpiFdoWaitWakePoCompletionWorkItem
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0p_EtwWriteTransfer
 */

NTSTATUS __fastcall DpiFdoDriverDisarmWaitWake(__int64 a1)
{
  NTSTATUS result; // eax
  __int64 v4; // r8

  if ( (*(_DWORD *)(a1 + 2776))-- == 1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 2824))(*(_QWORD *)(a1 + 2792));
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        return McTemplateK0p_EtwWriteTransfer(
                 (REGHANDLE *)&DxgkControlGuid_Context,
                 &EventDpiDxgkDdiWaitWakeDisarming,
                 v4,
                 *(_QWORD *)(a1 + 48));
      }
    }
  }
  return result;
}
