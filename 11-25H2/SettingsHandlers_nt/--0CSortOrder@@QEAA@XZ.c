/*
 * XREFs of ??0CSortOrder@@QEAA@XZ @ 0x1802B3E14
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802B5C90 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     <none>
 */

CSortOrder *__fastcall CSortOrder::CSortOrder(CSortOrder *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  return this;
}
