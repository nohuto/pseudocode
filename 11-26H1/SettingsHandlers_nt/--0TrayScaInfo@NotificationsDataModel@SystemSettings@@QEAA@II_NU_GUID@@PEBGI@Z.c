/*
 * XREFs of ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z @ 0x1800C2B24
 * Callers:
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x1800BF0A0 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x180098D38 (--0-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z @ 0x1800C3C1C (-SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z.c)
 */

SystemSettings::NotificationsDataModel::TrayScaInfo *__fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::TrayScaInfo(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        int a2,
        int a3,
        char a4,
        struct _GUID *a5,
        const unsigned __int16 *a6,
        unsigned int a7)
{
  __int128 v11; // xmm0
  unsigned __int64 v12; // rdx
  char v13; // al
  char v14; // dl
  __int64 v16[3]; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-30h] BYREF
  __int128 v18; // [rsp+3Ch] [rbp-2Ch]

  Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(this);
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::TrayScaInfo::`vftable'{for `IInspectable'};
  *((_DWORD *)this + 8) = a2;
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  v11 = (__int128)*a5;
  *((_QWORD *)this + 9) = a6;
  *((_DWORD *)this + 20) = a7;
  v16[2] = (__int64)&v17;
  *((_DWORD *)this + 9) = a3;
  *(_OWORD *)((char *)this + 40) = v11;
  *((_BYTE *)this + 58) = a4;
  *((_QWORD *)this + 8) = 0LL;
  v17 = 2;
  v18 = v11;
  v16[1] = 20LL;
  v16[0] = 4LL;
  v13 = SystemSettings::NotificationsDataModel::TrayScaInfo::SendTrayMessage((unsigned int)a5, v12, (__int64)v16);
  v14 = 1;
  *((_BYTE *)this + 56) = v13 & 1;
  if ( (v13 & 2) != 0 || *((_BYTE *)this + 58) )
    v14 = 0;
  *((_BYTE *)this + 57) = v14;
  return this;
}
