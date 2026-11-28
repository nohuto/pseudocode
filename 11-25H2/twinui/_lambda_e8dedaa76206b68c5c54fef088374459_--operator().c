/*
 * XREFs of _lambda_e8dedaa76206b68c5c54fef088374459_::operator() @ 0x18035DA98
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___::Run @ 0x18035E010 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___--Run.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z @ 0x18035DE04 (-IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x18035E380 (-_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_e8dedaa76206b68c5c54fef088374459_::operator()(__int64 a1)
{
  int v2; // esi
  unsigned __int64 i; // rdi
  __int64 v4; // rax
  PrivacyFlyoutHelper::_ApplicationCameraState *v5; // rbp
  PrivacyFlyoutHelper *v6; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+48h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 88LL));
  v2 = 0;
  for ( i = 0LL; ; ++i )
  {
    v4 = *(_QWORD *)(a1 + 8);
    if ( i >= *(_QWORD *)(v4 + 120) || v2 < 0 )
      break;
    if ( i >= *(_QWORD *)(v4 + 120) )
    {
      v2 = -2147316575;
    }
    else
    {
      v5 = *(PrivacyFlyoutHelper::_ApplicationCameraState **)(*(_QWORD *)(v4 + 112) + 8 * i);
      v2 = 0;
      if ( PrivacyFlyoutHelper::_ApplicationCameraState::IsApp(v5, *(const unsigned __int16 **)a1) )
      {
        v7 = 0;
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 24) + 168LL))(*(_QWORD *)(a1 + 24), &v7);
        if ( *((_DWORD *)v5 + 14) && !v7 )
        {
          v6 = *(PrivacyFlyoutHelper **)(a1 + 8);
          *((_BYTE *)v6 + 96) = 1;
          PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock(v6);
        }
        break;
      }
    }
  }
  CoTaskMemFree(*(LPVOID *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
}
