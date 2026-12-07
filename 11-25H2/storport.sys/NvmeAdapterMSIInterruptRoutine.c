/*
 * XREFs of NvmeAdapterMSIInterruptRoutine
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqx_EtwWriteTransfer
 *     RaCallMiniportMsiInterrupt
 */

char __fastcall NvmeAdapterMSIInterruptRoutine(__int64 a1, _DWORD *a2, unsigned int a3)
{
  unsigned __int64 v3; // rdi
  LARGE_INTEGER v6; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  char v8; // bp
  LARGE_INTEGER v9; // rax
  unsigned __int64 v10; // r8
  ULONG CurrentProcessorNumber; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp+20h]

  v3 = 0LL;
  v6.QuadPart = 0LL;
  if ( !a2 || *a2 != 1314275652 || (a2[36] & 0x80) == 0 )
  {
    return 0;
  }
  if ( StorEtwLoggingEnabled && (byte_140176513 & 8) != 0 )
  {
    if ( UseQPCTime )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
    }
    v6 = PerformanceCounter;
  }
  v8 = RaCallMiniportMsiInterrupt((__int64)(a2 + 42), a3);
  if ( StorEtwLoggingEnabled && (byte_140176513 & 8) != 0 )
  {
    PerformanceFrequency.QuadPart = 1LL;
    if ( UseQPCTime )
    {
      v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
    }
    else
    {
      v9.QuadPart = KeQueryUnbiasedInterruptTime();
    }
    if ( v9.QuadPart <= 0 || v9.QuadPart >= v6.QuadPart )
    {
      v10 = v9.QuadPart - v6.QuadPart;
    }
    else
    {
      v10 = v9.QuadPart - v6.QuadPart - 1;
    }
    if ( UseQPCTime )
    {
      if ( PerformanceFrequency.QuadPart && v10 )
      {
        v3 = 10000
           * (1000 * (v10 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
           / PerformanceFrequency.QuadPart
           + 10000
           * (1000 * (v10 / PerformanceFrequency.QuadPart)
            + 1000 * (v10 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart);
      }
    }
    else
    {
      v3 = v10;
    }
    v16 = v3;
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    if ( (byte_140176513 & 8) != 0 )
    {
      McTemplateK0pqqx_EtwWriteTransfer(
        v16,
        v12,
        v13,
        NvmeAdapterMSIInterruptRoutine,
        a2[14],
        CurrentProcessorNumber,
        v16);
    }
  }
  return v8;
}
