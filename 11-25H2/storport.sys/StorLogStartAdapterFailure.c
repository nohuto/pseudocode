/*
 * XREFs of StorLogStartAdapterFailure
 * Callers:
 *     RaidAdapterStartDeviceIrp
 *     RaidPnPAsyncStartComplete
 *     RaidPnPAsyncStartCompleteWorker
 * Callees:
 *     McTemplateK0qjzzqxxqq_EtwWriteTransfer
 */

void __fastcall StorLogStartAdapterFailure(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  const wchar_t *v3; // rdx

  v2 = a2;
  if ( a1 && StorEtwLoggingEnabled && byte_140176516 < 0 )
  {
    v3 = (const wchar_t *)&unk_1401552C8;
    if ( *(_QWORD *)(a1 + 5080) )
    {
      v3 = *(const wchar_t **)(a1 + 5080);
    }
    McTemplateK0qjzzqxxqq_EtwWriteTransfer(
      a1 + 5064,
      (__int64)v3,
      v2,
      *(_DWORD *)(a1 + 56),
      a1 + 5064,
      *(const wchar_t **)(a1 + 4720),
      v3,
      *(_DWORD *)(a1 + 392),
      *(_QWORD *)(a1 + 104),
      *(_QWORD *)(a1 + 112),
      *(_DWORD *)(a1 + 6188),
      v2);
  }
}
