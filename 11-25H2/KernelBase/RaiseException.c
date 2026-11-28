/*
 * XREFs of RaiseException @ 0x1800C5640
 * Callers:
 *     CreateThreadpoolIo @ 0x1800C4FA0 (CreateThreadpoolIo.c)
 *     OutputDebugStringW @ 0x1800C51D0 (OutputDebugStringW.c)
 *     OutputDebugStringA @ 0x1800C52F0 (OutputDebugStringA.c)
 *     DelayLoadFailureHook @ 0x1800EDDE0 (DelayLoadFailureHook.c)
 *     _purecall @ 0x180126EB0 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x180194A30 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     StgConvertVariantToProperty @ 0x180194DF0 (StgConvertVariantToProperty.c)
 *     StgConvertPropertyToVariant @ 0x180194E20 (StgConvertPropertyToVariant.c)
 *     NdrStubForwardingFunction @ 0x180197480 (NdrStubForwardingFunction.c)
 *     NdrServerCallAll @ 0x1801974D0 (NdrServerCallAll.c)
 *     NdrMesTypeAlignSize3 @ 0x180197530 (NdrMesTypeAlignSize3.c)
 *     RpcRaiseException @ 0x1801975B0 (RpcRaiseException.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void __stdcall RaiseException(
        DWORD dwExceptionCode,
        DWORD dwExceptionFlags,
        DWORD nNumberOfArguments,
        const ULONG_PTR *lpArguments)
{
  char v4; // si
  __int64 v8; // r8
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-D8h] BYREF

  v4 = dwExceptionFlags;
  memset_0(&ExceptionRecord.NumberParameters + 1, 0, 0x7CuLL);
  ExceptionRecord.ExceptionCode = dwExceptionCode;
  HIDWORD(ExceptionRecord.ExceptionRecord) = 0;
  *(_QWORD *)&ExceptionRecord.ExceptionFlags = v4 & 1;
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
