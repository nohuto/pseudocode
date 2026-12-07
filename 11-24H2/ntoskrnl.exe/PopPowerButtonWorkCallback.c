/*
 * XREFs of PopPowerButtonWorkCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgkWerCaptureLiveKernelDump
 *     DbgkWerCaptureLiveKernelDump2
 *     DbgPrintEx
 *     ExUuidCreate
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeDisableTimer2
 *     KeInitializeIRTimer
 *     KeReleaseSpinLock
 *     KeSetTimer2
 *     PopBsdPowerTransitionToParam1
 *     PopDiagTracePowerButtonBugcheck
 *     PopPublishPowerButtonState
 *     PopQueryPowerButtonBugcheckEnabled
 *     PopRecordPhysicalPowerButton
 *     PopRecordPoBlackboxInformation
 */

void PopPowerButtonWorkCallback()
{
  KIRQL v0; // al
  __m128i v1; // xmm6
  unsigned int v2; // r15d
  unsigned int v3; // r14d
  __int128 v4; // xmm6
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  ULONG_PTR BugCheckParameter1; // [rsp+58h] [rbp-49h] BYREF
  __int64 v11[4]; // [rsp+60h] [rbp-41h] BYREF
  __int128 *v12; // [rsp+80h] [rbp-21h]
  _BYTE Uuid[24]; // [rsp+88h] [rbp-19h] BYREF
  __int128 v14; // [rsp+A0h] [rbp-1h] BYREF
  __int128 v15; // [rsp+B0h] [rbp+Fh]
  __int128 v16; // [rsp+C0h] [rbp+1Fh]

  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  BugCheckParameter1 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v0 = KeAcquireSpinLockRaiseToDpc(&PopPowerButtonHold);
  do
  {
    v1 = (__m128i)xmmword_140F087F8;
    *(_OWORD *)Uuid = xmmword_140F087F8;
    *(_QWORD *)&Uuid[16] = qword_140F08808;
    KeReleaseSpinLock(&PopPowerButtonHold, v0);
    v2 = _mm_cvtsi128_si32(_mm_srli_si128(v1, 4));
    v3 = _mm_cvtsi128_si32(v1);
    if ( (dword_140F08810 & 1) != 0 && ((v3 & 1) == 0 || v2 != dword_140F08814) )
    {
      PopRecordPhysicalPowerButton(0);
      dword_140F08810 = 0;
      byte_140F088E8 = 0;
      PopPublishPowerButtonState(&dword_140F08810);
      KeDisableTimer2((__int64)&unk_140F08748, 1, 1, 0LL);
    }
    if ( (v3 & 1) != 0 )
    {
      if ( (dword_140F08810 & 1) == 0 )
      {
        ExUuidCreate((UUID *)&Uuid[8]);
        v4 = *(_OWORD *)&Uuid[8];
        xmmword_140F088C0 = *(_OWORD *)&Uuid[8];
        PopRecordPhysicalPowerButton(1);
        v2 = *(_DWORD *)&Uuid[4];
        dword_140F08814 = *(_DWORD *)&Uuid[4];
        xmmword_140F08818 = v4;
        dword_140F08828 = PopQueryPowerButtonBugcheckEnabled();
        HIDWORD(BugCheckParameter1) = 65544;
        KeInitializeIRTimer(
          (unsigned __int64)&unk_140F08748,
          (__int64)PopPowerButtonTimerCallback,
          v2,
          (unsigned __int16 *)&BugCheckParameter1 + 2,
          2);
        KeSetTimer2((__int64)&unk_140F08748, -10000000LL, 10000000LL, 0LL);
        v3 = *(_DWORD *)Uuid;
      }
      dword_140F08810 = v3;
      PopPublishPowerButtonState(&dword_140F08810);
      v5 = v3 >> 1;
      if ( v3 >> 1 >= 0x1B58 )
      {
        PopDiagTracePowerButtonBugcheck(v5);
        PopRecordPoBlackboxInformation();
        if ( dword_140F08828 )
        {
          PopBsdPowerTransitionToParam1((unsigned int *)&BugCheckParameter1);
          KeBugCheckEx(
            0x1C8u,
            (unsigned int)BugCheckParameter1,
            (ULONG_PTR)&PopPowerButtonTriageBlock,
            (unsigned __int64)v3 >> 1,
            0LL);
        }
      }
      v6 = HIDWORD(qword_140F08904);
      if ( (qword_140F08904 & 0x100000000LL) != 0 && !dword_140F08828 && v5 == 1000 * (BYTE4(qword_140F08904) >> 4) )
      {
        PopBsdPowerTransitionToParam1((unsigned int *)&BugCheckParameter1);
        if ( (v6 & 8) != 0 )
        {
          v11[0] = 0x2800000001LL;
          *((_QWORD *)&v14 + 1) = ((unsigned __int64)v6 >> 8) & 1;
          v12 = &v14;
          v11[3] = 24LL;
          *(_OWORD *)&v11[1] = 0LL;
          *(_QWORD *)&v14 = 0x3000000001LL;
          v15 = 0LL;
          v16 = 0LL;
          v9 = DbgkWerCaptureLiveKernelDump2(
                 L"PopPowerButton",
                 4552,
                 (unsigned int)BugCheckParameter1,
                 (__int64)&PopPowerButtonTriageBlock,
                 (unsigned __int64)v3 >> 1,
                 1LL,
                 (__int64)v11);
          DbgPrintEx(
            0x92u,
            2u,
            "PopPowerButtonWorkCallback: DbgkWerCaptureLiveKernelDump2 completed with Status: %08x, SelectiveThreadKernelStacks: %01x\n",
            v9,
            (v6 >> 8) & 1);
        }
        else
        {
          v7 = v6 & 4 | ((v6 & 2 | 0x10) >> 1);
          v8 = DbgkWerCaptureLiveKernelDump(
                 L"PopPowerButton",
                 4552,
                 (unsigned int)BugCheckParameter1,
                 (__int64)&PopPowerButtonTriageBlock,
                 (unsigned __int64)v3 >> 1,
                 0LL,
                 0LL,
                 0LL,
                 v7);
          DbgPrintEx(
            0x92u,
            2u,
            "PopPowerButtonWorkCallback: DbgkWerCaptureLiveKernelDump completed with Status: %08x, UserPages:  %08x, Hype"
            "rvisorPages:  %08x\n",
            v8,
            v7 & 1,
            (v7 >> 2) & 1);
        }
      }
    }
    v0 = KeAcquireSpinLockRaiseToDpc(&PopPowerButtonHold);
  }
  while ( __PAIR64__(v2, v3) != (_QWORD)xmmword_140F087F8 );
  _InterlockedExchange(&dword_140F087F0, 0);
  KeReleaseSpinLock(&PopPowerButtonHold, v0);
}
