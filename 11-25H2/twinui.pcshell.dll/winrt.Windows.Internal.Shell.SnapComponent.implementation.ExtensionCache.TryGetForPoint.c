/*
 * XREFs of ?TryGetForPoint@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA?AUDesktopSnapLayoutManager@34567@AEBUPoint@Foundation@67@@Z
 * Callers:
 *     ?TryGetHitTestResultForPoint@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUIInspectable@Foundation@67@AEBUPoint@967@@Z
 *     ?TryGetHitTestResultForPointWithWindowId@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUIInspectable@Foundation@67@AEBUPoint@967@UWindowId@UI@67@@Z
 * Callees:
 *     ?Resolve@?$weak_ref@$00$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float **__fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::TryGetForPoint(
        RTL_SRWLOCK *a1,
        float **a2,
        float *a3)
{
  __int64 *Ptr; // rdi
  __int64 *v7; // r14
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, __int64 *, __int64 *); // rax
  float v10; // xmm0_4
  float v11; // xmm1_4
  float *v13; // [rsp+40h] [rbp+8h] BYREF

  AcquireSRWLockShared(a1);
  Ptr = (__int64 *)a1[1].Ptr;
  v7 = (__int64 *)a1[2].Ptr;
  while ( Ptr != v7 )
  {
    v8 = *Ptr;
    v13 = 0LL;
    if ( v8 )
    {
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v8 + 24LL);
      if ( v9 == winrt::impl::weak_ref<1,1>::Resolve )
      {
        winrt::impl::weak_ref<1,1>::Resolve(
          v8,
          &winrt::impl::guid_v<winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManager>,
          (__int64 *)&v13);
      }
      else
      {
        v9(
          v8,
          &winrt::impl::guid_v<winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManager>,
          (__int64 *)&v13);
      }
      if ( v13 )
      {
        if ( *a3 >= v13[8] && (float)(v13[8] + v13[10]) >= *a3 )
        {
          v10 = v13[9];
          v11 = a3[1];
          if ( v11 >= v10 && (float)(v10 + v13[11]) >= v11 )
          {
            *a2 = v13;
            goto LABEL_13;
          }
        }
        if ( v13 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
        }
      }
    }
    ++Ptr;
  }
  *a2 = 0LL;
LABEL_13:
  if ( a1 )
  {
    ReleaseSRWLockShared(a1);
  }
  return a2;
}
