/*
 * XREFs of rimUpdatePointerDeviceFrameScanTime
 * Callers:
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     ?UpdateScantime@RIM@InputTraceLogging@@SAXPEBUtagHPD_FRAME_SCAN_TIME@@_NK@Z
 *     rimExtractScantime
 */

void __fastcall rimUpdatePointerDeviceFrameScanTime(__int64 a1, CHAR *a2, ULONG a3)
{
  __int64 v3; // rbx
  int v7; // eax
  ULONG64 v8; // r10
  LARGE_INTEGER v9; // rcx
  _DWORD *v10; // r9
  int v11; // eax
  int v12; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 480);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = *(_DWORD *)(v3 + 368);
  v8 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v12 = v8;
  if ( (v7 & 0x80u) == 0 )
  {
    v9 = PerformanceCounter;
    v10 = (_DWORD *)(v3 + 848);
    if ( ++*(_DWORD *)(v3 + 872) == 1 )
    {
      *v10 = v8;
      *(LARGE_INTEGER *)(v3 + 888) = v9;
    }
    else
    {
      LODWORD(v8) = *v10 + (unsigned __int64)(1000 * (v9.QuadPart - *(_QWORD *)(v3 + 888))) / gliQpcFreq.QuadPart;
    }
    v11 = *(_DWORD *)(v3 + 852);
    *(LARGE_INTEGER *)(v3 + 880) = v9;
    *(_DWORD *)(v3 + 856) = v11;
    *(_DWORD *)(v3 + 852) = v8;
    InputTraceLogging::RIM::UpdateScantime((const struct tagHPD_FRAME_SCAN_TIME *)(v3 + 848), 0, 0);
  }
  else
  {
    rimExtractScantime(v3, *(_HIDP_PREPARSED_DATA **)(*(_QWORD *)(a1 + 464) + 16LL), a2, a3, &PerformanceCounter, &v12);
  }
}
