/*
 * XREFs of ?WaitForSignal@?$slim_event_t@$0A@@wil@@AEAA_NK@Z
 * Callers:
 *     ?wait@?$slim_event_t@$0A@@wil@@QEAA_NK@Z
 * Callees:
 *     ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

bool __fastcall wil::slim_event_t<0>::WaitForSignal(volatile void *a1, DWORD a2)
{
  BOOL v2; // ebx
  __int64 v4; // r8
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int CompareAddress; // [rsp+30h] [rbp+8h] BYREF

  CompareAddress = 0;
  v2 = WaitOnAddress(a1, &CompareAddress, 4uLL, a2);
  if ( !v2 && GetLastError() != 1460 )
  {
    wil::details::in1diag3::FailFast_Unexpected(retaddr, 3062LL, v4, v5);
  }
  return v2;
}
