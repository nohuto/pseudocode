/*
 * XREFs of ?VerifierFreeRequestToTestForwardProgess@FxPkgIo@@AEAAJPEAVFxRequest@@@Z
 * Callers:
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 * Callees:
 *     ?FreeRequest@FxRequest@@QEAAXXZ
 */

__int64 __fastcall FxPkgIo::VerifierFreeRequestToTestForwardProgess(FxPkgIo *this, FxRequest *Request)
{
  unsigned int FxEnhancedVerifierOptions; // r8d
  unsigned int v4; // ecx

  FxEnhancedVerifierOptions = this->m_Globals->FxEnhancedVerifierOptions;
  if ( (FxEnhancedVerifierOptions & 0x10000) == 0 )
  {
    if ( (FxEnhancedVerifierOptions & 0x20000) == 0 )
    {
      return 0LL;
    }
    v4 = 1103515245 * this->m_RandomSeed + 12345;
    this->m_RandomSeed = v4;
    if ( (HIWORD(v4) & 0x7FFF) != 17 * ((HIWORD(v4) & 0x7FFF) / 0x11u) )
    {
      return 0LL;
    }
  }
  FxRequest::FreeRequest(Request);
  return 3221225626LL;
}
