/*
 * XREFs of RtlCaptureContext_0 @ 0x180126DD0
 * Callers:
 *     __report_gsfailure @ 0x180126980 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180126B18 (__report_securityfailure.c)
 *     _invalid_parameter @ 0x180126C60 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
