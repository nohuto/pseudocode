/*
 * XREFs of ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x180188D90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800E4850 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800E6244 (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800E6738 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z @ 0x18017D668 (-IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180188FF8 (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18020E454 (--$open_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020E524 (--1-$com_ptr_t@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802DAC68 (--1-$test_data_control@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::FilterByCondition(CDefView *this, struct IFilterCondition *a2)
{
  struct IFilterCondition *v2; // r14
  CDefView *v3; // rsi
  unsigned int v4; // r15d
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  int (__fastcall *v7)(struct IFilterCondition *, _QWORD, void **); // rbx
  void **v8; // r8
  volatile signed __int32 *v9; // r15
  volatile signed __int32 *v10; // rcx
  volatile signed __int32 *v11; // rbx
  unsigned __int64 v12; // r8
  const char *v13; // r9
  int v14; // eax
  volatile signed __int32 *v16; // [rsp+20h] [rbp-88h] BYREF
  struct IFilterCondition *v17; // [rsp+28h] [rbp-80h]
  CDefView *v18; // [rsp+30h] [rbp-78h]
  volatile signed __int32 *v19; // [rsp+38h] [rbp-70h] BYREF
  char v20[8]; // [rsp+40h] [rbp-68h] BYREF
  char v21[48]; // [rsp+48h] [rbp-60h] BYREF
  volatile signed __int32 *v22; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = a2;
  v3 = this;
  v18 = this;
  v17 = a2;
  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>>(v20);
  v4 = 0;
  if ( v2 || (unsigned int)IItemFilter_HasFilter(*((struct IItemFilter **)v3 + 126), 4LL) )
  {
    if ( (unsigned __int8)tip2::details::shared_data<1,0,0>::is_running(v22 + 2) )
    {
      if ( v2 )
      {
        v19 = 0LL;
        v7 = *(int (__fastcall **)(struct IFilterCondition *, _QWORD, void **))(*(_QWORD *)v2 + 64LL);
        v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v19);
        if ( v7(v2, 0LL, v8) >= 0 )
        {
          v9 = v19;
          v10 = v22;
          v16 = v22;
          v11 = v22;
          if ( v22 )
            _InterlockedIncrement(v22 + 78);
          tip2::details::shared_data<1,0,0>::begin_update((__int64)(v10 + 2));
          v12 = -1LL;
          do
            ++v12;
          while ( *((_WORD *)v9 + v12) );
          try
          {
            std::wstring::assign((char *)v11 + 280, (const void *)v9, v12);
            tip2::test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>::~test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>(&v16);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x39E9,
              (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
              v13);
            v2 = v17;
            v3 = v18;
          }
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v19);
      }
      else
      {
        v6 = v22;
        v19 = v22;
        if ( v22 )
          _InterlockedIncrement(v22 + 78);
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v6 + 2));
        *((_BYTE *)v6 + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>::~test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>(&v19);
      }
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, struct IFilterCondition *))(**((_QWORD **)v3 + 126) + 88LL))(
            *((_QWORD *)v3 + 126),
            v2);
    v4 = v14;
    if ( v14 >= 0 )
    {
      if ( !*((_DWORD *)v3 + 238) )
      {
        *((_DWORD *)v3 + 228) = 1;
        *((_DWORD *)v3 + 232) |= 6u;
        SetTimer(*((HWND *)v3 + 85), 5uLL, 0x32u, 0LL);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x39EF,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v14);
    }
  }
  else if ( (unsigned __int8)tip2::details::shared_data<1,0,0>::is_running(v22 + 2) )
  {
    v5 = v22;
    v19 = v22;
    if ( v22 )
      _InterlockedIncrement(v22 + 78);
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v5 + 2));
    *((_BYTE *)v5 + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>::~test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>(&v19);
  }
  if ( (unsigned __int8)tip2::details::shared_data<1,0,0>::is_running(v22 + 2) )
    tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v22 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>(&v22);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v21);
  return v4;
}
