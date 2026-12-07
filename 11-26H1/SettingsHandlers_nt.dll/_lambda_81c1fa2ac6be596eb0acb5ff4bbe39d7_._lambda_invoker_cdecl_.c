/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_81c1fa2ac6be596eb0acb5ff4bbe39d7_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UCuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@3@XZ
 */

struct IUnknown *__fastcall _lambda_81c1fa2ac6be596eb0acb5ff4bbe39d7_::_lambda_invoker_cdecl_(
        struct IUnknown *a1,
        __int64 *a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CuratedTileCollectionManager>(
    a2,
    a1);
  return a1;
}
