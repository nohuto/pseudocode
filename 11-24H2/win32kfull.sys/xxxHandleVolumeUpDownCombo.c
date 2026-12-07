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
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rdx

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v3 = W32GetUserSessionState(v1) + 54328;
  v4 = *(_DWORD *)v3;
  if ( *(_DWORD *)v3 )
  {
    if ( PerformanceCounter.QuadPart > *(_QWORD *)(v3 + 8) )
    {
      v2 = gliQpcFreq;
      *(_QWORD *)(v3 + 8) = PerformanceCounter.QuadPart + 2LL * gliQpcFreq;
      v4 = 0;
    }
  }
  else
  {
    v2 = PerformanceCounter.QuadPart + 2LL * gliQpcFreq;
    *(_QWORD *)(v3 + 8) = v2;
  }
  v5 = v4 + 1;
  *(_DWORD *)v3 = v5;
  if ( v5 >= 3 )
  {
    if ( VolumeUpDownComboSupported(v2) )
    {
      xxxUserBeep(494LL, 200, 1);
      LOBYTE(v6) = 1;
      LOBYTE(v7) = 1;
      xxxDisplayDiagBlackScreenDetected(2LL, v7, v6, 0LL, 0LL);
    }
    *(_DWORD *)v3 = 0;
  }
}
