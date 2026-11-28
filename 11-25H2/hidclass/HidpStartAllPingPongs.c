/*
 * XREFs of HidpStartAllPingPongs @ 0x1800032A8
 * Callers:
 *     HidpFdoPowerCompletion @ 0x180002ED0 (HidpFdoPowerCompletion.c)
 *     HidpFdoQueryDeviceRelations @ 0x180022900 (HidpFdoQueryDeviceRelations.c)
 *     HidpFdoStartDevice @ 0x18003DB2C (HidpFdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqds @ 0x180002D30 (WPP_RECORDER_AND_TRACE_SF_qqds.c)
 *     HidpSubmitInterruptRead @ 0x1800043A0 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019C7C (WPP_RECORDER_AND_TRACE_SF_qq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLd @ 0x1800218E8 (WPP_RECORDER_AND_TRACE_SF_qLd.c)
 */

__int64 __fastcall HidpStartAllPingPongs(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v5; // ebp
  int v6; // edx
  char v7; // si
  PVOID v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // rdx
  unsigned int i; // r12d
  __int64 v14; // r13
  __int64 v15; // rax
  int v16; // edx
  int v17; // r8d
  char v19; // dl
  const char *v20; // r9
  char v21; // [rsp+A0h] [rbp+8h] BYREF

  v2 = 0;
  v5 = 0;
  if ( *(_BYTE *)(a1 + 412) )
    return 0LL;
  v6 = *(_DWORD *)(a1 + 364);
  v7 = 1;
  if ( v6 != 1 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = v7;
      WPP_RECORDER_AND_TRACE_SF_qLd(
        WPP_GLOBAL_Control->AttachedDevice,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 688));
    }
    return 3221225860LL;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 280), 2, 1) != 1 )
    return 0LL;
  switch ( a2 )
  {
    case 0:
      _InterlockedExchange64((volatile __int64 *)(a1 + 2072), 0LL);
      _InterlockedExchange64((volatile __int64 *)(a1 + 2088), 0LL);
LABEL_60:
      _InterlockedExchange64((volatile __int64 *)(a1 + 2080), 0LL);
      break;
    case 1:
      _InterlockedExchange64((volatile __int64 *)(a1 + 2088), 0LL);
      break;
    case 2:
      goto LABEL_60;
  }
  v8 = *(PVOID *)(a1 + 152);
  if ( v8 )
  {
    if ( v8 != MmBadPointer )
    {
      v9 = *(_DWORD *)(a1 + 168);
      if ( v9 )
      {
        v10 = 0LL;
        v11 = v9;
        while ( 1 )
        {
          v12 = *(_QWORD *)(a1 + 152);
          if ( !a2 )
            break;
          if ( a2 != 1 )
          {
            if ( a2 != 2 )
              goto LABEL_14;
            _InterlockedExchange64((volatile __int64 *)(v10 + v12 + 392), 0LL);
            goto LABEL_41;
          }
          _InterlockedExchange64((volatile __int64 *)(v10 + v12 + 400), 0LL);
LABEL_14:
          v10 += 424LL;
          if ( !--v11 )
            goto LABEL_15;
        }
        _InterlockedExchange64((volatile __int64 *)(v10 + v12 + 384), 0LL);
        _InterlockedExchange64((volatile __int64 *)(v10 + v12 + 392), 0LL);
        _InterlockedExchange64((volatile __int64 *)(v10 + v12 + 400), 0LL);
LABEL_41:
        _InterlockedExchange64((volatile __int64 *)(v10 + v12 + 408), 0LL);
        goto LABEL_14;
      }
    }
  }
LABEL_15:
  for ( i = 0; i < *(_DWORD *)(a1 + 232); ++i )
  {
    v14 = 224LL * i;
    v15 = *(_QWORD *)(a1 + 240);
    v21 = 0;
    if ( *(_DWORD *)(v15 + v14 + 60) )
    {
      *(_DWORD *)(v15 + v14 + 4) = 2;
      KeResetEvent((PRKEVENT)(v14 + *(_QWORD *)(a1 + 240) + 56LL));
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
        || (LOBYTE(v16) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
      {
        LOBYTE(v16) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (LOBYTE(v17) = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
      {
        LOBYTE(v17) = 0;
      }
      if ( (_BYTE)v16 || (_BYTE)v17 )
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          v16,
          v17,
          *(_QWORD *)(a1 + 688),
          5,
          5,
          37,
          (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
          *(_QWORD *)a1,
          *(_QWORD *)(*(_QWORD *)(a1 + 240) + v14 + 8));
      v5 = HidpSubmitInterruptRead(a1, v14 + *(_QWORD *)(a1 + 240), &v21);
      if ( v5 < 0 )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
          || (v19 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
        {
          v19 = 0;
        }
        if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v20 = "TRUE";
          if ( !v21 )
            v20 = "FALSE";
          WPP_RECORDER_AND_TRACE_SF_qqds(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v19,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(a1 + 688),
            3u,
            5u,
            0x26u,
            (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
            *(_QWORD *)a1,
            *(_QWORD *)(*(_QWORD *)(a1 + 240) + v14 + 8),
            v5,
            v20);
        }
        if ( !v21 )
          break;
        v5 = 0;
      }
    }
  }
  if ( v5 != 259 )
    return (unsigned int)v5;
  return v2;
}
