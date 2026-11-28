/*
 * XREFs of ?ApplicationChanged@CApplicationPreLaunchNotifications@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800B1200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d0a9f23768030d2fd583d0ddac6fb75e__&_ @ 0x1800FEED4 (Windows--Internal--ComTaskPool--QueueTask__lambda_d0a9f23768030d2fd583d0ddac6fb75e__-_.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9[2]; // [rsp+28h] [rbp-10h] BYREF

  if ( a3 == 1 )
  {
    v9[0] = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v9);
    v8 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
    Windows::Internal::ComTaskPool::QueueTask__lambda_d0a9f23768030d2fd583d0ddac6fb75e____(
      v7,
      v6,
      *(unsigned int *)(a1 + 32),
      &v8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v9);
  }
  return 0LL;
}
