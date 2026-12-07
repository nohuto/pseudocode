/*
 * XREFs of ?CheckOcclusionState@CDummyRemotingSwapChain@@UEBAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDummyRemotingSwapChain::CheckOcclusionState(CDummyRemotingSwapChain *this)
{
  unsigned int v1; // ebx

  if ( *(_DWORD *)(*((_QWORD *)this + 6) + 1112LL) )
  {
    v1 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0xC0u, 0LL);
  }
  else
  {
    return (unsigned int)DwmGetRemoteSessionOcclusionState() != 0 ? 0x87A0001 : 0;
  }
  return v1;
}
