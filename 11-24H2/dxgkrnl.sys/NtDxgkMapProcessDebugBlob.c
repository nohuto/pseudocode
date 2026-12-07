/*
 * XREFs of NtDxgkMapProcessDebugBlob
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkMapUnmapProcessDebugBlob@@YAJIAEAPEAXPEA_K_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDxgkMapProcessDebugBlob(volatile void *Destination, __int64 a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  int v9; // [rsp+50h] [rbp-38h] BYREF
  __int64 v10; // [rsp+58h] [rbp-30h]
  char v11; // [rsp+60h] [rbp-28h]
  __int128 Destinationa; // [rsp+68h] [rbp-20h] BYREF
  void *v13; // [rsp+78h] [rbp-10h] BYREF

  v9 = -1;
  v10 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v11 = 1;
    v9 = 2237;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2237);
    }
  }
  else
  {
    v11 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v9, 2237);
  Destinationa = 0LL;
  v13 = 0LL;
  RtlCopyFromUser(&Destinationa, Destination, 0x18uLL);
  v4 = DxgkMapUnmapProcessDebugBlob(Destinationa, &v13, (unsigned __int64 *)&Destinationa + 1, 1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    RtlCopyToUser(Destination, &Destinationa, 0x18uLL);
  }
  else
  {
    WdLogSingleEntry1(2LL, v4);
    WdLogGlobalForLineNumber = 6585;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkMapUnmapProcessDebugBlob failed. Returning 0x%x",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v9);
  if ( v11 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v9);
  }
  return (unsigned int)v5;
}
