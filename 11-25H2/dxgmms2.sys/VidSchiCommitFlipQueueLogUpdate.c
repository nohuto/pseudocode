/*
 * XREFs of ?VidSchiCommitFlipQueueLogUpdate@@YAXAEAU_VIDSCH_PLANE_STATE@@IIQEAK_N@Z
 * Callers:
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     ?VidSchiSynchronouslyUpdateFlipQueueLogs@@YAXPEAU_VIDSCH_GLOBAL@@IQEAKI@Z
 * Callees:
 *     <none>
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiCommitFlipQueueLogUpdate(
        LARGE_INTEGER *a1,
        unsigned int a2,
        ULONG a3,
        unsigned int *const a4,
        bool a5)
{
  __int64 HighPart; // rdi
  __int64 v6; // rbp
  __int64 LowPart; // rsi
  signed int v10; // ecx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int32 v12; // ecx
  unsigned __int64 v13; // rdx
  unsigned __int64 QuadPart; // r8

  HighPart = (unsigned int)a1[27].HighPart;
  v6 = a2;
  if ( a3 + 1 > (unsigned int)HighPart )
  {
    goto LABEL_12;
  }
  LowPart = a1[28].LowPart;
  if ( (_DWORD)LowPart == a3 )
  {
    goto LABEL_5;
  }
  v10 = (unsigned int)HighPart >> 1;
  if ( (int)(LowPart - a3) > 0 )
  {
    if ( (int)(LowPart - a3) >= v10 )
    {
LABEL_5:
      a1[28].LowPart = a3;
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v12 = a1[27].HighPart;
      a1[29] = PerformanceCounter;
      BYTE4(a1[28].QuadPart) = a5;
      v13 = *(_QWORD *)(a1[37].QuadPart + 16LL * ((v12 + a1[28].LowPart - 1) % v12));
      if ( !v13 )
      {
        return;
      }
      QuadPart = a1[31].QuadPart;
      if ( v13 >= QuadPart )
      {
        a1[31].QuadPart = v13;
        a4[v6] = ((int)LowPart + (int)HighPart - 1) % (unsigned int)HighPart;
        return;
      }
LABEL_13:
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 49152LL, v6, v13, QuadPart);
      WdLogGlobalForLineNumber = 906;
      JUMPOUT(0x14003AE8CLL);
    }
  }
  else if ( (int)(a3 - LowPart) < v10 )
  {
    goto LABEL_5;
  }
  if ( !a5 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 53248LL, a2, a3, LowPart);
    WdLogGlobalForLineNumber = 906;
LABEL_12:
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 53248LL, v6, a3, HighPart);
    WdLogGlobalForLineNumber = 906;
    goto LABEL_13;
  }
}
