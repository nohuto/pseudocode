/*
 * XREFs of SmLogFailureInt
 * Callers:
 *     SmpCreatePagingFileDescriptor
 *     SmpCreateVolumeDescriptor
 *     SmpDestroyControlBlock
 *     SmpExecPgm
 *     SmpExecuteImage
 *     SmpInitializeKnownDlls
 *     SmpLoadSubSystem
 *     SmpSbCreateSession
 *     SmpSetTargetAttributes
 *     SmpTerminateCSR
 *     SmpUnhandledExceptionFilter
 *     SmpWaitForStatusChange
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpInternalLogFailure
 */

_OWORD *__fastcall SmLogFailureInt(__int64 a1, int a2, __int64 a3, __int64 a4, int a5)
{
  _BYTE v10[200]; // [rsp+20h] [rbp-108h] BYREF
  __int64 v11; // [rsp+E8h] [rbp-40h]
  __int64 v12; // [rsp+F0h] [rbp-38h]

  memset_0(v10, 0, 0xE0uLL);
  v11 = a3;
  v12 = a4;
  return SmpInternalLogFailure(a1, a2, a5, (__int64)v10);
}
