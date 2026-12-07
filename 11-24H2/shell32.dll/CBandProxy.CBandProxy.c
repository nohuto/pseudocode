/*
 * XREFs of ??0CBandProxy@@QEAA@XZ
 * Callers:
 *     CBandProxy_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CBandProxy *__fastcall CBandProxy::CBandProxy(CBandProxy *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx
  CBandProxy *result; // rax

  CObjectWithSite::CObjectWithSite((CBandProxy *)((char *)this + 8));
  *(_QWORD *)(v1 + 40) = 0LL;
  *v2 = &CBandProxy::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)v1 = &CBandProxy::`vftable'{for `IShellBandProxy'};
  *(_QWORD *)(v1 + 24) = &CBandProxy::`vftable'{for `IServiceProvider'};
  result = (CBandProxy *)v1;
  *(_DWORD *)(v1 + 32) = 1;
  return result;
}
