/*
 * XREFs of HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x18001663C
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWakeOnSx @ 0x180016620 (HIDSM_CheckingIfNeedToBeArmedForWakeOnSx.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x180002758 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qDDLD @ 0x1800169C0 (WPP_RECORDER_AND_TRACE_SF_qDDLD.c)
 */

__int64 __fastcall HidpFdoShouldDeviceBeArmedForWakeForSx(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  KIRQL v3; // al
  int v4; // r8d
  __int64 v5; // rdi
  __int64 v6; // r14
  KIRQL v7; // r12
  signed __int32 v8; // ebp
  char v9; // si
  char v10; // r11
  PVOID v11; // rcx
  bool v12; // zf
  int v13; // ecx
  BOOL v14; // edx
  unsigned int v15; // edi
  unsigned int i; // edx
  unsigned int v17; // r8d
  unsigned int *v18; // rcx
  char v19; // r10
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // ecx
  BOOL v24; // [rsp+48h] [rbp-50h]
  char v25; // [rsp+48h] [rbp-50h]
  int v26; // [rsp+50h] [rbp-48h]
  signed __int32 v27; // [rsp+58h] [rbp-40h]
  int v28; // [rsp+60h] [rbp-38h]

  v1 = (KSPIN_LOCK *)(a1 + 488);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 488));
  v5 = a1 + 472;
  v6 = *(_QWORD *)(a1 + 472);
  v7 = v3;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 584), 0, 0);
  v9 = 1;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || (v10 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v10 = 0;
  }
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = *(PVOID *)(a1 + 272);
    if ( !v11 || (v12 = v11 == MmBadPointer, v13 = 1, v12) )
      v13 = 0;
    v28 = v13;
    v14 = v6 == v5;
    v27 = v8;
    v26 = *(unsigned __int8 *)(a1 + 589);
    v24 = v14;
    LOBYTE(v14) = v10;
    LOBYTE(v4) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qDDLD(WPP_GLOBAL_Control->AttachedDevice, v14, v4, *(_QWORD *)(a1 + 672));
  }
  if ( v6 == v5 && (!*(_BYTE *)(a1 + 589) || v8) )
    v15 = 2001;
  else
    v15 = 2017;
  KeReleaseSpinLock(v1, v7);
  if ( v15 == 2001 )
  {
    v18 = *(unsigned int **)(a1 + 272);
    if ( v18 && v18 != MmBadPointer )
    {
      v17 = *v18;
      for ( i = 0; i < v17; ++i )
      {
        if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * i) + 290LL) == 1 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
            || (v19 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
          {
            v19 = 0;
          }
          if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            _mm_lfence();
            v20 = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * i);
            WPP_RECORDER_AND_TRACE_SF_qdq(
              (__int64)WPP_GLOBAL_Control->AttachedDevice,
              v19,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              *(_QWORD *)(a1 + 672),
              4u,
              9u,
              0xFu,
              (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v20 + 96) + 32LL),
              *(_DWORD *)(v20 + 40),
              *(_QWORD *)(v20 + 80),
              v27,
              v28);
          }
          v15 = 2017;
          goto LABEL_31;
        }
      }
    }
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v9 = 0;
    }
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(i) = v9;
      LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->AttachedDevice,
        i,
        v17,
        *(_QWORD *)(a1 + 672),
        4,
        9,
        17,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)a1,
        v24,
        v26,
        v27,
        v28);
    }
    goto LABEL_47;
  }
LABEL_31:
  v21 = *(int *)(a1 + 360);
  v22 = *(_DWORD *)(a1 + 4 * v21 + 312);
  *(_DWORD *)(a1 + 1864) = v22;
  if ( !v22 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v9 = 0;
    }
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = v21;
      LOBYTE(v21) = v9;
      LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v21,
        v17,
        *(_QWORD *)(a1 + 672),
        2,
        9,
        16,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)a1,
        v25);
    }
    v15 = 2001;
LABEL_47:
    *(_DWORD *)(a1 + 1864) = 4;
  }
  return v15;
}
