/*
 * XREFs of _lambda_4ae24233cea6a441cc02de3eff5329e2_::__lambda_4ae24233cea6a441cc02de3eff5329e2_
 * Callers:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::_CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_4ae24233cea6a441cc02de3eff5329e2_::__lambda_4ae24233cea6a441cc02de3eff5329e2_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)(a1 + 8));
}
