/*
 * XREFs of ?Destroy@CObjectCache@@QEAAXXZ
 * Callers:
 *     ??1CThreadContext@@AEAA@XZ
 *     ?DestroyObjectCaches@CThreadContext@@SAXXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall CObjectCache::Destroy(CObjectCache *this)
{
  _QWORD *v1; // rdi
  void *v3; // rcx

  v1 = (_QWORD *)*((_QWORD *)this + 1);
  while ( v1 )
  {
    v3 = v1;
    v1 = (_QWORD *)*v1;
    operator delete(v3);
  }
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
}
