/*
 * XREFs of MmVerifierTrimMemory
 * Callers:
 *     ViKeIrqlLogAndTrimMemory
 * Callees:
 *     KeGetCurrentStackPointer
 *     KeQueryPerformanceCounter
 *     KiCheckForKernelApcDelivery
 *     KiQueryUnbiasedInterruptTime
 *     MiTrimAllSystemPagableMemory
 *     RtlpGetStackLimits
 */

char __fastcall MmVerifierTrimMemory(__int64 a1)
{
  unsigned __int64 UnbiasedInterruptTime; // rcx
  unsigned __int64 v2; // r11
  LARGE_INTEGER v3; // rax
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // kr08_8
  LARGE_INTEGER v7; // rbx
  LARGE_INTEGER v8; // rcx
  unsigned __int64 v9; // rcx
  char *v12; // [rsp+20h] [rbp-10h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+58h] [rbp+28h] BYREF
  LARGE_INTEGER v14; // [rsp+60h] [rbp+30h] BYREF
  char *CurrentStackPointer; // [rsp+68h] [rbp+38h] BYREF

  v12 = 0LL;
  CurrentStackPointer = 0LL;
  LOBYTE(a1) = 1;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(a1);
  if ( UnbiasedInterruptTime / 0x989680 != qword_140E37560
    || (LOBYTE(v3.LowPart) = qword_140E37568, qword_140E37568 < v2) )
  {
    LOBYTE(v3.LowPart) = dword_140E3757C;
    if ( !dword_140E3757C )
    {
      LOBYTE(v3.LowPart) = dword_140E37598;
      if ( dword_140E37598 )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->SpecialApcDisable;
        v3.LowPart = _InterlockedCompareExchange(&dword_140E3757C, 1, 0);
        if ( v3.LowPart )
        {
LABEL_22:
          if ( CurrentThread->SpecialApcDisable++ == -1 )
          {
            v3.QuadPart = (LONGLONG)&CurrentThread->152;
            if ( *(_QWORD *)v3.QuadPart != v3.QuadPart )
            {
              LOBYTE(v3.LowPart) = KiCheckForKernelApcDelivery();
            }
          }
          return v3.LowPart;
        }
        LOBYTE(UnbiasedInterruptTime) = 1;
        v6 = KiQueryUnbiasedInterruptTime(UnbiasedInterruptTime);
        LOBYTE(v3.LowPart) = qword_140E37560;
        if ( v6 / 0x989680 == qword_140E37560 )
        {
          if ( qword_140E37568 >= v5 )
          {
LABEL_21:
            _InterlockedDecrement(&dword_140E3757C);
            goto LABEL_22;
          }
        }
        else
        {
          dword_140E37578 = 0;
          qword_140E37560 = v6 / 0x989680;
          qword_140E37568 = 0LL;
        }
        LOBYTE(v3.LowPart) = RtlpGetStackLimits(&v12, (unsigned __int64 *)&CurrentStackPointer);
        if ( LOBYTE(v3.LowPart) )
        {
          CurrentStackPointer = KeGetCurrentStackPointer();
          LOBYTE(v3.LowPart) = (_BYTE)CurrentStackPointer - (_BYTE)v12;
          if ( (unsigned __int64)(CurrentStackPointer - v12) > 0x1A30 )
          {
            ++dword_140F04C00;
            PerformanceFrequency.QuadPart = 0LL;
            dword_140E37598 = 0;
            v7 = KeQueryPerformanceCounter(&PerformanceFrequency);
            if ( PerformanceFrequency.QuadPart != 10000000 )
            {
              v7.QuadPart = 10000000 * v7.QuadPart / PerformanceFrequency.QuadPart;
            }
            v3.LowPart = MiTrimAllSystemPagableMemory(0);
            if ( v3.LowPart )
            {
              v14.QuadPart = 0LL;
              v3 = KeQueryPerformanceCounter(&v14);
              if ( v14.QuadPart != 10000000 )
              {
                v3.QuadPart = 10000000 * v3.QuadPart / v14.QuadPart;
              }
              v8 = v7;
              if ( v3.QuadPart >= (unsigned __int64)v7.QuadPart )
              {
                v8 = v3;
              }
              ++dword_140E37578;
              v9 = v8.QuadPart - v7.QuadPart;
              qword_140E37568 += v9;
              if ( v9 > qword_140E37570 )
              {
                qword_140E37570 = v9;
              }
              ++dword_140F04C04;
            }
          }
        }
        goto LABEL_21;
      }
    }
  }
  return v3.LowPart;
}
