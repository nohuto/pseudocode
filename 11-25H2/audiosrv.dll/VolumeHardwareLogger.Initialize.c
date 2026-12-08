/*
 * XREFs of ?Initialize@VolumeHardwareLogger@@QEAAXPEAVCVolumeHardware@@@Z
 * Callers:
 *     _lambda_d6528be83d18080742e7080a2e67d1b4_::operator()
 * Callees:
 *     ?CurrentVolumeLevel@VolumeHardwareLogger@@AEAA?AUVolumeLevel@1@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall VolumeHardwareLogger::Initialize(char *pv, struct CVolumeHardware *a2)
{
  float *v4; // rax
  float v5[6]; // [rsp+30h] [rbp-18h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)pv);
  *((_QWORD *)pv + 8) = a2;
  QueryPerformanceFrequency((LARGE_INTEGER *)pv + 5);
  *((_QWORD *)pv + 6) = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)VolumeHardwareLogger::TimerCallback, pv, 0LL);
  if ( a2 )
  {
    (*(void (__fastcall **)(struct CVolumeHardware *, __int64, char *, char *, char *))(*(_QWORD *)a2 + 176LL))(
      a2,
      0xFFFFFFFFLL,
      pv + 72,
      pv + 76,
      pv + 80);
  }
  v4 = VolumeHardwareLogger::CurrentVolumeLevel((__int64)pv, v5);
  *((_QWORD *)pv + 11) = *(_QWORD *)v4;
  *(float *)&v4 = v4[2];
  *((_DWORD *)pv + 24) = (_DWORD)v4;
  *((_DWORD *)pv + 21) = (_DWORD)v4;
  LeaveCriticalSection((LPCRITICAL_SECTION)pv);
}
