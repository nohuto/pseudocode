/*
 * XREFs of HidpSubmitInterruptRead @ 0x1800043A0
 * Callers:
 *     HidpStartAllPingPongs @ 0x1800032A8 (HidpStartAllPingPongs.c)
 *     HidpPingpongBackoffTimerDpc @ 0x180003680 (HidpPingpongBackoffTimerDpc.c)
 *     HidpInterruptReadComplete @ 0x18001B0E0 (HidpInterruptReadComplete.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180005060 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4 (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcd @ 0x1800175C4 (WPP_RECORDER_AND_TRACE_SF_qqcd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019D2C (WPP_RECORDER_AND_TRACE_SF_qq.c)
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall HidpSubmitInterruptRead(volatile signed __int32 *a1, __int64 a2, _BYTE *a3)
{
  ULONG_PTR v3; // rdi
  unsigned int v4; // esi
  _BYTE *v5; // r13
  __int64 v6; // r14
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  int v11; // r8d
  __int64 v12; // rcx
  unsigned __int8 *v13; // rax
  __int64 v14; // rbp
  __int64 v15; // rbx
  int v16; // edx
  int v17; // r8d

  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0;
  v5 = a3;
  *a3 = 0;
  v6 = a2;
  while ( (v4 & 0x80000000) == 0 )
  {
    if ( (unsigned int)(_InterlockedCompareExchange(a1 + 452, 0, 0) - 12) > 2
      && ((a1[442] & 4) == 0 || *((int *)a1 + 86) > 1) )
    {
      HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 4LL);
      HidpFdoReleasePoFxPowerReferenceWithTag(a1, 4LL, 0LL);
    }
    _InterlockedExchange((volatile __int32 *)(v6 + 4), 1);
    v8 = *(_QWORD *)(v3 + 184);
    *(_BYTE *)(v3 + 68) = 0;
    *(_DWORD *)(v3 + 48) = -1073741637;
    *(_BYTE *)(v8 - 72) = 15;
    *(_DWORD *)(v8 - 48) = 720907;
    *(_DWORD *)(v8 - 64) = *((_DWORD *)a1 + 57);
    *(_DWORD *)(v8 - 56) = 0;
    v9 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v9 - 16) = HidpInterruptReadComplete;
    *(_QWORD *)(v9 - 8) = a1;
    *(_BYTE *)(v9 - 69) = -32;
    KeResetEvent((PRKEVENT)(v6 + 32));
    if ( *(_DWORD *)(v6 + 24) )
    {
      LOBYTE(v10) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && LOWORD(WPP_GLOBAL_Control->DeviceType);
      if ( (_BYTE)v10 || (_BYTE)v11 )
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          v10,
          v11,
          *((_QWORD *)a1 + 86),
          5,
          5,
          12,
          (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
          *(_QWORD *)a1,
          v3);
      KeSetEvent((PRKEVENT)(v6 + 32), 0, 0);
      KeSetEvent((PRKEVENT)(v6 + 56), 0, 0);
      return (unsigned int)-1073741536;
    }
    LOBYTE(v10) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( (_BYTE)v10 || (_BYTE)v11 )
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->AttachedDevice,
        v10,
        v11,
        *((_QWORD *)a1 + 86),
        5,
        5,
        13,
        (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
        *(_QWORD *)a1,
        v3);
    v12 = *(_QWORD *)a1;
    if ( (char)--*(_BYTE *)(v3 + 67) <= 0 )
      KeBugCheckEx(0x35u, v3, 0LL, 0LL, 0LL);
    v13 = (unsigned __int8 *)(*(_QWORD *)(v3 + 184) - 72LL);
    *(_QWORD *)(v3 + 184) = v13;
    v14 = *v13;
    *((_QWORD *)v13 + 5) = v12;
    v15 = *(_QWORD *)(v12 + 64);
    v4 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v15 + 40) + 8 * v14 + 32))(v12, v3);
    if ( *(_BYTE *)(v15 + 24) )
      v15 = *(_QWORD *)(v15 + 96);
    LOBYTE(v16) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( (_BYTE)v16 || (_BYTE)v17 )
      WPP_RECORDER_AND_TRACE_SF_qqcd(
        WPP_GLOBAL_Control->AttachedDevice,
        v16,
        v17,
        *(_QWORD *)(v15 + 704),
        5,
        4,
        10,
        (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
        *(_QWORD *)(v15 + 32),
        v3,
        v14,
        v4);
    KeSetEvent((PRKEVENT)(v6 + 32), 0, 0);
    *v5 = 1;
    if ( _InterlockedExchange((volatile __int32 *)(v6 + 4), 2) != 3 )
    {
      LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && LOWORD(WPP_GLOBAL_Control->DeviceType);
      if ( (_BYTE)a2 || (_BYTE)a3 )
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          a2,
          (_DWORD)a3,
          *((_QWORD *)a1 + 86),
          5,
          5,
          14,
          (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
          *(_QWORD *)a1,
          v3);
      return v4;
    }
    v4 = *(_DWORD *)(v3 + 48);
    LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( (_BYTE)a2 || (_BYTE)a3 )
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->AttachedDevice,
        a2,
        (_DWORD)a3,
        *((_QWORD *)a1 + 86),
        5,
        5,
        15,
        (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
        *(_QWORD *)a1,
        v3,
        *(_DWORD *)(v3 + 48));
  }
  if ( *(_DWORD *)(v6 + 24) )
  {
    LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( (_BYTE)a2 || (_BYTE)a3 )
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->AttachedDevice,
        a2,
        (_DWORD)a3,
        *((_QWORD *)a1 + 86),
        5,
        5,
        16,
        (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
        *(_QWORD *)a1,
        v3);
    goto LABEL_112;
  }
  if ( v4 == -1073741438 && (a1[439] & 0x100) != 0 )
  {
    LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->AttachedDevice,
        a2,
        (_DWORD)a3,
        *((_QWORD *)a1 + 86),
        3,
        5,
        17,
        (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
        *(_QWORD *)a1,
        v3,
        130);
    }
    KeSetEvent((PRKEVENT)(v6 + 32), 0, 0);
LABEL_112:
    KeSetEvent((PRKEVENT)(v6 + 56), 0, 0);
    return v4;
  }
  LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType);
  if ( (_BYTE)a2 || (_BYTE)a3 )
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->AttachedDevice,
      a2,
      (_DWORD)a3,
      *((_QWORD *)a1 + 86),
      5,
      5,
      18,
      (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
      *(_QWORD *)a1,
      v3);
  KeSetTimer((PKTIMER)(v6 + 88), *(LARGE_INTEGER *)(v6 + 216), (PKDPC)(v6 + 152));
  return v4;
}
