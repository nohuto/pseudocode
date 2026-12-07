/*
 * XREFs of ??1?$CCPAudioHistoryReader@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 * Callers:
 *     ??_G?$CCPAudioHistoryReader@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CCPAudioHistoryReader<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::~CCPAudioHistoryReader<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(
        __int64 a1)
{
  *(_QWORD *)a1 = &CCPAudioHistoryReader<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
