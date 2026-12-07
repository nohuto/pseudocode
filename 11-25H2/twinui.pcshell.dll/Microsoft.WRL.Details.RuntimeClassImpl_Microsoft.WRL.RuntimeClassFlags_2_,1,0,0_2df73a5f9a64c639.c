/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellPositionerCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 * Callers:
 *     ??$PerformCallbackOnView@V_lambda_1f0bee7b591eec396a7438297aca16b6_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@$$QEAV_lambda_1f0bee7b591eec396a7438297aca16b6_@@@Z
 *     ??1?$ComPtr@V?$ShellPositionerCallback@V_lambda_1f0bee7b591eec396a7438297aca16b6_@@@Details@ShellPositionerHelpers@@@WRL@Microsoft@@QEAA@XZ
 *     ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z
 *     ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellPositionerCallback@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ
 *     Microsoft::WRL::ComPtr_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_3244086198da98ac0fb1ddcbac704197_____::_ComPtr_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_3244086198da98ac0fb1ddcbac704197_____
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_0897d79458d75a71d6dbc9365df3a548_____lambda_0897d79458d75a71d6dbc9365df3a548___
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_107ada97ff1c8014cd1cbc74ca9b56fe_____lambda_107ada97ff1c8014cd1cbc74ca9b56fe___
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_1b91a7a6515db6d6d798acc687776bab_____lambda_1b91a7a6515db6d6d798acc687776bab___
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_1d00f12315efdac3c7fe20551257e9a0_____lambda_1d00f12315efdac3c7fe20551257e9a0___
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_2b23a0664410194b06926212d84c9639_____lambda_2b23a0664410194b06926212d84c9639___
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_4cc743d1a7d2ab9cdba1fde245759aa2_____lambda_4cc743d1a7d2ab9cdba1fde245759aa2___
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_c635bd783307bcf0e25e296e83041be5_____lambda_c635bd783307bcf0e25e296e83041be5___
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_0897d79458d75a71d6dbc9365df3a548___
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_107ada97ff1c8014cd1cbc74ca9b56fe___
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_1b91a7a6515db6d6d798acc687776bab___
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_1d00f12315efdac3c7fe20551257e9a0___
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_2b23a0664410194b06926212d84c9639___
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_3244086198da98ac0fb1ddcbac704197___
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_c635bd783307bcf0e25e296e83041be5___
 * Callees:
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::_scalar_deleting_destructor_
 *     CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::_scalar_deleting_destructor_
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Release(
        volatile signed __int32 *a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  unsigned int v3; // ebx
  void (__fastcall *v4)(volatile signed __int32 *, __int64, __int64, __int64); // rax
  __int64 (*v5)(); // rax

  v1 = 0x7FFFFFFFLL;
  do
  {
    v2 = *((unsigned int *)a1 + 11);
  }
  while ( (_DWORD)v2 != 0x7FFFFFFF && (_DWORD)v2 != _InterlockedCompareExchange(a1 + 11, v2 - 1, v2) );
  v3 = v2 - 1;
  if ( (_DWORD)v2 == 1 )
  {
    if ( a1 )
    {
      v4 = *(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64))(*(_QWORD *)a1 + 32LL);
      if ( (char *)v4 == (char *)CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::_scalar_deleting_destructor_ )
      {
        CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::_scalar_deleting_destructor_(a1, 1);
      }
      else if ( (char *)v4 == (char *)CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::_scalar_deleting_destructor_ )
      {
        CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::_scalar_deleting_destructor_(
          (volatile signed __int32 **)a1,
          1);
      }
      else
      {
        v4(a1, 1LL, v2, 0x7FFFFFFFLL);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v5 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( v5 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount )
      {
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount();
      }
      else
      {
        ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *, __int64 (*)(), __int64, __int64))v5)(
          Microsoft::WRL::Details::ModuleBase::module_,
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount,
          v2,
          v1);
      }
    }
  }
  return v3;
}
