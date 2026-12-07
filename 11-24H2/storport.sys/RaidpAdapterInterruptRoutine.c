/*
 * XREFs of RaidpAdapterInterruptRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqqx_EtwWriteTransfer
 */

char __fastcall RaidpAdapterInterruptRoutine(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdi
  LARGE_INTEGER v4; // rbx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64); // rax
  char v7; // bp
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v11; // r8
  ULONG CurrentProcessorNumber; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v16; // [rsp+70h] [rbp+18h]

  v2 = 0LL;
  v4.QuadPart = 0LL;
  if ( !a2 || *(_DWORD *)a2 != 1094997074 || (*(_BYTE *)(a2 + 107) & 1) == 0 || *(int *)(a2 + 348) > 1 )
  {
    return 0;
  }
  if ( StorEtwLoggingEnabled && (byte_140176523 & 8) != 0 )
  {
    if ( UseQPCTime )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
    }
    v4 = PerformanceCounter;
  }
  if ( a2 != -376 && (v5 = *(_QWORD *)(a2 + 608)) != 0 && (v6 = *(__int64 (__fastcall **)(__int64))(v5 + 24)) != 0LL )
  {
    v7 = v6(*(_QWORD *)(a2 + 616) + 16LL);
  }
  else
  {
    v7 = 0;
  }
  if ( StorEtwLoggingEnabled && (byte_140176523 & 8) != 0 )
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
    if ( v9.QuadPart <= 0 || v9.QuadPart >= v4.QuadPart )
    {
      v11 = v9.QuadPart - v4.QuadPart;
    }
    else
    {
      v11 = v9.QuadPart - v4.QuadPart - 1;
    }
    if ( UseQPCTime )
    {
      if ( PerformanceFrequency.QuadPart && v11 )
      {
        v2 = 10000
           * (1000 * (v11 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
           / PerformanceFrequency.QuadPart
           + 10000
           * (1000 * (v11 / PerformanceFrequency.QuadPart)
            + 1000 * (v11 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart);
      }
    }
    else
    {
      v2 = v11;
    }
    v16 = v2;
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    if ( (byte_140176523 & 8) != 0 )
    {
      McTemplateK0pqqx_EtwWriteTransfer(
        v16,
        v13,
        v14,
        RaidpAdapterInterruptRoutine,
        *(_DWORD *)(a2 + 56),
        CurrentProcessorNumber,
        v16);
    }
  }
  return v7;
}
