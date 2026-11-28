/*
 * XREFs of ??R_lambda_de95b1adc520f54a8b36458ca0055cbe_@@QEBA@XZ @ 0x1802DC350
 * Callers:
 *     ??1?$lambda_call@V_lambda_de95b1adc520f54a8b36458ca0055cbe_@@@details@wil@@QEAA@XZ @ 0x1802DAA3C (--1-$lambda_call@V_lambda_de95b1adc520f54a8b36458ca0055cbe_@@@details@wil@@QEAA@XZ.c)
 *     ??R_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@QEBA@XZ @ 0x1802DC1A4 (--R_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@QEBA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094D0C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18012B9A8 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?lock@?$weak_ptr@VCompositionDevice@@@std@@QEBA?AV?$shared_ptr@VCompositionDevice@@@2@XZ @ 0x1801C9570 (-lock@-$weak_ptr@VCompositionDevice@@@std@@QEBA-AV-$shared_ptr@VCompositionDevice@@@2@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall _lambda_de95b1adc520f54a8b36458ca0055cbe_::operator()(__int64 *a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v4; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v5; // [rsp+30h] [rbp-18h]

  std::weak_ptr<CompositionDevice>::lock(*a1, &v4);
  v1 = v4;
  if ( v4 )
  {
    wil::AcquireSRWLockExclusive(&v3, v4 + 9);
    if ( LODWORD(v1[18].Ptr)-- == 1 )
    {
      HIDWORD(v1[18].Ptr) = 1;
      WakeByAddressAll((char *)&v1[18].Ptr + 4);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v3);
  }
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
}
