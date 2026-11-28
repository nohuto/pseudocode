/*
 * XREFs of ?Release@CRefThread@@UEAAKXZ @ 0x1802DF800
 * Callers:
 *     ?Release@CDuiRefThread@@UEAAKXZ @ 0x1802DF7E0 (-Release@CDuiRefThread@@UEAAKXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18000C158 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShCore_ComTaskPoolSharedEventRefCount@@@details@wil@@QEAA_NXZ @ 0x1802DFEB0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShCore_ComTaskPoolSharedEventRefC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRefThread::Release(CRefThread *this)
{
  DWORD v1; // r15d
  char IsEnabled; // al
  _QWORD *v4; // rbp
  __int64 v5; // rbx
  unsigned __int32 v6; // r14d
  void *v7; // rdx
  unsigned __int32 v9; // ebx

  v1 = *((_DWORD *)this + 4);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShCore_ComTaskPoolSharedEventRefCount>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShCore_ComTaskPoolSharedEventRefCount>::GetImpl'::`2'::impl);
  v4 = (_QWORD *)*((_QWORD *)this + 3);
  if ( IsEnabled )
  {
    if ( !v4 )
    {
      v4 = (_QWORD *)*((_QWORD *)this + 4);
      if ( v4 )
        v4 = (_QWORD *)*v4;
    }
    v5 = *((_QWORD *)this + 4);
    if ( v5 )
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v6 = _InterlockedDecrement(*((volatile signed __int32 **)this + 1));
    if ( !v6 )
      (*(void (__fastcall **)(CRefThread *, __int64))(*(_QWORD *)this + 32LL))(this, 1LL);
    if ( v1 != GetCurrentThreadId() )
    {
      if ( v4 )
        SetEvent(v4);
      else
        PostThreadMessageW(v1, 0, 0LL, 0LL);
    }
    if ( v5 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 0xFFFFFFFF) == 1 )
      {
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          (wil::details **)v5,
          v7);
        operator delete((void *)v5, (const struct std::nothrow_t *)0x10);
      }
    }
    return v6;
  }
  else
  {
    v9 = _InterlockedDecrement(*((volatile signed __int32 **)this + 1));
    if ( !v9 )
      (*(void (__fastcall **)(CRefThread *, __int64))(*(_QWORD *)this + 32LL))(this, 1LL);
    if ( v1 != GetCurrentThreadId() )
    {
      if ( v4 )
        SetEvent(v4);
      else
        PostThreadMessageW(v1, 0, 0LL, 0LL);
    }
    return v9;
  }
}
