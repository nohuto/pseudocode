/*
 * XREFs of NtDxgkDisableProcessDebugBlobCollection
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall NtDxgkDisableProcessDebugBlobCollection(__int64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h]
  char v11; // [rsp+60h] [rbp-10h]

  v9 = -1;
  v10 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v11 = 1;
    v9 = 2236;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2236);
    }
  }
  else
  {
    v11 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v9, 2236);
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    *((_WORD *)Current + 294) = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v9);
    if ( v11 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v9);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 6301;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current process is not a GUI process, returning 0x%x",
      -1073741790LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v9);
    if ( v11 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v9);
      }
    }
    return 3221225506LL;
  }
}
