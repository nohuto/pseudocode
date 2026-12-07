/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     ??1CAudioSession@@MEAA@XZ
 *     ??1CSid@ATL@@UEAA@XZ
 *     ??1DefaultChangedContext@@QEAA@XZ
 *     ??1DeviceStateChangedContext@CMonitorManager@@QEAA@XZ
 *     ??1PropertyChangedContext@@QEAA@XZ
 *     ??_ECOnDeviceStateChangedWorkItem@@UEAAPEAXI@Z
 *     ??_GCOnDeviceWorkItem@@UEAAPEAXI@Z
 *     ?FreeNode@?$CAtlMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@U_ResourceValue@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@V?$CElementTraits@U_ResourceValue@@@2@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?GetADGProcessSD@CAudioDGProcess@@CAJPEAPEAX@Z
 *     ?GetId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 *     ?LoadSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 *     ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 *     ?RemoveAll@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ
 *     _ATL::CSid::CSid_::_1_::dtor$0
 *     _ATL::CSid::CSid_::_1_::dtor$0_0
 *     _ATL::CSid::CSid_::_1_::dtor$1
 *     _ATL::CSid::CSid_::_1_::dtor$1_0
 *     _ATL::CSid::CSid_::_1_::dtor$2
 *     _ATL::CSid::CSid_::_1_::dtor$2_0
 *     _ATL::CSid::CSid_::_1_::dtor$3
 *     _ATL::CSid::CSid_::_1_::dtor$3_0
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0
 *     _CAppAudioSessionId::Initialize_::_1_::dtor$0
 *     _CAppAudioSessionId::Initialize_::_1_::dtor$3
 *     _CAppAudioSessionId::Initialize_::_1_::dtor$4
 *     _CAppAudioSessionId::Initialize_::_1_::dtor$5
 *     _CAppInstanceId::Initialize_::_1_::dtor$4
 *     _CAppInstanceId::Initialize_::_1_::dtor$5
 *     _CAudioSession::ParseStreamSwitchId_::_1_::dtor$1
 *     _CAudioSession::ParseStreamSwitchId_::_1_::dtor$9
 *     _CAudioSessionInstanceId::CalculateStaticId_::_1_::dtor$1
 *     _CAudioSessionInstanceId::CAudioSessionInstanceId_::_1_::dtor$4
 *     _CAudioSessionInstanceId::CAudioSessionInstanceId_::_1_::dtor$5
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$0
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$1
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$5
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$6
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$7
 *     _CAudioSessionInstanceId::ToPersistedString_::_1_::dtor$1
 *     _CAudioSessionInstanceId::ToStreamSwitchString_::_1_::dtor$0
 *     _CAudioSessionInstanceId::ToStreamSwitchString_::_1_::dtor$1
 *     _CAudioSessionManager::OnSessionStateChanged_::_1_::dtor$18
 *     _COnDeviceWorkItem::COnDeviceWorkItem_::_1_::dtor$0
 *     _CVADServer::InitializePolicy_::_1_::dtor$0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  volatile signed __int32 *v1; // rdx
  signed __int32 v2; // eax
  bool v3; // cc
  __int64 result; // rax

  v1 = (volatile signed __int32 *)(*a1 - 24LL);
  v2 = _InterlockedExchangeAdd(v1 + 4, 0xFFFFFFFF);
  v3 = v2 <= 1;
  result = (unsigned int)(v2 - 1);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 8LL))(*(_QWORD *)v1);
  }
  return result;
}
