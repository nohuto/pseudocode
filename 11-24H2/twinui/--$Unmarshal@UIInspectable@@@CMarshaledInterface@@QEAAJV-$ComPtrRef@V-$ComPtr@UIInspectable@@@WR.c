/*
 * XREFs of ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014F86C
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x180150BF8 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator().c)
 *     _lambda_2386dfe53d7820f4d7f574805ed01fea_::operator() @ 0x180299B30 (_lambda_2386dfe53d7820f4d7f574805ed01fea_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802A05D0 (-Run@-$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802A4680 (-Run@-$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802A46F0 (-Run@-$CTaskWrapper@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802A7710 (-Run@-$CTaskWrapper@V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<IInspectable>(CMarshaledInterface *this, void **a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)a2);
  return CMarshaledInterface::_Unmarshal(this, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2, 0);
}
