/*
 * XREFs of ??$CreateAudioHistoryControlHelper@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@YAJPEAPEAUICPAudioHistoryControl@@PEAUICrossProcessMemory@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@V?$CCPAudioHistoryControl@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UICPAudioHistoryControl@@AEAPEAUICrossProcessMemory@@@Details@WRL@Microsoft@@YAJPEAPEAUICPAudioHistoryControl@@AEAPEAUICrossProcessMemory@@@Z
 */

__int64 __fastcall CreateAudioHistoryControlHelper<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return Microsoft::WRL::Details::MakeAndInitialize<CCPAudioHistoryControl<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>,ICPAudioHistoryControl,ICrossProcessMemory * &>(
           a1,
           &v3);
}
