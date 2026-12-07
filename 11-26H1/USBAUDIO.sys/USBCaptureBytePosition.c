/*
 * XREFs of USBCaptureBytePosition
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     USBHwGetClockRatio
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

__int64 __fastcall USBCaptureBytePosition(struct _KSPIN *a1, LARGE_INTEGER *a2)
{
  LARGE_INTEGER *Context; // rdi
  LARGE_INTEGER v4; // r14
  LARGE_INTEGER v5; // r13
  NTSTATUS AvailableByteCount; // r15d
  KIRQL v7; // al
  KIRQL v8; // bp
  KIRQL v9; // al
  LARGE_INTEGER v10; // rax
  LARGE_INTEGER v11; // rax
  __int64 v12; // rax
  LARGE_INTEGER v13; // r8
  __int64 LowPart; // rdx
  __int64 v15; // rcx
  __int64 v16; // r13
  unsigned __int64 v17; // r12
  LARGE_INTEGER v18; // rax
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r14
  char v22; // dl
  char v23; // r8
  LARGE_INTEGER v24; // rax
  LARGE_INTEGER v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int128 v29; // [rsp+50h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp+8h] BYREF
  LONG v31; // [rsp+A8h] [rbp+10h] BYREF
  LONG v32; // [rsp+B0h] [rbp+18h] BYREF

  Context = (LARGE_INTEGER *)a1->Context;
  PerformanceFrequency.QuadPart = 0LL;
  v4.QuadPart = 0LL;
  v5 = Context[19];
  v32 = 0;
  v31 = 0;
  v29 = 0LL;
  AvailableByteCount = KsPinGetAvailableByteCount(a1, &v32, &v31);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Context[14].QuadPart);
  v8 = v7;
  if ( !*(_BYTE *)(v5.QuadPart + 12) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&Context[14].QuadPart, v7);
    USBHwGetClockRatio(Context, &v29, &PerformanceFrequency);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Context[14].QuadPart);
    v4 = PerformanceFrequency;
    v8 = v9;
  }
  a2[1] = KeQueryPerformanceCounter(a2);
  v10 = Context[10];
  a2[3] = v10;
  a2[2] = v10;
  if ( BYTE5(Context[5].QuadPart) )
  {
    v11 = Context[2];
    PerformanceFrequency.LowPart = 0;
    v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11.QuadPart + 16) + 72LL) + 56LL);
    if ( v12 )
    {
      AvailableByteCount = (*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER *))(v12 + 40))(
                             *(_QWORD *)(v12 + 8),
                             &PerformanceFrequency);
      if ( AvailableByteCount >= 0 )
      {
        v13 = Context[11];
        LowPart = PerformanceFrequency.LowPart;
        a2[2] = v13;
        v15 = *(unsigned int *)(v5.QuadPart + 120);
        if ( LowPart - v15 >= 0 )
        {
          v16 = *(unsigned int *)(v5.QuadPart + 116);
          if ( v4.QuadPart )
          {
            if ( (unsigned int)v15 <= (unsigned int)v29 )
            {
              v17 = *((_QWORD *)&v29 + 1) - v4.QuadPart * (unsigned int)(v29 - v15);
            }
            else
            {
              v17 = *((_QWORD *)&v29 + 1) + v4.QuadPart * (unsigned int)(v15 - v29);
            }
            PerformanceFrequency.QuadPart = 0LL;
            v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v20 = (10000000LL * v18.LowPart
                 + ((10000000 * HIDWORD(v18.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
                / PerformanceFrequency.QuadPart
                + ((10000000 * HIDWORD(v18.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
            v19 = v20;
            if ( v17 <= v20 )
            {
              v20 = v17;
            }
            v21 = (v19 - v20) * v16 / 0x989680;
            v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
               && WPP_GLOBAL_Control->Level >= 5u;
            v23 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
               && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
            if ( v22 || v23 )
            {
              WPP_RECORDER_AND_TRACE_SF_ii(
                WPP_GLOBAL_Control->Logger,
                v22,
                v23,
                WPP_GLOBAL_Control->AutoLogContext,
                v27,
                v28,
                0x1Bu,
                (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
            }
            a2[2].QuadPart += v21;
            v13 = a2[2];
          }
          else
          {
            v13.QuadPart += (int)v16 * ((int)LowPart - (int)v15) / 0x3E8u;
            a2[2] = v13;
          }
        }
        v24 = Context[12];
        if ( v24.QuadPart > (unsigned __int64)v13.QuadPart )
        {
          a2[2] = v24;
        }
      }
    }
    else
    {
      AvailableByteCount = STATUS_NOT_SUPPORTED;
    }
  }
  else
  {
    v26 = Context[12];
    if ( v26.QuadPart > (unsigned __int64)v10.QuadPart )
    {
      a2[2] = v26;
    }
  }
  a2[4] = KeQueryPerformanceCounter(0LL);
  Context[12] = a2[2];
  KeReleaseSpinLock((PKSPIN_LOCK)&Context[14].QuadPart, v8);
  return (unsigned int)AvailableByteCount;
}
