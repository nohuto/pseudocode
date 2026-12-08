/*
 * XREFs of ?xxxHandleVolumeUpDownCombo@@YAXXZ
 * Callers:
 *     ?xxxHandleVolumeUpDownKey@@YAXE_N@Z
 * Callees:
 *     ?VolumeUpDownComboSupported@@YA_NXZ
 *     ?xxxUserBeep@@YAHKK_N@Z
 */

void xxxHandleVolumeUpDownCombo(void)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v5 = W32GetUserSessionState(v2, v1) + 54328;
  v6 = *(_DWORD *)v5;
  if ( *(_DWORD *)v5 )
  {
    if ( PerformanceCounter.QuadPart > *(_QWORD *)(v5 + 8) )
    {
      v4 = gliQpcFreq;
      *(_QWORD *)(v5 + 8) = PerformanceCounter.QuadPart + 2LL * gliQpcFreq;
      v6 = 0;
    }
  }
  else
  {
    v3 = gliQpcFreq;
    v4 = PerformanceCounter.QuadPart + 2LL * gliQpcFreq;
    *(_QWORD *)(v5 + 8) = v4;
  }
  v7 = v6 + 1;
  *(_DWORD *)v5 = v7;
  if ( v7 >= 3 )
  {
    if ( VolumeUpDownComboSupported(v4, v3) )
    {
      xxxUserBeep(494LL, 200LL, 1);
      LOBYTE(v8) = 1;
      LOBYTE(v9) = 1;
      xxxDisplayDiagBlackScreenDetected(2LL, v9, v8, 0LL, 0LL);
    }
    *(_DWORD *)v5 = 0;
  }
}
