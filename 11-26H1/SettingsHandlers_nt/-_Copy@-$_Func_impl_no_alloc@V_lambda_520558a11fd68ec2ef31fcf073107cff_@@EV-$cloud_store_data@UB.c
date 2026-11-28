/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_520558a11fd68ec2ef31fcf073107cff_@@EV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@std@@EEBAPEAV?$_Func_base@EV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@2@PEAX@Z @ 0x18005F900
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x180058778 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@s.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@1@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@Z@QEAA@XZ @ 0x18005ACA4 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_520558a11fd68ec2ef31fcf073107cff_,unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_Copy(
        __int64 a1)
{
  _QWORD *v2; // rdi
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0x48uLL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_520558a11fd68ec2ef31fcf073107cff_,unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::`vftable';
  std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(
    (__int64)(v2 + 1),
    a1 + 8);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_d368c3a8c8f957d4202133a95485b28f_,unsigned char,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>,_lambda_d368c3a8c8f957d4202133a95485b28f_ const &>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
