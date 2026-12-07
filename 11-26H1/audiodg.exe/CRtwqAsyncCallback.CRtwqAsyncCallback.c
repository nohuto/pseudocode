/*
 * XREFs of ??0CRtwqAsyncCallback@@QEAA@XZ
 * Callers:
 *     ?CreateRtwqAsyncCallback@@YAJPEAPEAVCRtwqAsyncCallback@@@Z
 * Callees:
 *     <none>
 */

CRtwqAsyncCallback *__fastcall CRtwqAsyncCallback::CRtwqAsyncCallback(CRtwqAsyncCallback *this)
{
  CRtwqAsyncCallback *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CRtwqAsyncCallback::`vftable';
  result = this;
  *((_DWORD *)this + 4) = 1;
  return result;
}
