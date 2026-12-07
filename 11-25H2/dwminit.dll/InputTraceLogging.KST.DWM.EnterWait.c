/*
 * XREFs of ?EnterWait@DWM@KST@InputTraceLogging@@SAXXZ
 * Callers:
 *     ?RunKernelThreadStatic@CKstBase@@CAKPEAX@Z
 * Callees:
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void InputTraceLogging::KST::DWM::EnterWait(void)
{
  const struct _tlgProvider_t *v0; // rax
  _EVENT_DATA_DESCRIPTOR v1; // [rsp+30h] [rbp-38h] BYREF

  v0 = InputTraceLogging::Provider();
  if ( *(_DWORD *)v0 > 4u && (*((_BYTE *)v0 + 16) & 2) != 0 && (*((_QWORD *)v0 + 3) & 2LL) == *((_QWORD *)v0 + 3) )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v0, byte_180015BBB, 0LL, 0LL, 2u, &v1);
  }
}
