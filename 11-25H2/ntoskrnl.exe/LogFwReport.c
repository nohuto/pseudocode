/*
 * XREFs of LogFwReport
 * Callers:
 *     BgpFwLibraryDisable
 *     ResFwFreeContext
 * Callees:
 *     BgpFwQueryPerformanceCounter
 *     BgpGetBitsPerPixel
 *     BgpGetResolution
 *     DbgPrintEx
 *     ExQueueWorkItem
 */

void LogFwReport()
{
  _DWORD *Resolution; // rax
  __int64 v1; // xmm0_8
  int BitsPerPixel; // eax
  _DWORD v3[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( (dword_140EF0630 & 0x80u) != 0 )
  {
    dword_140EF0630 &= ~0x80u;
    BgpFwQueryPerformanceCounter((LARGE_INTEGER *)&qword_140E0F228);
    Resolution = BgpGetResolution(v3);
    v1 = *(_QWORD *)Resolution;
    LODWORD(Resolution) = Resolution[2];
    qword_140EF0128 = v1;
    dword_140EF0130 = (int)Resolution;
    BitsPerPixel = BgpGetBitsPerPixel();
    stru_140E65308.Parameter = 0LL;
    stru_140E65308.List.Flink = 0LL;
    dword_140EF0164 = BitsPerPixel;
    dword_140EF0108 = dword_140EF0630;
    dword_140EF0140 = 1000000 * qword_140EF0178 / qword_140E0F228;
    dword_140EF010C = 1000000 * qword_140EF0150 / qword_140E0F228;
    dword_140EF0160 = 1000000 * qword_140EF0148 / qword_140E0F228;
    stru_140E65308.WorkerRoutine = (void (__fastcall *)(void *))LogFwpRegisterWorker;
    ExQueueWorkItem(&stru_140E65308, DelayedWorkQueue);
    if ( (dword_140EF0630 & 0x10000) != 0 )
    {
      DbgPrintEx(0x65u, 0, "\n+--BGFX-REPORT-----------------+\n|                              |\n");
      DbgPrintEx(
        0x65u,
        0,
        "|  DisplayMode:  %4ux%4ux%2u  |\n",
        qword_140EF0128,
        HIDWORD(qword_140EF0128),
        dword_140EF0164);
      DbgPrintEx(0x65u, 0, "|  LogoSize:         %8u  |\n|                              |\n", Size);
      DbgPrintEx(0x65u, 0, "|  ProgressProlog:   %8u  |\n", 1000000 * qword_140EF0120 / qword_140E0F228);
      DbgPrintEx(0x65u, 0, "|  ProgressFrames:   %8u  |\n", dword_140EF0110);
      DbgPrintEx(0x65u, 0, "|  ProgressMemory:   %8u  |\n", dword_140EF0650);
      DbgPrintEx(0x65u, 0, "|  ProgressLow:      %8u  |\n", 1000000 * qword_140E0F220 / qword_140E0F228);
      DbgPrintEx(0x65u, 0, "|  ProgressHigh:     %8u  |\n", 1000000 * qword_140EF0158 / qword_140E0F228);
      DbgPrintEx(
        0x65u,
        0,
        "|  ProgressManual:   %8u  |\n|  ProgressTotal:    %8u  |\n|                              |\n",
        1000000 * qword_140EF00F8 / qword_140E0F228,
        1000000 * qword_140EF0190 / qword_140E0F228);
      DbgPrintEx(0x65u, 0, "|  FadeProlog:       %8u  |\n", 1000000 * qword_140EF0118 / qword_140E0F228);
      DbgPrintEx(0x65u, 0, "|  FadeFrames:       %8u  |\n", dword_140EF0170);
      DbgPrintEx(
        0x65u,
        0,
        "|  FadeMemory:       %8u  |\n|  FadeIo:           %8u  |\n|  FadeCpu:          %8u  |\n",
        dword_140EF064C,
        dword_140EF010C,
        dword_140EF0160);
      DbgPrintEx(0x65u, 0, "|  FadeLow:          %8u  |\n", 1000000 * qword_140E0F218 / qword_140E0F228);
      DbgPrintEx(0x65u, 0, "|  FadeHigh:         %8u  |\n", 1000000 * qword_140EF0168 / qword_140E0F228);
      DbgPrintEx(
        0x65u,
        0,
        "|  FadeOverlap:      %8u  |\n|  FadeTotal:        %8u  |\n|                              |\n",
        dword_140EF0140,
        1000000 * qword_140EF0100 / qword_140E0F228);
      DbgPrintEx(
        0x65u,
        0,
        "|  AnimationTotal:   %8u  |\n|                              |",
        1000000 * qword_140EF0188 / qword_140E0F228);
      if ( qword_140EF0660 )
      {
        DbgPrintEx(
          0x65u,
          0,
          "\n|  ResidentSize:     %8u  |\n|                              |",
          *(_DWORD *)qword_140EF0660);
      }
      DbgPrintEx(
        0x65u,
        0,
        "\n|  CompressBitmapsCPU: %8u|\n|                              |",
        1000000 * qword_140E652B8 / qword_140E0F228);
      DbgPrintEx(0x65u, 0, "\n+------------------------------+\n\n");
    }
  }
}
