/*
 * XREFs of ??$CopyTo@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@AgileRef@WRL@Microsoft@@QEBAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x18022729C
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z @ 0x1802BAF50 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::AgileRef::CopyTo<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  *a2 = 0LL;
  v3 = *a1;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD *))(*(_QWORD *)v3 + 24LL))(
             v3,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a2);
  return result;
}
