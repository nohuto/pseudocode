/*
 * XREFs of ?SetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800887E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800870C0 (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVolumeSetting::SetValue(
        SystemSettings::DataModel::CNarratorVolumeSetting *this,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rbx
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v7; // r8
  LSTATUS v8; // eax
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2;
  v4 = 1;
  if ( !*((_BYTE *)this + 276) )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorVolumeSetting *))(*(_QWORD *)this + 264LL))(this);
    a2 = pvData;
  }
  if ( *((_DWORD *)this + 68) != (_DWORD)a2 )
  {
    v5 = *((_QWORD *)this + 11);
    IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(this, a2, a3);
    v7 = (const WCHAR *)L"NeuralSpeechVolume";
    if ( !IsCurrentVoiceNeural )
      v7 = L"SpeechVolume";
    v8 = SHSetValueW(*(HKEY *)(v5 + 40), *(LPCWSTR *)(v5 + 48), v7, 4u, &pvData, 4u);
    v4 = v8;
    if ( v8 )
    {
      if ( v8 > 0 )
        return (unsigned __int16)v8 | 0x80070000;
    }
    else
    {
      *((_DWORD *)this + 68) = pvData;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    }
  }
  return v4;
}
