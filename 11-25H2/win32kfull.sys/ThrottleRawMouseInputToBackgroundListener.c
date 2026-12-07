/*
 * XREFs of ?ThrottleRawMouseInputToBackgroundListener@@YA_NPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 * Callers:
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     ?CanCoalesceRawInputPayload@@YA_NPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@@Z
 *     ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 *     ?ThrottleRawInput@Mouse@InputTraceLogging@@SAXPEAUHWND__@@_K1@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall ThrottleRawMouseInputToBackgroundListener(
        struct tagPROCESS_HID_TABLE *a1,
        void *a2,
        const struct tagRAWMOUSE *a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  __int64 RawMouseThrottlingThresholds; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  unsigned __int64 v14; // rax
  int v16; // edx
  __int64 v17; // r8
  _QWORD *v18; // rcx
  HWND v19; // rcx
  __int128 v20; // [rsp+50h] [rbp-B0h]
  __int128 v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+90h] [rbp-70h]
  _BYTE v23[128]; // [rsp+A0h] [rbp-60h] BYREF

  RawMouseThrottlingThresholds = GetRawMouseThrottlingThresholds((__int64)v23);
  v20 = *(_OWORD *)(RawMouseThrottlingThresholds + 48);
  v21 = *(_OWORD *)(RawMouseThrottlingThresholds + 96);
  v22 = *(_QWORD *)(RawMouseThrottlingThresholds + 112);
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)RawMouseThrottlingThresholds, 8))
    || (*((_DWORD *)a1 + 25) & 0x800) != 0 && !(unsigned int)*(_OWORD *)(RawMouseThrottlingThresholds + 32)
    || a3->usFlags
    || a3->ulButtons
    || *((_DWORD *)a1 + 28) == 2 && !CanCoalesceRawInputPayload(a1, a2, a3) )
  {
    FlushThrottledRawMouseInput(a1, a5, v11, v12);
    return 0;
  }
  if ( *((_DWORD *)a1 + 28) == 1 )
  {
    if ( a4 < *((_QWORD *)a1 + 16) )
    {
      if ( a4 > *((_QWORD *)a1 + 15) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 456);
      }
    }
    else
    {
      *((_DWORD *)a1 + 28) = 0;
    }
  }
  v13 = *((_DWORD *)a1 + 28);
  if ( !v13 )
  {
    *((_DWORD *)a1 + 28) = 1;
    *((_QWORD *)a1 + 15) = a4
                         + *((_QWORD *)&v21 + 1)
                         + *((_QWORD *)&v21 + 1) * (unsigned __int64)((unsigned int)rand() % DWORD2(v20)) / DWORD2(v20);
    v14 = *((_QWORD *)&v21 + 1) - v22 + a4;
    if ( v14 <= a4 )
    {
      v14 = a4;
    }
    *((_QWORD *)a1 + 16) = v14;
    return 0;
  }
  if ( v13 == 1 )
  {
    v17 = *((_QWORD *)a1 + 15);
    *((_DWORD *)a1 + 28) = 2;
    *((_QWORD *)a1 + 17) = a2;
    *((_QWORD *)a1 + 18) = 0LL;
    *((_DWORD *)a1 + 38) = a3->ulExtraInformation;
    *((_DWORD *)a1 + 42) = 0;
    v18 = (_QWORD *)*((_QWORD *)a1 + 8);
    v19 = v18 ? (HWND)*v18 : 0LL;
    InputTraceLogging::Mouse::ThrottleRawInput(v19, a4, v17, v12);
    if ( a4 >= *((_QWORD *)a1 + 15) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 490);
    }
  }
  v16 = *((_DWORD *)a1 + 28);
  if ( v16 != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 494);
    v16 = *((_DWORD *)a1 + 28);
  }
  *((_DWORD *)a1 + 36) += a3->lLastX;
  *((_DWORD *)a1 + 37) += a3->lLastY;
  ++*((_DWORD *)a1 + 42);
  *((_QWORD *)a1 + 20) = a4;
  if ( a4 >= *((_QWORD *)a1 + 15) )
  {
    FlushThrottledRawMouseInput(a1, a5, v11, v12);
    *((_QWORD *)a1 + 15) += *((_QWORD *)&v21 + 1);
    *((_QWORD *)a1 + 16) = *((_QWORD *)a1 + 15);
    *((_DWORD *)a1 + 28) = 1;
  }
  else if ( v16 == 2 )
  {
    LOBYTE(v10) = 1;
    ArmRawMouseThrottlingTimer(v10, (unsigned int)v21);
  }
  return 1;
}
