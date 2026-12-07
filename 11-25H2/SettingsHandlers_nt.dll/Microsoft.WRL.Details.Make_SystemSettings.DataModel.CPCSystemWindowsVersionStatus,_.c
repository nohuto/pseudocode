/*
 * XREFs of ??$Make@VCPCSystemWindowsVersionStatus@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemWindowsVersionStatus@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CPCSystemWindowsVersionStatus **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemWindowsVersionStatus,>(
        SystemSettings::DataModel::CPCSystemWindowsVersionStatus **a1)
{
  SystemSettings::DataModel::CPCSystemWindowsVersionStatus *v2; // rax
  SystemSettings::DataModel::CPCSystemWindowsVersionStatus *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemWindowsVersionStatus *)operator new(
                                                                     240LL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemWindowsVersionStatus::CPCSystemWindowsVersionStatus(v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CPCSystemWindowsVersionStatus *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
  }
  return a1;
}
