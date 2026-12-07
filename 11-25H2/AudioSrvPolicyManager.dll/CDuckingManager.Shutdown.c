/*
 * XREFs of ?Shutdown@CDuckingManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

void __fastcall CDuckingManager::Shutdown(CDuckingManager *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx

  v1 = (CDuckingManager *)((char *)this + 320);
  *((_BYTE *)this + 400) = 1;
  std::_Mutex_base::lock((CDuckingManager *)((char *)this + 320));
  *((_BYTE *)this + 312) = 1;
  _Mtx_unlock(v1);
}
