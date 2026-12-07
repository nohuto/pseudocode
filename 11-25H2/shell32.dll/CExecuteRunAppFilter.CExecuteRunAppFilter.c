/*
 * XREFs of ??0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z
 * Callers:
 *     _ShellExecuteRunApp
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CExecuteRunAppFilter *__fastcall CExecuteRunAppFilter::CExecuteRunAppFilter(CExecuteRunAppFilter *this, void **a2)
{
  _QWORD *v2; // rdx
  __int64 v3; // r8
  _QWORD *v4; // rcx

  CObjectWithSite::CObjectWithSite((CExecuteRunAppFilter *)((char *)this + 16));
  *(_DWORD *)(v3 + 32) = 1;
  *(_QWORD *)(v3 + 8) = &CExecuteRunAppFilter::`vftable'{for `ICreatedProcess'};
  *v4 = &CExecuteRunAppFilter::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)v3 = &CExecuteRunAppFilter::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v3 + 40) = v2;
  if ( v2 )
  {
    *v2 = 0LL;
  }
  return (CExecuteRunAppFilter *)v3;
}
