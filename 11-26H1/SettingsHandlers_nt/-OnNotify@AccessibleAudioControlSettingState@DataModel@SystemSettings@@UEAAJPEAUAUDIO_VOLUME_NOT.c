/*
 * XREFs of ?OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x180022040
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x180020F1C (-EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEA.c)
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x180021534 (-GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::OnNotify(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this,
        struct AUDIO_VOLUME_NOTIFICATION_DATA *a2)
{
  const char *v4; // r9
  int MainChannelAudioVolume; // eax
  __int64 v6; // r8
  char *v7; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v11; // [rsp+48h] [rbp+20h] BYREF

  try
  {
    SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(this);
    if ( !*((_QWORD *)this + 35) )
      goto LABEL_9;
    MainChannelAudioVolume = SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(this);
    v7 = (char *)this + 16;
    if ( *((_DWORD *)this + 62) == MainChannelAudioVolume )
    {
      v11 = (unsigned int *)&v10;
      if ( !a2->bMuted )
      {
        v10 = 2;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (__int64)v7,
          &v11,
          v6);
        goto LABEL_9;
      }
      v10 = 1;
    }
    else
    {
      *((_DWORD *)this + 62) = MainChannelAudioVolume;
      v10 = 0;
      v11 = (unsigned int *)&v10;
    }
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)v7,
      &v11,
      v6);
LABEL_9:
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x86,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
                           v4);
  }
  return result;
}
