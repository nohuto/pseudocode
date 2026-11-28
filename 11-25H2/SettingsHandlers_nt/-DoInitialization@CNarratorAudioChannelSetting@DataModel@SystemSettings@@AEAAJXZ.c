/*
 * XREFs of ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E24FC
 * Callers:
 *     ?GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E3400 (-GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E3BE0 (-GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800E59C0 (-SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E7AA0 (-get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A000C (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ??$Make@UCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@PEAV234@@Details@WRL@Microsoft@@YA?AV?$ComPtr@UCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@@12@$$QEAPEAVCNarratorAudioChannelSetting@DataModel@SystemSettings@@@Z @ 0x1800DE834 (--$Make@UCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@PEAV234@@D.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v5; // al
  __int64 **v6; // rax
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rcx
  HRESULT Instance; // eax
  int v11; // eax
  __int64 result; // rax
  int ppv; // [rsp+20h] [rbp-28h]
  char v14; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 *v16; // [rsp+50h] [rbp+8h] BYREF
  void *v17; // [rsp+58h] [rbp+10h] BYREF

  try
  {
    v5 = *((_BYTE *)this + 264);
    *((_BYTE *)this + 264) = 1;
    if ( !v5 )
    {
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
        *(char **)(*((_QWORD *)this + 11) + 24LL),
        ((unsigned __int64)this + 216) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
      v17 = this;
      v6 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient,SystemSettings::DataModel::CNarratorAudioChannelSetting *>(
             &v16,
             &v17);
      v7 = 0LL;
      if ( &v14 != (char *)v6 )
      {
        v7 = *v6;
        *v6 = 0LL;
      }
      v8 = *((_QWORD *)this + 32);
      *((_QWORD *)this + 32) = v7;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      v9 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
      Instance = CoCreateInstance(
                   &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                   0LL,
                   0x17u,
                   &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                   (LPVOID *)this + 31);
      if ( Instance < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1026LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)(unsigned int)Instance,
          ppv);
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 31) + 48LL))(
              *((_QWORD *)this + 31),
              *((_QWORD *)this + 32));
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1027LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)(unsigned int)v11,
          ppv);
      (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorAudioChannelSetting *, SystemSettings::DataModel::CNarratorAudioChannelSetting *))(*(_QWORD *)this + 288LL))(
        this,
        this);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x40D,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           a4);
  }
  return result;
}
