/*
 * XREFs of USBMidiOutProcessPin
 * Callers:
 *     <none>
 * Callees:
 *     Feature_1470866744__private_IsEnabledDeviceUsageNoInline
 *     USBMidiOutCreateBulkUrbs
 */

__int64 __fastcall USBMidiOutProcessPin(struct _KSPIN *a1)
{
  unsigned int v1; // esi
  PKSSTREAM_POINTER LeadingEdgeStreamPointer; // rax
  struct _KSSTREAM_POINTER *v3; // rdi
  PUCHAR Data; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rcx
  unsigned int v7; // ecx
  bool v8; // cf

  v1 = -1073741811;
  LeadingEdgeStreamPointer = KsPinGetLeadingEdgeStreamPointer(a1, KSSTREAM_POINTER_STATE_LOCKED);
  v3 = LeadingEdgeStreamPointer;
  if ( LeadingEdgeStreamPointer )
  {
    if ( LeadingEdgeStreamPointer->OffsetIn.Remaining > 8 )
    {
      Data = LeadingEdgeStreamPointer->OffsetIn.Data;
      IsEnabledDeviceUsageNoInline = Feature_1470866744__private_IsEnabledDeviceUsageNoInline();
      v6 = *((unsigned int *)Data + 1);
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( !(_DWORD)v6 )
        {
          goto LABEL_11;
        }
        v7 = v6 + 8;
        if ( v7 < 8 )
        {
          goto LABEL_11;
        }
        v8 = v3->OffsetIn.Remaining < v7;
      }
      else
      {
        if ( !(_DWORD)v6 )
        {
          goto LABEL_11;
        }
        v8 = v3->OffsetIn.Remaining < (unsigned __int64)(v6 + 8);
      }
      if ( !v8 )
      {
        return (unsigned int)USBMidiOutCreateBulkUrbs(v3);
      }
    }
LABEL_11:
    KsStreamPointerSetStatusCode(v3, STATUS_INVALID_DEVICE_REQUEST);
    KsStreamPointerAdvanceOffsets(v3, v3->OffsetIn.Remaining, 0, 0);
  }
  return v1;
}
