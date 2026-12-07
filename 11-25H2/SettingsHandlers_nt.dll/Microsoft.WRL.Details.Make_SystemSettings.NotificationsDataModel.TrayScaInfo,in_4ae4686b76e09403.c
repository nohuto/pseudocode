/*
 * XREFs of ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z
 * Callers:
 *     ??0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ
 *     ??0TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ
 *     CreateTrayScaInfo
 * Callees:
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InitializeIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
        _QWORD *a1,
        int *a2,
        int *a3,
        char *a4,
        __int128 *a5,
        __int64 a6,
        int *a7)
{
  _QWORD *v11; // rax
  _QWORD *v12; // r14
  int v13; // ebp
  char v14; // si
  int v15; // edi
  int v16; // ebx
  __int128 v17; // xmm6
  __int64 v18; // rdx
  void *v20; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  v20 = v11;
  if ( v11 )
  {
    v13 = *a7;
    v14 = *a4;
    v15 = *a3;
    v16 = *a2;
    v17 = *a5;
    Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(v11);
    *v12 = &SystemSettings::NotificationsDataModel::TrayScaInfo::`vftable'{for `IInspectable'};
    v12[1] = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    *((_DWORD *)v12 + 8) = v16;
    *((_DWORD *)v12 + 9) = v15;
    *(_OWORD *)(v12 + 5) = v17;
    *((_BYTE *)v12 + 58) = v14;
    v12[8] = 0LL;
    v12[9] = a6;
    *((_DWORD *)v12 + 20) = v13;
    SystemSettings::NotificationsDataModel::TrayScaInfo::InitializeIconState(
      (SystemSettings::NotificationsDataModel::TrayScaInfo *)v12,
      v18);
    if ( *a1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v12;
    v20 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v20);
  return a1;
}
