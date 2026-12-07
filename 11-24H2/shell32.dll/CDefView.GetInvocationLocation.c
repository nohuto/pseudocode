/*
 * XREFs of ?GetInvocationLocation@CDefView@@UEAAJPEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetInvocationLocation(CDefView *this, enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 278);
  return 0LL;
}
