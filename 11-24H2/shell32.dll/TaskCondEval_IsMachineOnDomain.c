/*
 * XREFs of ?TaskCondEval_IsMachineOnDomain@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ
 */

__int64 __fastcall TaskCondEval_IsMachineOnDomain(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsOS_OS_DOMAINMEMBER();
  return 0LL;
}
