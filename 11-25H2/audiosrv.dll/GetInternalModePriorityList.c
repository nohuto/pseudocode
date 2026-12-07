/*
 * XREFs of ?GetInternalModePriorityList@@YAPEBUModeList@@W4SYSTEM_AUDIO_STREAM_TYPE@@KPEAVCEndpointCharacteristics@@H@Z
 * Callers:
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Create_SpatialAudioDevicePropertyReader
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetInternalModePriorityList(int a1, int a2, __int64 a3, int a4)
{
  int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  bool v9; // cf
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 )
  {
    if ( a1 != 1 )
    {
      return 0LL;
    }
    if ( a2 == 18 )
    {
      v8 = (unsigned __int64)&unk_180171298;
    }
    else
    {
      if ( a2 != 3 )
      {
        return 0LL;
      }
      v8 = (unsigned __int64)&unk_18017BE10;
    }
    v9 = a4 != 0;
    return v8 & -(__int64)v9;
  }
  if ( dword_180189890[a2] )
  {
    v5 = 0;
    v11[0] = 0LL;
    v12 = 0;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v11);
    if ( (int)Create_SpatialAudioDevicePropertyReader(0LL, *(struct IPropertyStore **)(a3 + 72), v11, v6) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11[0] + 184LL))(v11[0], &v12) >= 0 )
    {
      v5 = v12;
    }
    v7 = v11[0];
    if ( v11[0] )
    {
      v11[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = (unsigned __int64)&unk_180170EB0;
    v9 = v5 != 0;
    return v8 & -(__int64)v9;
  }
  return 0LL;
}
