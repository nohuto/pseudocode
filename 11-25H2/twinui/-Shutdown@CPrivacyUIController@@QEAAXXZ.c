/*
 * XREFs of ?Shutdown@CPrivacyUIController@@QEAAXXZ @ 0x180371010
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803700B8 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x18016CA7C (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPrivacyUIController::Shutdown(CPrivacyUIController *this)
{
  PVOID *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v3, (RTL_SRWLOCK *)this + 12);
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 38) )
  {
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
      WPP_SF_((__int64)v2[2], 0x13u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 32LL))(
      *((_QWORD *)this + 20),
      *((unsigned int *)this + 38));
    *((_DWORD *)this + 38) = 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 20);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 44) )
  {
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
      WPP_SF_((__int64)v2[2], 0x14u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 40LL))(
      *((_QWORD *)this + 23),
      *((unsigned int *)this + 44));
    *((_DWORD *)this + 44) = 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 23);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
}
