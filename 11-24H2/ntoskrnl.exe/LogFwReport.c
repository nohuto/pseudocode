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

  if ( (dword_140EF05F0 & 0x80u) != 0 )
  {
    dword_140EF05F0 &= ~0x80u;
    BgpFwQueryPerformanceCounter((LARGE_INTEGER *)&qword_140E0F180);
    Resolution = BgpGetResolution(v3);
    v1 = *(_QWORD *)Resolution;
    LODWORD(Resolution) = Resolution[2];
    qword_140EF0110 = v1;
    dword_140EF0118 = (int)Resolution;
    BitsPerPixel = BgpGetBitsPerPixel();
    stru_140E65208.Parameter = 0LL;
    stru_140E65208.List.Flink = 0LL;
    dword_140EF00B0 = BitsPerPixel;
    dword_140EF00F8 = dword_140EF05F0;
    dword_140EF0128 = 1000000 * qword_140EF00C8 / qword_140E0F180;
    dword_140EF0100 = 1000000 * qword_140EF0140 / qword_140E0F180;
    dword_140EF00B4 = 1000000 * qword_140EF0138 / qword_140E0F180;
    stru_140E65208.WorkerRoutine = (void (__fastcall *)(void *))LogFwpRegisterWorker;
    ExQueueWorkItem(&stru_140E65208, DelayedWorkQueue);
    if ( (dword_140EF05F0 & 0x10000) != 0 )
    {
      DbgPrintEx(0x65u, 0, "\n+--BGFX-REPORT-----------------+\n|                              |\n");
      DbgPrintEx(
        0x65u,
        0,
        "|  DisplayMode:  %4ux%4ux%2u  |\n",
        qword_140EF0110,
        HIDWORD(qword_140EF0110),
        dword_140EF00B0);
      DbgPrintEx(0x65u, 0, "|  LogoSize:         %8u  |\n|                              |\n", Size);
      DbgPrintEx(0x65u, 0, "|  ProgressProlog:   %8u  |\n", 1000000 * qword_140EF0120 / qword_140E0F180);
      DbgPrintEx(0x65u, 0, "|  ProgressFrames:   %8u  |\n", dword_140EF00FC);
      DbgPrintEx(0x65u, 0, "|  ProgressMemory:   %8u  |\n", dword_140EF0610);
      DbgPrintEx(0x65u, 0, "|  ProgressLow:      %8u  |\n", 1000000 * qword_140E0F178 / qword_140E0F180);
      DbgPrintEx(0x65u, 0, "|  ProgressHigh:     %8u  |\n", 1000000 * qword_140EF00A8 / qword_140E0F180);
      DbgPrintEx(
        0x65u,
        0,
        "|  ProgressManual:   %8u  |\n|  ProgressTotal:    %8u  |\n|                              |\n",
        1000000 * qword_140EF00F0 / qword_140E0F180,
        1000000 * qword_140EF00E0 / qword_140E0F180);
      DbgPrintEx(0x65u, 0, "|  FadeProlog:       %8u  |\n", 1000000 * qword_140EF0108 / qword_140E0F180);
      DbgPrintEx(0x65u, 0, "|  FadeFrames:       %8u  |\n", dword_140EF00B8);
      DbgPrintEx(
        0x65u,
        0,
        "|  FadeMemory:       %8u  |\n|  FadeIo:           %8u  |\n|  FadeCpu:          %8u  |\n",
        dword_140EF060C,
        dword_140EF0100,
        dword_140EF00B4);
      DbgPrintEx(0x65u, 0, "|  FadeLow:          %8u  |\n", 1000000 * qword_140E0F188 / qword_140E0F180);
      DbgPrintEx(0x65u, 0, "|  FadeHigh:         %8u  |\n", 1000000 * qword_140EF00C0 / qword_140E0F180);
      DbgPrintEx(
        0x65u,
        0,
        "|  FadeOverlap:      %8u  |\n|  FadeTotal:        %8u  |\n|                              |\n",
        dword_140EF0128,
        1000000 * qword_140EF00E8 / qword_140E0F180);
      DbgPrintEx(
        0x65u,
        0,
        "|  AnimationTotal:   %8u  |\n|                              |",
        1000000 * qword_140EF00D0 / qword_140E0F180);
      if ( qword_140EF0620 )
      {
        DbgPrintEx(
          0x65u,
          0,
          "\n|  ResidentSize:     %8u  |\n|                              |",
          *(_DWORD *)qword_140EF0620);
      }
      DbgPrintEx(
        0x65u,
        0,
        "\n|  CompressBitmapsCPU: %8u|\n|                              |",
        1000000 * qword_140E651B8 / qword_140E0F180);
      DbgPrintEx(0x65u, 0, "\n+------------------------------+\n\n");
    }
  }
}
