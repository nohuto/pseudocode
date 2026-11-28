/*
 * XREFs of wil::details::lambda_call__lambda_f30463ec67d5be968167f61dc754acca___::_lambda_call__lambda_f30463ec67d5be968167f61dc754acca___ @ 0x1800CF95C
 * Callers:
 *     _SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x1802D4702 (_SystemSettings--DataModel--CMagnifierVoicesSetting--RefreshSharedVoicesAsync$_Resu_ea_1802D4702.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180059E00 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_f30463ec67d5be968167f61dc754acca___::_lambda_call__lambda_f30463ec67d5be968167f61dc754acca___(
        _BYTE *a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[8] )
  {
    a1[8] = 0;
    wil::AcquireSRWLockExclusive(&v2, (RTL_SRWLOCK *)(*(_QWORD *)a1 + 384LL));
    *(_BYTE *)(*(_QWORD *)a1 + 376LL) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v2);
  }
}
