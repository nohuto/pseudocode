/*
 * XREFs of UsbHwFrameCountTimestamp
 * Callers:
 *     USBHwGetClockRatio
 * Callees:
 *     _guard_dispatch_icall
 *     USBMidiInGetCurrentTime
 */

__int64 __fastcall UsbHwFrameCountTimestamp(__int64 a1, ULONG *a2, unsigned __int64 *a3)
{
  unsigned __int64 CurrentTime; // rax
  __int64 v5; // r14
  KSPIN_LOCK *v6; // rbp
  unsigned __int64 v7; // r12
  KIRQL v8; // al
  __int64 v9; // rcx
  KIRQL v10; // si
  __int64 v11; // rax
  int v12; // edi
  char v13; // r15
  LARGE_INTEGER v14; // rbx
  __int64 v15; // rax
  LARGE_INTEGER v16; // rax
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // r14
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  ULONG LowPart; // [rsp+20h] [rbp-68h]
  int v24; // [rsp+24h] [rbp-64h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+28h] [rbp-60h] BYREF
  __int64 v26; // [rsp+30h] [rbp-58h]
  int v27; // [rsp+90h] [rbp+8h] BYREF
  ULONG *v28; // [rsp+98h] [rbp+10h]
  unsigned __int64 *v29; // [rsp+A0h] [rbp+18h]
  LARGE_INTEGER v30; // [rsp+A8h] [rbp+20h] BYREF

  v29 = a3;
  v28 = a2;
  CurrentTime = USBMidiInGetCurrentTime();
  v6 = (KSPIN_LOCK *)(a1 + 112);
  v26 = *(_QWORD *)(a1 + 16);
  v5 = v26;
  v7 = CurrentTime;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
  v9 = *(_QWORD *)(v26 + 16);
  v27 = 0;
  v10 = v8;
  v11 = *(_QWORD *)(*(_QWORD *)(v9 + 72) + 56LL);
  if ( v11 )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, int *))(v11 + 40))(*(_QWORD *)(v11 + 8), &v27);
    if ( v12 >= 0 )
    {
      v13 = 0;
      LowPart = 0;
      v24 = v27 + 1;
      while ( !v13 )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v14 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v30.LowPart = 0;
        v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 72LL) + 56LL);
        if ( v15 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER *))(v15 + 40))(*(_QWORD *)(v15 + 8), &v30);
          if ( v12 >= 0 )
          {
            LowPart = v30.LowPart;
          }
        }
        else
        {
          v12 = -1073741637;
        }
        v30.QuadPart = 0LL;
        v16 = KeQueryPerformanceCounter(&v30);
        v17 = (10000000LL * v16.LowPart + ((10000000 * HIDWORD(v16.QuadPart) % (unsigned __int64)v30.QuadPart) << 32))
            / v30.QuadPart;
        v30.QuadPart = 10000000 * HIDWORD(v16.QuadPart) / (unsigned __int64)v30.QuadPart;
        v18 = v17 + (v30.QuadPart << 32);
        KeReleaseSpinLock(v6, v10);
        if ( LowPart == v27 )
        {
          if ( v18 - v7 > 0x5208 )
          {
            v12 = -1073741275;
            v10 = KeAcquireSpinLockRaiseToDpc(v6);
            break;
          }
        }
        else
        {
          v12 = -1073741275;
          if ( LowPart == v24 && v18 - v7 < 0x2904 )
          {
            v20 = (10000000LL * v14.LowPart
                 + ((10000000 * HIDWORD(v14.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
                / PerformanceFrequency.QuadPart;
            v21 = 10000000 * HIDWORD(v14.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart;
            if ( v18 - (v20 + (v21 << 32)) < 0x7D0 )
            {
              v12 = 0;
              v13 = 1;
              v22 = v20 + ((v21 + v30.QuadPart) << 32);
              *v28 = LowPart;
              *v29 = (v17 + v22) >> 1;
            }
          }
        }
        v10 = KeAcquireSpinLockRaiseToDpc(v6);
        if ( v12 < 0 )
        {
          break;
        }
        v5 = v26;
      }
    }
  }
  else
  {
    v12 = -1073741637;
  }
  KeReleaseSpinLock(v6, v10);
  return (unsigned int)v12;
}
