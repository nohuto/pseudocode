/*
 * XREFs of ?GlobalVmBusStatChangeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?NotifyGlobalVmBusStatusChange@DXGDODPRESENT@@QEAAXE@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall GlobalVmBusStatChangeCallback(struct DXGADAPTER *a1, char *a2)
{
  DXGDODPRESENT *v4; // rcx
  _BYTE v6[40]; // [rsp+50h] [rbp-28h] BYREF

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 13548;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDxgAdapter != NULL", 13548LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v6, a1, 1);
  if ( *((_DWORD *)a1 + 50) == 1 && !*((_QWORD *)a1 + 397) )
  {
    v4 = *(DXGDODPRESENT **)(*((_QWORD *)a1 + 396) + 464LL);
    if ( v4 )
    {
      DXGDODPRESENT::NotifyGlobalVmBusStatusChange(v4, *a2);
    }
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v6);
  return 0LL;
}
