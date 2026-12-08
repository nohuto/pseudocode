/*
 * XREFs of USBType1SetSampleRate
 * Callers:
 *     USBCaptureChangePowerState
 *     USBCaptureStateChangePin
 *     USBType1ChangePowerState
 *     USBType1StateChangePin
 * Callees:
 *     USBHwGetSetProperty
 */

__int64 __fastcall USBType1SetSampleRate(PKSPIN a1, int a2)
{
  _QWORD *Context; // r10
  _QWORD *v3; // rbx
  int SetProperty; // r8d
  int v6; // [rsp+68h] [rbp+10h] BYREF

  v6 = a2;
  Context = a1->Context;
  v3 = (_QWORD *)Context[18];
  if ( (*(_BYTE *)(v3[20] + 3LL) & 1) != 0
    || (SetProperty = 0, a1->DataFlow == KSPIN_DATAFLOW_OUT) && *(_BYTE *)(v3[19] + 7LL) > 1u )
  {
    SetProperty = USBHwGetSetProperty(Context[2], 0x1Cu, 0, 1u, 1, 0, 0, *(unsigned __int8 *)(v3[21] + 2LL), &v6, 3u);
    if ( SetProperty < 0 && *(_BYTE *)(v3[19] + 7LL) == 1 )
    {
      return 0;
    }
  }
  return (unsigned int)SetProperty;
}
