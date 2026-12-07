/*
 * XREFs of ContextRmResourceHandle_rundown
 * Callers:
 *     <none>
 * Callees:
 *     ?RmReleaseResources@ResourceManager@ExecutionModel@@QEAAJPEAUResourceHandle__@2@@Z
 */

__int64 __fastcall ContextRmResourceHandle_rundown(struct ExecutionModel::ResourceHandle__ *a1)
{
  return ExecutionModel::ResourceManager::RmReleaseResources(a1, a1);
}
