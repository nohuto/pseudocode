/*
 * XREFs of ?IsVailContainer@@YA_NXZ
 * Callers:
 *     ?CheckOcclusionState@CRemoteAppRenderTarget@@UEAAJ_N@Z
 *     ?ProcessManipulationThreadCallbackInput@CManipulationManager@@KAHPEAUtagMANIPULATION_INPUT_INFO@@PEAX@Z
 *     ?QueueFrame@GestureTargeting@TelemetryDebug@InputTraceLogging@@SAXAEBUtagTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     _anonymous_namespace_::CreateD3D12ResourcesInternal
 *     IsSuperWetInkCompatibleVailContainer
 * Callees:
 *     ?RegGetHKLMDword@@YA_NQEBG0PEAK@Z
 */

bool IsVailContainer(void)
{
  bool v0; // bl
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( HIBYTE(word_180452104) )
  {
    return word_180452104;
  }
  v2 = 0;
  if ( RegGetHKLMDword(L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows", L"IsVailContainer", &v2) )
  {
    HIBYTE(word_180452104) = 1;
    v0 = v2 != 0;
    LOBYTE(word_180452104) = v2 != 0;
  }
  else
  {
    word_180452104 = 256;
  }
  return v0;
}
