/*
 * XREFs of ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x1804D2BF8
 * Callers:
 *     ??R_lambda_26d0805c9962c260b7c7cca4d241a8f1_@@QEBAJXZ @ 0x1804D08F0 (--R_lambda_26d0805c9962c260b7c7cca4d241a8f1_@@QEBAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F2410 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@details@wil@@Q.c)
 *     ??R?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@QEBAJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z @ 0x1804D0B0C (--R-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@.c)
 *     ?IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z @ 0x1804D24B4 (-IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804D28F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@.c)
 *     ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z @ 0x1804D30AC (-_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CAutoDestItemsList::_AddDestinationList(
        CAutoDestItemsList *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v8; // r8
  __int64 v9; // rax
  int v10; // ebx
  int v11; // eax
  unsigned int i; // r14d
  char IsEnabled; // al
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, GUID *, struct IShellItem **); // rsi
  struct IShellItem *v16; // rcx
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // eax
  wil::details::in1diag3 *v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  __int64 *v25; // rcx
  struct IShellItem *v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  wil::details::in1diag3 *v29; // rcx
  __int64 v30; // rdx
  int v31; // eax
  __int64 *v32; // rcx
  __int64 v34; // [rsp+40h] [rbp-49h] BYREF
  char v35; // [rsp+48h] [rbp-41h] BYREF
  _BYTE v36[7]; // [rsp+49h] [rbp-40h] BYREF
  struct IShellItem *v37; // [rsp+50h] [rbp-39h] BYREF
  float v38; // [rsp+58h] [rbp-31h] BYREF
  __int64 *v39; // [rsp+60h] [rbp-29h] BYREF
  __int64 v40; // [rsp+68h] [rbp-21h] BYREF
  unsigned int v41; // [rsp+70h] [rbp-19h] BYREF
  struct IPropertyStore *v42; // [rsp+78h] [rbp-11h] BYREF
  struct IPropertyStore *v43; // [rsp+80h] [rbp-9h] BYREF
  struct _FILETIME v44; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v8 = *((unsigned int *)this + 15);
  if ( (unsigned int)((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 5) < (unsigned int)v8 )
  {
    v9 = *(_QWORD *)a2;
    v40 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, GUID *, __int64 *))(v9 + 40))(
            a2,
            a3,
            v8,
            0LL,
            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
            &v40);
    if ( v10 < 0 )
    {
LABEL_49:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v40);
      return (unsigned int)v10;
    }
    v41 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v40 + 24LL))(v40, &v41);
    if ( v11 < 0 )
    {
      v10 = v11;
      goto LABEL_49;
    }
    v35 = 0;
    v36[0] = 0;
    v34 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v39 = 0LL;
    (**(void (__fastcall ***)(__int64, GUID *, __int64 **))a2)(a2, &GUID_2eeb24eb_e2ec_4e8d_beb6_c4183dc9cac8, &v39);
    for ( i = 0; ; ++i )
    {
      if ( i >= v41 || v35 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v34);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v40);
        return 0LL;
      }
      v37 = 0LL;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedBackend>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FE_SharedBackend>::GetImpl'::`2'::impl);
      v14 = v40;
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v40 + 32LL);
      if ( IsEnabled )
      {
        v16 = v37;
        v37 = 0LL;
        if ( v16 )
          ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
        v17 = v15(v14, i, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v37);
        v18 = retaddr;
        if ( v17 < 0 )
        {
          v19 = 322LL;
LABEL_31:
          wil::details::in1diag3::_Log_Hr(
            v18,
            (void *)v19,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
            (const char *)(unsigned int)v17);
          goto LABEL_45;
        }
        if ( (int)wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::operator()(
                    a4,
                    (__int64)v37,
                    a3,
                    (__int64)v39,
                    (__int64)this + 40,
                    (__int64)v36,
                    (__int64)&v35) >= 0
          && !v35
          && !v36[0] )
        {
          v42 = 0LL;
          if ( !v39 )
          {
            v10 = -2147467262;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x147,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)0x80004002LL);
            v32 = (__int64 *)&v42;
LABEL_48:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v32);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v34);
            goto LABEL_49;
          }
          v20 = *v39;
          v42 = 0LL;
          v21 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, struct IPropertyStore **))(v20 + 24))(
                  v39,
                  v37,
                  &v42);
          v22 = retaddr;
          if ( v21 < 0 )
          {
            v23 = 328LL;
            goto LABEL_25;
          }
          v38 = 0.0;
          v44 = 0LL;
          v24 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, float *, struct _FILETIME *))(*(_QWORD *)a2 + 88LL))(
                  a2,
                  v37,
                  &v38,
                  &v44);
          if ( v24 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x14E,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)(unsigned int)v24);
          v21 = CAutoDestItemsList::_AddItemToDestItemCollectionEx(this, v37, v42, v38, v44);
          v22 = retaddr;
          if ( v21 < 0 )
          {
            v23 = 336LL;
LABEL_25:
            wil::details::in1diag3::_Log_Hr(
              v22,
              (void *)v23,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)(unsigned int)v21);
          }
          v25 = (__int64 *)&v42;
          goto LABEL_44;
        }
      }
      else
      {
        v26 = v37;
        v37 = 0LL;
        if ( v26 )
          ((void (__fastcall *)(struct IShellItem *))v26->lpVtbl->Release)(v26);
        v17 = v15(v14, i, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v37);
        v18 = retaddr;
        if ( v17 < 0 )
        {
          v19 = 344LL;
          goto LABEL_31;
        }
        if ( !CAutoDestItemsList::IsDuplicateItem(this, v37)
          && (int)wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::operator()(
                    a4,
                    (__int64)v37,
                    a3,
                    (__int64)v39,
                    (__int64)this + 40,
                    (__int64)v36,
                    (__int64)&v35) >= 0
          && !v35 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::GetImpl'::`2'::impl,
            1u);
          v43 = 0LL;
          if ( !v39 )
          {
            v10 = -2147467262;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x15F,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)0x80004002LL);
            v32 = (__int64 *)&v43;
            goto LABEL_48;
          }
          v27 = *v39;
          v43 = 0LL;
          v28 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, struct IPropertyStore **))(v27 + 24))(
                  v39,
                  v37,
                  &v43);
          v29 = retaddr;
          if ( v28 < 0 )
          {
            v30 = 352LL;
            goto LABEL_42;
          }
          v38 = 0.0;
          v44 = 0LL;
          v31 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, float *, struct _FILETIME *))(*(_QWORD *)a2 + 88LL))(
                  a2,
                  v37,
                  &v38,
                  &v44);
          if ( v31 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x166,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)(unsigned int)v31);
          v28 = CAutoDestItemsList::_AddItemToDestItemCollectionEx(this, v37, v43, v38, v44);
          v29 = retaddr;
          if ( v28 < 0 )
          {
            v30 = 360LL;
LABEL_42:
            wil::details::in1diag3::_Log_Hr(
              v29,
              (void *)v30,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)(unsigned int)v28);
          }
          v25 = (__int64 *)&v43;
LABEL_44:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v25);
        }
      }
LABEL_45:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
    }
  }
  return 0LL;
}
