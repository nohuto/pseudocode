/*
 * XREFs of USBType1HandleUrbError
 * Callers:
 *     USBType1ProcessPin
 * Callees:
 *     USBHwDataPipeReset
 *     USBType1AsyncEndpointAbortFeedback
 *     USBType1ClearLeftovers
 */

__int64 __fastcall USBType1HandleUrbError(PKSPIN a1)
{
  _QWORD *Context; // rdi
  __int64 v3; // rsi
  unsigned int v4; // ebp
  unsigned int v5; // r8d

  Context = a1->Context;
  v3 = Context[19];
  if ( *(_BYTE *)(v3 + 112) )
  {
    *(_BYTE *)(v3 + 116) = 0;
    v4 = USBHwDataPipeReset(a1);
    USBType1AsyncEndpointAbortFeedback(a1);
    v5 = *(_DWORD *)(v3 + 880);
    *(_BYTE *)(v3 + 116) = 1;
    *((_DWORD *)Context + 26) = v5;
    *(_DWORD *)(v3 + 136) = (v5 % 0x3E8) << 14;
  }
  else
  {
    v4 = USBHwDataPipeReset(a1);
  }
  USBType1ClearLeftovers(Context);
  return v4;
}
