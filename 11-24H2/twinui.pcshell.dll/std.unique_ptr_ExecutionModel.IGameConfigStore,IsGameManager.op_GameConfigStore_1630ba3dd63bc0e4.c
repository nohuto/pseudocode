/*
 * XREFs of ??1?$unique_ptr@UIGameConfigStore@ExecutionModel@@Uop_GameConfigStoredeleter@IsGameManager@@@std@@QEAA@XZ
 * Callers:
 *     ??1IsGameManager@@UEAA@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter>::~unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return FreeGameConfigStoreClient();
  }
  return result;
}
