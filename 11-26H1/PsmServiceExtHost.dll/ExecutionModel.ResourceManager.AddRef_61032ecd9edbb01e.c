/*
 * XREFs of ?AddRef@ResourceManager@ExecutionModel@@UEAAKXZ
 * Callers:
 *     ?AddRef@ResourceManager@ExecutionModel@@W7EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall ExecutionModel::ResourceManager::AddRef(ExecutionModel::ResourceManager *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
