/*
 * XREFs of ?StringCbCopyW@@YAJPEA_W_KPEB_W@Z @ 0x1800A85F4
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x1800A601C (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x1800A701C (WerpRegisterFile.c)
 * Callees:
 *     StringCopyWorkerW @ 0x1800A8640 (StringCopyWorkerW.c)
 */

__int64 __fastcall StringCbCopyW(wchar_t *a1, unsigned __int64 a2, wchar_t *a3)
{
  unsigned __int64 v3; // rax
  unsigned int v4; // edx
  size_t v6; // [rsp+20h] [rbp-18h]

  v3 = a2 >> 1;
  if ( a2 < 2 )
  {
    v4 = -2147024809;
    if ( !v3 )
      return v4;
LABEL_7:
    *a1 = 0;
    return v4;
  }
  if ( v3 > 0x7FFFFFFF )
  {
    v4 = -2147024809;
    goto LABEL_7;
  }
  return (unsigned int)StringCopyWorkerW(a1, a2 >> 1, (size_t *)a3, a3, v6);
}
