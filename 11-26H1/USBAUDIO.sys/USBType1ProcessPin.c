/*
 * XREFs of USBType1ProcessPin
 * Callers:
 *     <none>
 * Callees:
 *     USBType1HandleUrbError
 *     USBType1ProcessStreamPointer
 */

__int64 __fastcall USBType1ProcessPin(PKSPIN Pin)
{
  _BYTE *Context; // rax
  __int64 v3; // rbx
  int v4; // esi
  PKSSTREAM_POINTER LeadingEdgeStreamPointer; // rax
  struct _KSSTREAM_POINTER *v6; // rdi
  struct _KSSTREAM_POINTER *v7; // rcx
  unsigned int v9; // esi
  NTSTATUS v10; // edx

  Context = Pin->Context;
  if ( Context[46] )
  {
    return 3221226166LL;
  }
  v3 = *((_QWORD *)Context + 19);
  if ( !*(_BYTE *)(v3 + 116) )
  {
    return 259LL;
  }
  v4 = 0;
  if ( *(_BYTE *)v3 )
  {
    v4 = USBType1HandleUrbError((__int64)Pin);
    if ( v4 < 0 )
    {
      return (unsigned int)v4;
    }
  }
  LeadingEdgeStreamPointer = KsPinGetLeadingEdgeStreamPointer(Pin, KSSTREAM_POINTER_STATE_LOCKED);
  v6 = LeadingEdgeStreamPointer;
  if ( !LeadingEdgeStreamPointer )
  {
    return (unsigned int)v4;
  }
  if ( LeadingEdgeStreamPointer->OffsetIn.Count / (*(_DWORD *)(v3 + 8) * *(_DWORD *)(v3 + 132)) > 0x100 )
  {
    v9 = -1073741764;
    v7 = LeadingEdgeStreamPointer;
    v10 = STATUS_DATA_OVERRUN;
  }
  else
  {
    v7 = LeadingEdgeStreamPointer;
    if ( (LeadingEdgeStreamPointer->StreamHeader->OptionsFlags & 8) != 0 )
    {
      v9 = -1073741762;
      v10 = STATUS_DATA_ERROR;
    }
    else
    {
      if ( LeadingEdgeStreamPointer->OffsetIn.Count )
      {
        return (unsigned int)USBType1ProcessStreamPointer(LeadingEdgeStreamPointer);
      }
      v9 = 0;
      v10 = 0;
    }
  }
  KsStreamPointerSetStatusCode(v7, v10);
  KsStreamPointerUnlock(v6, 1u);
  return v9;
}
