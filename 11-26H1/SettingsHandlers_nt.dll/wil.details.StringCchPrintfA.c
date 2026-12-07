/*
 * XREFs of ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ
 * Callers:
 *     ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z
 * Callees:
 *     ?WilStringValidateDestA@details@wil@@YAJPEBD_K_K@Z
 *     ?WilStringVPrintfWorkerA@details@wil@@YAJPEAD_KPEA_KPEBD0@Z
 */

__int64 wil::details::StringCchPrintfA(wil::details *this, char *a2, unsigned __int64 a3, const char *a4, ...)
{
  __int64 result; // rax
  const char *v5; // r8
  char *v6; // r10
  wil::details *v7; // r11
  const char *v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = a4;
  result = wil::details::WilStringValidateDestA(this, a2);
  if ( (int)result >= 0 )
  {
    return wil::details::WilStringVPrintfWorkerA(v7, v6, (__int64)v5, v5, (va_list)&v8);
  }
  if ( v6 )
  {
    *(_BYTE *)v7 = 0;
  }
  return result;
}
