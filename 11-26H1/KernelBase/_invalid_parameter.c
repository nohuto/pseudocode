/*
 * XREFs of _invalid_parameter @ 0x180130710
 * Callers:
 *     <none>
 * Callees:
 *     RtlCaptureContext_0 @ 0x1801308A0 (RtlCaptureContext_0.c)
 *     RtlLookupFunctionEntry_0 @ 0x1801308AC (RtlLookupFunctionEntry_0.c)
 *     RtlVirtualUnwind_0 @ 0x1801308B8 (RtlVirtualUnwind_0.c)
 *     DbgPrint_0 @ 0x1801308D0 (DbgPrint_0.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG invalid_parameter()
{
  DWORD64 Rip; // rbx
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v1; // rax
  unsigned __int64 ImageBase; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+48h] [rbp-B8h] BYREF
  PVOID HandlerData; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v6[4]; // [rsp+60h] [rbp-A0h] BYREF
  DWORD64 v7; // [rsp+70h] [rbp-90h]
  _CONTEXT ContextRecord; // [rsp+100h] [rbp+0h] BYREF
  DWORD64 retaddr; // [rsp+5E8h] [rbp+4E8h] BYREF

  memset_0(v6, 0, 0x98uLL);
  EstablisherFrame = 0LL;
  HandlerData = 0LL;
  ImageBase = 0LL;
  RtlCaptureContext_0(&ContextRecord);
  Rip = ContextRecord.Rip;
  v1 = RtlLookupFunctionEntry_0(ContextRecord.Rip, &ImageBase, 0LL);
  if ( v1 )
  {
    RtlVirtualUnwind_0(0, ImageBase, Rip, v1, &ContextRecord, &HandlerData, &EstablisherFrame, 0LL);
  }
  else
  {
    ContextRecord.Rip = retaddr;
    ContextRecord.Rsp = (DWORD64)&retaddr;
  }
  memset_0(v6, 0, 0x98uLL);
  v7 = retaddr;
  v6[0] = -1073740777;
  return DbgPrint_0("Invalid parameter passed to C runtime function.\n");
}
