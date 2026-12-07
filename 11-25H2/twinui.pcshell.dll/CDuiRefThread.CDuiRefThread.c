/*
 * XREFs of ??0CDuiRefThread@@QEAA@PEAJ_N@Z
 * Callers:
 *     ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

CDuiRefThread *__fastcall CDuiRefThread::CDuiRefThread(CDuiRefThread *this, int *a2)
{
  DWORD CurrentThreadId; // eax
  CDuiRefThread *result; // rax

  CurrentThreadId = GetCurrentThreadId();
  *((_QWORD *)this + 1) = a2;
  *((_DWORD *)this + 4) = CurrentThreadId;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *a2 = 1;
  *(_QWORD *)this = &CDuiRefThread::`vftable'{for `CRefThread'};
  *((_QWORD *)this + 5) = &CDuiRefThread::`vftable'{for `IDuiThreadRef'};
  result = this;
  *((_WORD *)this + 24) = 0;
  return result;
}
