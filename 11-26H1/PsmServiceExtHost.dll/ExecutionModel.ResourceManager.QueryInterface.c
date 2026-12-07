/*
 * XREFs of ?QueryInterface@ResourceManager@ExecutionModel@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAccessLost@BaseResourceSet@ExecutionModel@@UEAAJXZ
 */

__int64 __fastcall ExecutionModel::ResourceManager::QueryInterface(__int64 a1)
{
  return ExecutionModel::BaseResourceSet::OnAccessLost((ExecutionModel::BaseResourceSet *)(a1 - 8));
}
