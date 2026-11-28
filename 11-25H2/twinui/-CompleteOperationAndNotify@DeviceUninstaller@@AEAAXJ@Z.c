/*
 * XREFs of ?CompleteOperationAndNotify@DeviceUninstaller@@AEAAXJ@Z @ 0x1802FF1EC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___::Run @ 0x1802FF330 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___::Run @ 0x1802FF350 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0740 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_Sd @ 0x18025131C (WPP_SF_Sd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DeviceUninstaller::CompleteOperationAndNotify(DeviceUninstaller *this, unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v4; // rbx
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v8; // [rsp+20h] [rbp-48h]
  int v9; // [rsp+20h] [rbp-48h]
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+88h] [rbp+20h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  v4 = 0LL;
  v11 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v12 = v2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v9 = a2;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x15u,
      &WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
      *((const wchar_t **)this + 11),
      v9);
  }
  v6 = *((_QWORD *)this + 14);
  v7 = 0LL;
  if ( v6 )
  {
    v10 = *((_QWORD *)this + 14);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
    v10 = 0LL;
    v4 = v6;
    v11 = v6;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 14);
    v7 = v6;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v12);
  (*(void (__fastcall **)(DeviceUninstaller *))(*(_QWORD *)this + 24LL))(this);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      LODWORD(v8) = a2;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x16u,
        &WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
        *((const wchar_t **)this + 11),
        v8);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
}
