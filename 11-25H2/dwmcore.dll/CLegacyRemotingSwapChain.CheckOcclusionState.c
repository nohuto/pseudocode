/*
 * XREFs of ?CheckOcclusionState@CLegacyRemotingSwapChain@@UEBAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CLegacyRemotingSwapChain::CheckOcclusionState(CLegacyRemotingSwapChain *this)
{
  unsigned int v1; // ebx

  if ( *(_DWORD *)(*((_QWORD *)this + 7) + 1112LL) )
  {
    v1 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0xCDu, 0LL);
  }
  else
  {
    return (unsigned int)DwmGetRemoteSessionOcclusionState() != 0 ? 0x87A0001 : 0;
  }
  return v1;
}
