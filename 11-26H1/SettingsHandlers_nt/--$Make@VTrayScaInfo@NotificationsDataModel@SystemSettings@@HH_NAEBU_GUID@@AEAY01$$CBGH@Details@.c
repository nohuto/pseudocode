/*
 * XREFs of ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x1800BF0A0
 * Callers:
 *     ??0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C01D0 (--0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     CreateTrayScaInfo @ 0x1800C2F4C (CreateTrayScaInfo.c)
 *     ??0TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C4944 (--0TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z @ 0x1800C2B24 (--0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
        __int64 *a1,
        unsigned int *a2,
        unsigned int *a3,
        bool *a4,
        struct _GUID *a5,
        unsigned __int16 *a6,
        unsigned int *a7)
{
  void *v11; // rax
  __int64 v12; // rdi
  struct _GUID v14; // [rsp+40h] [rbp-18h] BYREF
  void *v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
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
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v12;
    v15 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v15);
  return a1;
}
