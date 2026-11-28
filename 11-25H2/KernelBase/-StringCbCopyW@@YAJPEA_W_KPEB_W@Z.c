/*
 * XREFs of ?StringCbCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18008BF68
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x1800899CC (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x18008A9D0 (WerpRegisterFile.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18008BFB0 (StringCopyWorkerW.c)
 */

HRESULT __fastcall StringCbCopyW(wchar_t *a1, unsigned __int64 a2, wchar_t *a3)
{
  size_t v3; // rdx
  HRESULT result; // eax
  size_t v5; // [rsp+20h] [rbp-18h]

  v3 = a2 >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
    return StringCopyWorkerW(a1, v3, (size_t *)a3, a3, v5);
  result = -2147024809;
  if ( v3 )
    *a1 = 0;
  return result;
}
