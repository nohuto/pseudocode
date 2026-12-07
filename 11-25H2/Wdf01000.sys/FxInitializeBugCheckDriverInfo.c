/*
 * XREFs of FxInitializeBugCheckDriverInfo
 * Callers:
 *     FxLibraryGlobalsCommission
 * Callees:
 *     RtlStringCopyWorkerA
 */

void FxInitializeBugCheckDriverInfo()
{
  _QWORD *Pool2; // rax
  unsigned __int64 v1; // rdx
  unsigned __int64 *v2; // r8

  dword_1400C7FEC = 0;
  dword_1400C7FE8 = 0;
  qword_1400C7FF0 = 0LL;
  CallbackRecord.Entry = 0LL;
  *(_OWORD *)&CallbackRecord.CallbackRoutine = 0LL;
  *(_OWORD *)&CallbackRecord.Checksum = 0LL;
  if ( !unk_1400C8051 )
  {
    Pool2 = ExAllocatePool2(0x40uLL, 0x230uLL, 'rDxF');
    qword_1400C7FF0 = Pool2;
    if ( Pool2 )
    {
      dword_1400C7FEC = 10;
      *Pool2 = 0LL;
      *((_DWORD *)qword_1400C7FF0 + 2) = 1;
      *((_DWORD *)qword_1400C7FF0 + 3) = 35;
      *((_DWORD *)qword_1400C7FF0 + 4) = 0;
      if ( (int)RtlStringCopyWorkerA((char *)qword_1400C7FF0 + 20, v1, v2, "Wdf01000") < 0 )
      {
        *((_BYTE *)qword_1400C7FF0 + 20) = 0;
      }
      ++dword_1400C7FE8;
      CallbackRecord.State = 0;
      KeRegisterBugCheckReasonCallback(
        &CallbackRecord,
        FxpLibraryBugCheckCallback,
        KbCallbackSecondaryDumpData,
        (PUCHAR)"Wdf01000");
    }
  }
}
