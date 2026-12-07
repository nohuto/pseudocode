/*
 * XREFs of DxgDbgTriageDumpCallback
 * Callers:
 *     <none>
 * Callees:
 *     DxgkpAddTriageAdapterData
 */

void __fastcall DxgDbgTriageDumpCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        __int64 Record,
        _DWORD *ReasonSpecificData,
        SIZE_T ReasonSpecificDataLength)
{
  if ( (ReasonSpecificData[2] & 1) != 0 && KtriageDumpDataArray )
  {
    if ( ReasonSpecificData[4] == 270
      || ReasonSpecificData[4] == 275
      || ReasonSpecificData[4] == 278
      || ReasonSpecificData[4] == 281 )
    {
      DxgkpAddTriageAdapterData(
        (__int64)ReasonSpecificData,
        Record,
        (__int64)ReasonSpecificData,
        ReasonSpecificDataLength);
    }
    if ( ReasonSpecificData[4] == 412 && *((_QWORD *)ReasonSpecificData + 3) == 80LL )
    {
      DxgkpAddTriageAdapterData(
        (__int64)ReasonSpecificData,
        Record,
        (__int64)ReasonSpecificData,
        ReasonSpecificDataLength);
    }
    *(_QWORD *)ReasonSpecificData = KtriageDumpDataArray;
  }
}
