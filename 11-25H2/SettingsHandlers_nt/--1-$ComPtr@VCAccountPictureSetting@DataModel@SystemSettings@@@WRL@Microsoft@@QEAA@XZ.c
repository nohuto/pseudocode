/*
 * XREFs of ??1?$ComPtr@VCAccountPictureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180228A54
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CAccountPictureSetting__::_1_::dtor$0 @ 0x1802E0CDA (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CAccountPictureSetting__--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CAccountPictureSetting>::~ComPtr<SystemSettings::DataModel::CAccountPictureSetting>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(result + 64) + 16LL))(result + 64);
  }
  return result;
}
