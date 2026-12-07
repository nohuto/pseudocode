/*
 * XREFs of ?ScrubShellHandwritingDelegateThread@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     CleanupShellHandwritingInputDelegation
 *     xxxDestroyThreadInfo
 * Callees:
 *     <none>
 */

void __fastcall DelegationAPI::ScrubShellHandwritingDelegateThread(DelegationAPI *this, struct tagTHREADINFO *a2)
{
  __int64 i; // rdx

  for ( i = *(_QWORD *)(*((_QWORD *)this + 58) + 336LL); i; i = *(_QWORD *)(i + 712) )
  {
    if ( *(DelegationAPI **)(i + 1536) == this )
    {
      *(_QWORD *)(i + 1536) = 0LL;
      *(_DWORD *)(i + 1528) = 0;
    }
  }
}
