/*
 * XREFs of ?_GetExistingDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z @ 0x18050F09C
 * Callers:
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18011AD9C (-GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VCompositionDevice@@@std.c)
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18050EAE4 (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013E4F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180140A18 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?lock@?$weak_ptr@VCompositionDevice@@@std@@QEBA?AV?$shared_ptr@VCompositionDevice@@@2@XZ @ 0x1801CF520 (-lock@-$weak_ptr@VCompositionDevice@@@std@@QEBA-AV-$shared_ptr@VCompositionDevice@@@2@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

_QWORD *__fastcall Composition::_GetExistingDevice(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbp
  __int64 v7; // rdi
  _QWORD *v8; // r10
  _RTL_CRITICAL_SECTION *v10; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v11; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-28h]

  wil::EnterCriticalSection(&v10, (_RTL_CRITICAL_SECTION *)(a1 + 24));
  v6 = *(_QWORD *)(a1 + 80);
  v7 = *(_QWORD *)(a1 + 88);
  while ( v6 != v7 )
  {
    std::weak_ptr<CompositionDevice>::lock(v6, &v11);
    v8 = v11;
    if ( v11 && *v11 == a3 )
    {
      a2[1] = v12;
      *a2 = v8;
      goto LABEL_10;
    }
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    v6 += 16LL;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v10);
  return a2;
}
