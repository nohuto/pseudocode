/*
 * XREFs of ?_RemoveInvalidDevices@Composition@@IEAAXXZ @ 0x18051F5C4
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke @ 0x18051F060 (winrt--impl--delegate_winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Composition--.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180136414 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180138938 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?lock@?$weak_ptr@VCompositionDevice@@@std@@QEBA?AV?$shared_ptr@VCompositionDevice@@@2@XZ @ 0x1801C9570 (-lock@-$weak_ptr@VCompositionDevice@@@std@@QEBA-AV-$shared_ptr@VCompositionDevice@@@2@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z @ 0x18051EA18 (--$_Destroy_range@V-$allocator@V-$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV-$weak_p.c)
 *     ??$_Emplace_reallocate@AEBV?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@AEBV21@@Z @ 0x18051EA58 (--$_Emplace_reallocate@AEBV-$weak_ptr@VCompositionDevice@@@std@@@-$vector@V-$weak_ptr@VCompositi.c)
 *     ??0?$weak_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x18051ECBC (--0-$weak_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Composition::_RemoveInvalidDevices(Composition *this)
{
  char *v1; // r14
  char *v2; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // r15
  char *v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  void *v8; // rsi
  char *v9; // rax
  char *v10; // rax
  int v11; // [rsp+20h] [rbp-60h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+28h] [rbp-58h] BYREF
  int v13; // [rsp+30h] [rbp-50h] BYREF
  __int128 v14; // [rsp+38h] [rbp-48h]
  char v15[8]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v16; // [rsp+50h] [rbp-30h] BYREF
  char *v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  std::_Ref_count_base *v19; // [rsp+70h] [rbp-10h]

  v1 = (char *)this + 80;
  v16 = 0LL;
  v2 = 0LL;
  v17 = 0LL;
  wil::EnterCriticalSection(&v12, (_RTL_CRITICAL_SECTION *)((char *)this + 24));
  v3 = *(_QWORD **)v1;
  v4 = (_QWORD *)*((_QWORD *)v1 + 1);
  v5 = (char *)*((_QWORD *)&v16 + 1);
  while ( v3 != v4 )
  {
    std::weak_ptr<CompositionDevice>::lock((__int64)v3, &v18);
    if ( v18 )
    {
      v15[0] = 0;
      v6 = *(_QWORD *)(v18 + 32);
      v13 = 0;
      v14 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 48LL))(v6, v15);
      winrt::check_hresult(&v11, v7, (__int64)&v13);
      if ( v15[0] )
      {
        if ( v5 == v2 )
        {
          std::vector<std::weak_ptr<CompositionDevice>>::_Emplace_reallocate<std::weak_ptr<CompositionDevice> const &>(
            (__int64 *)&v16,
            (__int64)v5,
            (__int64)v3);
          v2 = v17;
          v5 = (char *)*((_QWORD *)&v16 + 1);
        }
        else
        {
          std::weak_ptr<CompositionDevice>::weak_ptr<CompositionDevice>(v5, v3);
          v5 += 16;
          *((_QWORD *)&v16 + 1) = v5;
        }
      }
    }
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    v3 += 2;
  }
  if ( v1 == (char *)&v16 )
  {
    v8 = (void *)v16;
  }
  else
  {
    v8 = *(void **)v1;
    *(_QWORD *)v1 = v16;
    v9 = (char *)*((_QWORD *)v1 + 1);
    *((_QWORD *)v1 + 1) = v5;
    v5 = v9;
    v10 = (char *)*((_QWORD *)v1 + 2);
    *((_QWORD *)v1 + 2) = v2;
    v2 = v10;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v12);
  if ( v8 )
  {
    std::_Destroy_range<std::allocator<std::weak_ptr<CompositionDevice>>>((__int64)v8, (__int64)v5);
    std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)((v2 - (_BYTE *)v8) & 0xFFFFFFFFFFFFFFF0uLL));
  }
}
