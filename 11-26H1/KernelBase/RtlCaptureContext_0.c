/*
 * XREFs of RtlCaptureContext_0 @ 0x1801308A0
 * Callers:
 *     __report_gsfailure @ 0x180130430 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x1801305CC (__report_securityfailure.c)
 *     _invalid_parameter @ 0x180130710 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
