/*
 * XREFs of ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x18013B0A8
 * Callers:
 *     ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x180068DF0 (-notify@failure_subscription_manager@details@wil@@QEAA-AUWilFailureReportInformation@@KAEBUWilFa.c)
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C8310 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800662B8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800CFB60 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?insert@heap_buffer@details_abi@wil@@QEAA_NPEAX0_K@Z @ 0x18013B010 (-insert@heap_buffer@details_abi@wil@@QEAA_NPEAX0_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18013B204 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared.c)
 */

void __fastcall wil::details::feature_reporting_tracker::record_aggregate(
        _RTL_SRWLOCK *this,
        struct wil::details::ReportAggregateValue *a2)
{
  _RTL_SRWLOCK *v4; // rsi
  volatile signed __int32 *Ptr; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r10
  volatile signed __int32 *v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r10
  _RTL_SRWLOCK *v11; // [rsp+40h] [rbp+8h] BYREF
  _RTL_SRWLOCK *v12; // [rsp+50h] [rbp+18h] BYREF

  wil::AcquireSRWLockShared(&v11, this + 6);
  v4 = this + 7;
  Ptr = (volatile signed __int32 *)this[7].Ptr;
  v6 = ((char *)this[8].Ptr - (char *)Ptr) >> 4;
  if ( v6 )
  {
    v7 = *(_QWORD *)a2;
    do
    {
      if ( *(_QWORD *)&Ptr[4 * (v6 >> 1)] < v7
        || *(_QWORD *)&Ptr[4 * (v6 >> 1)] == v7 && Ptr[4 * (v6 >> 1) + 2] < *((_DWORD *)a2 + 2) )
      {
        Ptr += 4 * (v6 >> 1) + 4;
        v6 += -1LL - (v6 >> 1);
      }
      else
      {
        v6 >>= 1;
      }
    }
    while ( v6 );
  }
  if ( Ptr != this[8].Ptr && *(_QWORD *)Ptr == *(_QWORD *)a2 && *((_DWORD *)Ptr + 2) == *((_DWORD *)a2 + 2) )
  {
    _InterlockedIncrement(Ptr + 3);
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
      &v11,
      0LL);
    wil::AcquireSRWLockExclusive(&v12, this + 6);
    v8 = (volatile signed __int32 *)v4->Ptr;
    v9 = ((char *)this[8].Ptr - (char *)v4->Ptr) >> 4;
    if ( v9 )
    {
      v10 = *(_QWORD *)a2;
      do
      {
        if ( *(_QWORD *)&v8[4 * (v9 >> 1)] < v10
          || *(_QWORD *)&v8[4 * (v9 >> 1)] == v10 && v8[4 * (v9 >> 1) + 2] < *((_DWORD *)a2 + 2) )
        {
          v8 += 4 * (v9 >> 1) + 4;
          v9 += -1LL - (v9 >> 1);
        }
        else
        {
          v9 >>= 1;
        }
      }
      while ( v9 );
    }
    if ( v8 != this[8].Ptr && *(_QWORD *)v8 == *(_QWORD *)a2 && *((_DWORD *)v8 + 2) == *((_DWORD *)a2 + 2) )
    {
      _InterlockedIncrement(v8 + 3);
    }
    else
    {
      *((_DWORD *)a2 + 3) = 1;
      wil::details_abi::heap_buffer::insert((wil::details_abi::heap_buffer *)&this[7], (char *)v8, a2, 0x10uLL);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v11);
}
