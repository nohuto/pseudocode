/*
 * XREFs of ?DeleteApoNotification@@YAXPEAUAPO_NOTIFICATION@@@Z
 * Callers:
 *     std::_Ref_count_resource_APO_NOTIFICATION____lambda_85047e2bad8138a68b398125f6a33026___::_Destroy
 *     std::_Temporary_owner_del_APO_NOTIFICATION____lambda_85047e2bad8138a68b398125f6a33026___::__Temporary_owner_del_APO_NOTIFICATION____lambda_85047e2bad8138a68b398125f6a33026___
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?CleanupApoNotification@@YAXPEAUAPO_NOTIFICATION@@@Z
 */

void __fastcall DeleteApoNotification(struct APO_NOTIFICATION *Block)
{
  CleanupApoNotification(Block);
  operator delete(Block);
}
