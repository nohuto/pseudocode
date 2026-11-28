/*
 * XREFs of ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z @ 0x18051F168
 * Callers:
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1800DD218 (-_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x180087384 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180136414 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180138938 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1801928E0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@?$weak_ptr@VCompositionDevice@@@std@@QEBA?AV?$shared_ptr@VCompositionDevice@@@2@XZ @ 0x1801C9570 (-lock@-$weak_ptr@VCompositionDevice@@@std@@QEBA-AV-$shared_ptr@VCompositionDevice@@@2@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DeviceRemoved@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@3@@Z @ 0x1804FA4DC (-DeviceRemoved@-$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Inte.c)
 *     winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs_::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___ @ 0x18051E964 (winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Composition--Internal--SharedD3DDev.c)
 *     ??$_Emplace_reallocate@V?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@$$QEAV21@@Z @ 0x18051EB50 (--$_Emplace_reallocate@V-$weak_ptr@VCompositionDevice@@@std@@@-$vector@V-$weak_ptr@VCompositionD.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Composition::_AddNewDevice(__int64 *a1, __int64 a2, __int64 ***a3)
{
  __int64 v6; // rsi
  __int64 v7; // r13
  _QWORD *v8; // r14
  __int64 v9; // rcx
  int v10; // eax
  __int64 **v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rax
  __int64 **v16; // rcx
  volatile signed __int32 *v17; // r8
  __int64 ***v18; // rdx
  std::_Ref_count_base *v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-69h] BYREF
  _RTL_CRITICAL_SECTION *v22; // [rsp+28h] [rbp-61h] BYREF
  std::_Ref_count_base *v23[2]; // [rsp+30h] [rbp-59h] BYREF
  int v24; // [rsp+44h] [rbp-45h] BYREF
  _QWORD v25[2]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v26; // [rsp+58h] [rbp-31h] BYREF
  int v27; // [rsp+60h] [rbp-29h] BYREF
  __int128 v28; // [rsp+68h] [rbp-21h]
  __int128 v29; // [rsp+78h] [rbp-11h]
  char v30[8]; // [rsp+88h] [rbp-1h] BYREF
  _QWORD *v31; // [rsp+90h] [rbp+7h] BYREF
  std::_Ref_count_base *v32; // [rsp+98h] [rbp+Fh]

  v22 = (_RTL_CRITICAL_SECTION *)a2;
  wil::EnterCriticalSection(&v22, (_RTL_CRITICAL_SECTION *)(a1 + 3));
  v6 = a1[10];
  v7 = a1[11];
  while ( v6 != v7 )
  {
    std::weak_ptr<CompositionDevice>::lock(v6, &v31);
    v8 = v31;
    if ( v31 )
    {
      if ( (__int64 *)*v31 == **a3 )
      {
        v30[0] = 0;
        v9 = v31[4];
        v27 = 0;
        v28 = 0LL;
        v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 48LL))(v9, v30);
        winrt::check_hresult(&v24, v10, (__int64)&v27);
        if ( v30[0] )
        {
          *(_QWORD *)a2 = v8;
          *(_QWORD *)(a2 + 8) = v32;
          goto LABEL_22;
        }
      }
    }
    if ( v32 )
      std::_Ref_count_base::_Decref(v32);
    v6 += 16LL;
  }
  v11 = *a3;
  v12 = a1[1];
  v13 = 0LL;
  v14 = 0LL;
  if ( v12 )
  {
    v13 = *a1;
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 12));
    v14 = v12;
  }
  v25[0] = v13;
  v25[1] = v14;
  v29 = 0LL;
  winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs_::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___(
    &v21,
    v25);
  winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::DeviceRemoved(
    v11 + 4,
    &v26,
    &v21);
  if ( v21 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v21);
  *(_OWORD *)v23 = 0LL;
  v15 = (volatile signed __int32 *)a3[1];
  v16 = 0LL;
  v17 = 0LL;
  if ( v15 )
  {
    v16 = *a3;
    v23[0] = (std::_Ref_count_base *)*a3;
    v23[1] = (std::_Ref_count_base *)v15;
    _InterlockedIncrement(v15 + 3);
    v17 = v15;
  }
  v18 = (__int64 ***)a1[11];
  if ( v18 == (__int64 ***)a1[12] )
  {
    std::vector<std::weak_ptr<CompositionDevice>>::_Emplace_reallocate<std::weak_ptr<CompositionDevice>>(
      a1 + 10,
      (__int64)v18,
      v23);
    v19 = v23[1];
  }
  else
  {
    *v18 = v16;
    v18[1] = (__int64 **)v17;
    v19 = 0LL;
    a1[11] += 16LL;
  }
  if ( v19 )
    std::_Ref_count_base::_Decwref(v19);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)a2, a3);
LABEL_22:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v22);
  return a2;
}
