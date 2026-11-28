/*
 * XREFs of ?SetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800E62C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800E4B3C (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVolumeSetting::SetValue(
        SystemSettings::DataModel::CNarratorVolumeSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rbx
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v8; // r8
  LSTATUS v9; // eax
  unsigned int v10; // r8d
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2;
  v5 = 1;
  if ( !*((_BYTE *)this + 276) )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorVolumeSetting *))(*(_QWORD *)this + 264LL))(this);
    a2 = pvData;
  }
  if ( *((_DWORD *)this + 68) != (_DWORD)a2 )
  {
    v6 = *((_QWORD *)this + 11);
    IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(this, a2, a3, a4);
    v8 = (const WCHAR *)L"NeuralSpeechVolume";
    if ( !IsCurrentVoiceNeural )
      v8 = L"SpeechVolume";
    v9 = SHSetValueW(*(HKEY *)(v6 + 40), *(LPCWSTR *)(v6 + 48), v8, 4u, &pvData, 4u);
    v5 = v9;
    if ( v9 )
    {
      if ( v9 > 0 )
        return (unsigned __int16)v9 | 0x80070000;
    }
    else
    {
      *((_DWORD *)this + 68) = pvData;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v10);
    }
  }
  return v5;
}
