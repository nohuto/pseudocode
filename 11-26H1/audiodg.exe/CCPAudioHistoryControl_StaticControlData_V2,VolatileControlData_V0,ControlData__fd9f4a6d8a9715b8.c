/*
 * XREFs of ??_G?$CCPAudioHistoryControl@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

_DWORD *__fastcall CCPAudioHistoryControl<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  *(_QWORD *)a1 = &CCPAudioHistoryControl<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable';
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
