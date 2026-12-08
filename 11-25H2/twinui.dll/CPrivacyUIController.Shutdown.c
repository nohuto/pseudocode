/*
 * XREFs of ?Shutdown@CPrivacyUIController@@QEAAXXZ
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

void __fastcall CPrivacyUIController::Shutdown(CPrivacyUIController *this)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v3, (RTL_SRWLOCK *)this + 12);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 38) )
  {
    if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 1) != 0 && v2->Level >= 3u )
    {
      WPP_SF_(v2->Logger, 0x13u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 32LL))(
      *((_QWORD *)this + 20),
      *((unsigned int *)this + 38));
    *((_DWORD *)this + 38) = 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 20);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 44) )
  {
    if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 1) != 0 && v2->Level >= 3u )
    {
      WPP_SF_(v2->Logger, 0x14u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 40LL))(
      *((_QWORD *)this + 23),
      *((unsigned int *)this + 44));
    *((_DWORD *)this + 44) = 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 23);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
}
