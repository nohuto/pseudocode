/*
 * XREFs of HidpInterruptWriteComplete @ 0x180003DE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqdI @ 0x180003A9C (WPP_RECORDER_AND_TRACE_SF_qdqqdI.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180005060 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HIDSM_AddEvent @ 0x18000C0C0 (HIDSM_AddEvent.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001E794 (TraceLoggingGetCollectionDescFailed.c)
 *     HidpDbgBreak @ 0x18001EC30 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpInterruptWriteComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  int v6; // r12d
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rbp
  KIRQL v10; // r14
  bool v11; // zf
  __int64 v12; // r10
  __int64 v13; // rsi
  unsigned int v14; // r11d
  unsigned int i; // eax
  char v16; // dl
  __int64 result; // rax
  int v18; // [rsp+20h] [rbp-68h]
  int v19; // [rsp+28h] [rbp-60h]
  int v20; // [rsp+30h] [rbp-58h]
  int v21; // [rsp+38h] [rbp-50h]

  v4 = *(_QWORD *)(a3 + 64);
  v6 = *(_DWORD *)(a2 + 48);
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    if ( *(_QWORD *)(v8 + 136) )
    {
      IoDecrementKeepAliveCount(*(_QWORD *)(v8 + 96));
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 144));
    }
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 112), 0);
  v9 = 0LL;
  *(_QWORD *)(a2 + 112) = 0LL;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 416));
  if ( *(int *)(v4 + 1892) <= 0 )
    HidpDbgBreak("Invalid InFlightIoCount");
  v11 = (*(_DWORD *)(v4 + 1892))-- == 1;
  if ( v11 && *(_BYTE *)(v4 + 1756) )
  {
    *(_BYTE *)(v4 + 1756) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 416), v10);
    HIDSM_AddEvent((PVOID)(v4 + 736));
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 416), v10);
  }
  HidpFdoReleasePoFxPowerReferenceWithTag(v4 + 32, 8LL, a2);
  if ( v6 >= 0 )
  {
    v12 = *(_QWORD *)(v4 + 192);
    v13 = 0LL;
    v14 = *(_DWORD *)(a3 + 8);
    if ( v12 )
    {
      for ( i = 0; i < *(_DWORD *)(v4 + 200); ++i )
      {
        if ( *(unsigned __int8 *)(v12 + 40LL * i + 4) == v14 )
        {
          v13 = v12 + 40LL * i;
          if ( !v13 )
            break;
          goto LABEL_15;
        }
      }
    }
    TraceLoggingGetCollectionDescFailed(v4 + 32, v14);
LABEL_15:
    if ( v13 )
      v9 = *(unsigned __int16 *)(v13 + 22);
    *(_QWORD *)(a2 + 56) = v9;
  }
  v16 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0
     && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qdqqdI(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v16,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(v4 + 704),
      v18,
      v19,
      v20,
      v21);
  result = (unsigned int)v6;
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  return result;
}
