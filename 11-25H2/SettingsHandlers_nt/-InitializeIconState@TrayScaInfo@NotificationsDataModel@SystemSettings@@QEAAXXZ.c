/*
 * XREFs of ?InitializeIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x18011CF08
 * Callers:
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x1801188F0 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z @ 0x18011D36C (-SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::InitializeIconState(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        unsigned __int64 a2)
{
  __int128 v2; // xmm0
  char v4; // al
  char v5; // dl
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+28h] [rbp-40h]
  int v8; // [rsp+2Ch] [rbp-3Ch]
  int *v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+38h] [rbp-30h] BYREF
  __int128 v11; // [rsp+3Ch] [rbp-2Ch]

  v8 = 0;
  v2 = *(_OWORD *)((char *)this + 40);
  v6 = 4LL;
  v7 = 20;
  v11 = v2;
  v10 = 2;
  v9 = &v10;
  v4 = SystemSettings::NotificationsDataModel::TrayScaInfo::SendTrayMessage((unsigned int)this, a2, (__int64)&v6);
  v5 = 1;
  *((_BYTE *)this + 56) = v4 & 1;
  if ( (v4 & 2) != 0 || *((_BYTE *)this + 58) )
    v5 = 0;
  *((_BYTE *)this + 57) = v5;
}
