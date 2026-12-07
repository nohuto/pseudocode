/*
 * XREFs of ?IsCurrentThreadWriter@CReadWriteLock@@QEBA_NXZ
 * Callers:
 *     ?InvalidateWorldTransform@CTreeData@@IEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall CReadWriteLock::IsCurrentThreadWriter(CReadWriteLock *this)
{
  return GetCurrentThreadId() == *((_DWORD *)this + 2);
}
