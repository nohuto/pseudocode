/*
 * XREFs of PopUpdateBsdPowerTransitionReferenceTime
 * Callers:
 *     PopBsdHandleRequest
 * Callees:
 *     RtlComputeCrc32
 */

ULONG32 PopUpdateBsdPowerTransitionReferenceTime()
{
  ULONG32 result; // eax

  *(_QWORD *)&xmmword_140E67708 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  result = RtlComputeCrc32(0, &xmmword_140E67708, 8u);
  DWORD2(xmmword_140E67708) = result;
  return result;
}
