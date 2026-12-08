/*
 * XREFs of WppInitUm
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ
 * Callees:
 *     <none>
 */

ULONG WppInitUm()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rbx
  const GUID **v1; // rdi
  const GUID *v2; // r8
  ULONG result; // eax
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-18h] BYREF

  v0 = WPP_GLOBAL_Control;
  v1 = (const GUID **)&WPP_REGISTRATION_GUIDS;
  while ( v0 )
  {
    v2 = *v1;
    TraceGuidReg.RegHandle = 0LL;
    ++v1;
    TraceGuidReg.Guid = v2;
    v0->ControlGuid = v2;
    result = RegisterTraceGuidsW(WppControlCallback, v0, v2, 1u, &TraceGuidReg, 0LL, 0LL, &v0->UmRegistrationHandle);
    v0 = v0->Next;
  }
  return result;
}
