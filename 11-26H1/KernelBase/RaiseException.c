/*
 * XREFs of RaiseException @ 0x1800C8090
 * Callers:
 *     CreateThreadpoolIo @ 0x1800C79F0 (CreateThreadpoolIo.c)
 *     OutputDebugStringW @ 0x1800C7C30 (OutputDebugStringW.c)
 *     OutputDebugStringA @ 0x1800C7D50 (OutputDebugStringA.c)
 *     DelayLoadFailureHook @ 0x1800F0040 (DelayLoadFailureHook.c)
 *     _purecall @ 0x180130B00 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x180193690 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     StgConvertVariantToProperty @ 0x180193A50 (StgConvertVariantToProperty.c)
 *     StgConvertPropertyToVariant @ 0x180193A80 (StgConvertPropertyToVariant.c)
 *     NdrStubForwardingFunction @ 0x180196170 (NdrStubForwardingFunction.c)
 *     NdrServerCallAll @ 0x1801961C0 (NdrServerCallAll.c)
 *     NdrMesTypeAlignSize3 @ 0x180196220 (NdrMesTypeAlignSize3.c)
 *     RpcRaiseException @ 0x1801962A0 (RpcRaiseException.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __stdcall RaiseException(
        DWORD dwExceptionCode,
        DWORD dwExceptionFlags,
        DWORD nNumberOfArguments,
        const ULONG_PTR *lpArguments)
{
  char v5; // si
  __int64 v8; // r8
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-D8h] BYREF

  v5 = dwExceptionFlags;
  memset_0(&ExceptionRecord.NumberParameters + 1, 0, 0x7CuLL);
  ExceptionRecord.ExceptionCode = dwExceptionCode;
  HIDWORD(ExceptionRecord.ExceptionRecord) = 0;
  *(_QWORD *)&ExceptionRecord.ExceptionFlags = v5 & 1;
  ExceptionRecord.ExceptionAddress = RaiseException;
  if ( lpArguments )
  {
    v8 = 15LL;
    if ( nNumberOfArguments <= 0xF )
      v8 = nNumberOfArguments;
    ExceptionRecord.NumberParameters = v8;
    memcpy_0(ExceptionRecord.ExceptionInformation, lpArguments, 8 * v8);
  }
  else
  {
    ExceptionRecord.NumberParameters = 0;
  }
  RtlRaiseException(&ExceptionRecord);
}
