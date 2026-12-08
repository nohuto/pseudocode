/*
 * XREFs of ServerWMsg_midl_user_allocate
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 */

LPVOID __fastcall ServerWMsg_midl_user_allocate(SIZE_T dwBytes)
{
  HANDLE ProcessHeap; // rax
  LPVOID v3; // rbx

  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 0, dwBytes);
  if ( !v3
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
  }
  return v3;
}
