/*
 * XREFs of ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z
 * Callers:
 *     ??0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ
 *     ??0TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ
 *     CreateTrayScaInfo
 * Callees:
 *     ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
SystemSettings::NotificationsDataModel::TrayScaInfo **__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
        SystemSettings::NotificationsDataModel::TrayScaInfo **a1,
        int *a2,
        int *a3,
        char *a4,
        struct _GUID *a5,
        unsigned __int16 *a6,
        unsigned int *a7)
{
  void *v11; // rax
  SystemSettings::NotificationsDataModel::TrayScaInfo *v12; // rdi
  struct _GUID v14; // [rsp+40h] [rbp-18h] BYREF
  void *v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v11;
  if ( v11 )
  {
    v14 = *a5;
    v12 = SystemSettings::NotificationsDataModel::TrayScaInfo::TrayScaInfo(
            (SystemSettings::NotificationsDataModel::TrayScaInfo *)v11,
            *a2,
            *a3,
            *a4,
            &v14,
            a6,
            *a7);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::TrayScaInfo *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v12;
    v15 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v15);
  return a1;
}
