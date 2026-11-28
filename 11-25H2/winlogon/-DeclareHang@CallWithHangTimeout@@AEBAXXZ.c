/*
 * XREFs of ?DeclareHang@CallWithHangTimeout@@AEBAXXZ @ 0x14007144C
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_fe166ee785c77a0b82d43104ca244eaa_@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140070C30 (-_lambda_invoker_cdecl_@_lambda_fe166ee785c77a0b82d43104ca244eaa_@@CAXPEAU_TP_CALLBACK_INSTANCE@.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1400407E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?IsTargetBeingDebugged@CallWithHangTimeout@@CA_NXZ @ 0x1400721FC (-IsTargetBeingDebugged@CallWithHangTimeout@@CA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x14007366C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@detai.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@QEAA_NXZ @ 0x1400736D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCap_ea_1400736D0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CallWithHangTimeout::DeclareHang(RTL_SRWLOCK *this)
{
  int Ptr; // ebx
  __int64 Ptr_low; // r8
  __int64 v4; // rdx
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( !IsDebuggerPresent() && !CallWithHangTimeout::IsTargetBeingDebugged() )
  {
    AcquireSRWLockShared(this + 2);
    v5 = this + 2;
    Ptr = (int)this[3].Ptr;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v5);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetImpl'::`2'::impl)
      && !Ptr )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetImpl'::`2'::impl);
      if ( CallWithHangTimeout::s_additionalProcessQueryFunction )
        Ptr = CallWithHangTimeout::s_additionalProcessQueryFunction();
      else
        Ptr = 0;
    }
    Ptr_low = LODWORD(this[1].Ptr);
    LODWORD(v5) = HIDWORD(this[1].Ptr);
    if ( Ptr )
    {
      HIDWORD(v5) = Ptr;
      v4 = 2LL;
    }
    else
    {
      v4 = 1LL;
    }
    ReportCoreHang(&v5, v4, Ptr_low, 32808LL);
  }
}
