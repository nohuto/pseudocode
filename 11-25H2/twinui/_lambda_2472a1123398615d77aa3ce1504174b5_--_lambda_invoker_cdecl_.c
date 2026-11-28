/*
 * XREFs of _lambda_2472a1123398615d77aa3ce1504174b5_::_lambda_invoker_cdecl_ @ 0x18035D350
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x18035E2D8 (-_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 *     ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ @ 0x18035E328 (-_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_2472a1123398615d77aa3ce1504174b5_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  char v4; // al
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v5, (RTL_SRWLOCK *)a2 + 11);
  *((_BYTE *)a2 + 98) = 0;
  if ( !*((_BYTE *)a2 + 99) || (v4 = *((_BYTE *)a2 + 97), *((_BYTE *)a2 + 96) == v4) )
  {
    SetThreadpoolTimer(*((PTP_TIMER *)a2 + 10), 0LL, 0, 0);
  }
  else
  {
    *((_BYTE *)a2 + 96) = v4;
    PrivacyFlyoutHelper::_ShowCameraStateWithLock((PrivacyFlyoutHelper *)a2);
    if ( *((_BYTE *)a2 + 96) )
      PrivacyFlyoutHelper::_StartTimer((PrivacyFlyoutHelper *)a2);
  }
  *((_BYTE *)a2 + 99) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
