/*
 * XREFs of VfProbeAndCaptureUnicodeString
 * Callers:
 *     NtSetSystemInformation
 *     VfSetVerifierInformationEx
 * Callees:
 *     VfProbeAndCaptureUnicodeStringBuffer
 */

__int64 __fastcall VfProbeAndCaptureUnicodeString(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // r9

  v3 = 0x7FFFFFFF0000LL;
  if ( a2 < 0x7FFFFFFF0000LL )
  {
    v3 = a2;
  }
  *(_DWORD *)a1 = *(_DWORD *)v3;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(v3 + 8);
  return VfProbeAndCaptureUnicodeStringBuffer((unsigned __int16 *)a1, a3);
}
