/*
 * XREFs of ??0?$CCPAudioHistoryReader@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@V?$CCPAudioHistoryReader@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UICPAudioHistoryReader@@AEA_KAEA_KAEAHAEA_KAEAPEAUVolatileControlData_V0@@AEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@AEAIAEAIAEAIAEA_K@Details@WRL@Microsoft@@YAJPEAPEAUICPAudioHistoryReader@@AEA_K1AEAH1AEAPEAUVolatileControlData_V0@@AEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@AEAI551@Z
 *     ??$MakeAndInitialize@V?$CCPAudioHistoryReader@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UICPAudioHistoryReader@@AEA_KAEA_KAEAHAEA_KAEAPEAUVolatileControlData_V0@@AEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@AEAIAEAIAEAIAEA_K@Details@WRL@Microsoft@@YAJPEAPEAUICPAudioHistoryReader@@AEA_K1AEAH1AEAPEAUVolatileControlData_V0@@AEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@AEAI551@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UICPAudioHistoryReader@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall CCPAudioHistoryReader<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::CCPAudioHistoryReader<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(
        __int64 a1)
{
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICPAudioHistoryReader>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICPAudioHistoryReader>((_QWORD *)a1);
  *(_QWORD *)a1 = &CCPAudioHistoryReader<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable';
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 16), 0, 0);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 80) = -1;
  *(_DWORD *)(a1 + 84) = -1;
  result = a1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
