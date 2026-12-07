/*
 * XREFs of ?OnAccessLost@ExternalResourceSet@ExecutionModel@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueMessage@ExternalResourceSet@ExecutionModel@@AEAAXW4Enum@ExternalResourceNotificationType@2@@Z
 */

__int64 __fastcall ExecutionModel::ExternalResourceSet::OnAccessLost(ExecutionModel::ExternalResourceSet *this)
{
  if ( (*((_BYTE *)this + 1352) & 2) != 0 )
  {
    return 1LL;
  }
  ExecutionModel::ExternalResourceSet::QueueMessage((HANDLE *)this, 2);
  return 0LL;
}
