/*
 * XREFs of DxgMmsDbgTriageDumpCallback
 * Callers:
 *     <none>
 * Callees:
 *     DxgMmsAddTriageData
 */

void __fastcall DxgMmsDbgTriageDumpCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        struct _KBUGCHECK_TRIAGE_DUMP_DATA *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  if ( (ReasonSpecificData->Flags & 1) != 0 && qword_140082218 )
  {
    if ( ReasonSpecificData->BugCheckCode == 270
      || ReasonSpecificData->BugCheckCode == 275
      || ReasonSpecificData->BugCheckCode == 278
      || ReasonSpecificData->BugCheckCode == 281 )
    {
      DxgMmsAddTriageData(ReasonSpecificData);
    }
    if ( ReasonSpecificData->BugCheckCode == 412 && ReasonSpecificData->BugCheckParameter1 == 80 )
    {
      DxgMmsAddTriageData(ReasonSpecificData);
    }
    ReasonSpecificData->DataArray = qword_140082218;
  }
}
