/*
 * XREFs of FxLibraryGlobalsDecommission
 * Callers:
 *     FxLibraryCommonDecommission
 * Callees:
 *     <none>
 */

void FxLibraryGlobalsDecommission()
{
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  unk_1400C8030 = 0LL;
  unk_1400C8044 = 0;
  if ( CallbackRecord.CallbackRoutine )
  {
    KeDeregisterBugCheckReasonCallback(&CallbackRecord);
    CallbackRecord.CallbackRoutine = 0LL;
    if ( qword_1400C7FF0 )
    {
      dword_1400C7FE8 = 0;
      dword_1400C7FEC = 0;
      ExFreePoolWithTag(qword_1400C7FF0, 0);
      qword_1400C7FF0 = 0LL;
    }
  }
  unk_1400C7FC8 = 0;
}
