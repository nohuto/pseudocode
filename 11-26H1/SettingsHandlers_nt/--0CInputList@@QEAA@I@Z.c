/*
 * XREFs of ??0CInputList@@QEAA@I@Z @ 0x18025E6D0
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     <none>
 */

CInputList *__fastcall CInputList::CInputList(CInputList *this, unsigned int a2)
{
  HLOCAL v4; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v4 = LocalAlloc(0x40u, 700LL * a2);
  *((_QWORD *)this + 1) = v4;
  if ( v4 )
    *(_DWORD *)this = a2;
  return this;
}
