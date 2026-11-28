/*
 * XREFs of HidpIrpMajorClose @ 0x1800074E4
 * Callers:
 *     HidpMajorHandler @ 0x180005EE0 (HidpMajorHandler.c)
 * Callees:
 *     GetFdoExtension @ 0x18000B290 (GetFdoExtension.c)
 *     HidpFdoUpdateOpenCounts @ 0x18000E3A0 (HidpFdoUpdateOpenCounts.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     HidpDestroyFileExtension @ 0x180012180 (HidpDestroyFileExtension.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x1800155D8 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLd @ 0x18001A8FC (WPP_RECORDER_AND_TRACE_SF_qdqLd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqqLLlll @ 0x18001C028 (WPP_RECORDER_AND_TRACE_SF_qdqqqLLlll.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001E884 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     TraceLoggingIrpCloseFailed @ 0x18001ED80 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x180023364 (TraceLoggingGetClassCollectionFailed.c)
 *     HidpCleanUpFdo @ 0x180040CE0 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpIrpMajorClose(__int64 a1, _IRP *a2)
{
  unsigned int v3; // r12d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 FdoExtension; // r14
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rsi
  char *v11; // r8
  char v12; // bl
  char *v13; // rbp
  unsigned int i; // edx
  char *v15; // rax
  KIRQL v16; // cl
  __int64 v17; // r8
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  int v20; // r8d
  __int64 v21; // rdx
  KIRQL v23; // cl
  int v24; // edx
  bool v25; // bl
  int v26; // r8d
  bool v27; // bl
  __int64 v28; // rdx
  __int64 v29; // rax
  int v30; // r8d
  int v31; // edx
  int v32; // [rsp+20h] [rbp-A8h]
  int v33; // [rsp+28h] [rbp-A0h]
  int updated; // [rsp+D0h] [rbp+8h]

  v3 = 0;
  FdoExtension = GetFdoExtension();
  if ( *(_BYTE *)(v5 + 24) )
  {
    v8 = *(_QWORD *)(v4 + 184);
    v9 = v5 + 32;
    *(_QWORD *)(v4 + 56) = 0LL;
    v10 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 24LL);
    if ( v10 )
    {
      v11 = *(char **)(FdoExtension + 152);
      v12 = 1;
      v13 = 0LL;
      if ( v11 && v11 != MmBadPointer )
      {
        for ( i = 0; i < *(_DWORD *)(FdoExtension + 168); ++i )
        {
          v15 = &v11[424 * i];
          if ( *(_DWORD *)v15 == *(_DWORD *)(v5 + 40) )
          {
            v13 = &v11[424 * i];
            if ( !v15 )
              break;
            goto LABEL_9;
          }
        }
      }
      TraceLoggingGetClassCollectionFailed(FdoExtension);
LABEL_9:
      updated = HidpFdoUpdateOpenCounts(FdoExtension, (_DWORD)v13, v9, v10, 0, 0);
      if ( v13 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v13 + 5);
        *(_QWORD *)(v10 + 136) = 0LL;
        if ( (*(_DWORD *)(v10 + 108) & 1) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v9 + 140), 0xFFFFFFFF);
          _InterlockedAdd((volatile signed __int32 *)v13 + 89, 0xFFFFFFFF);
        }
        if ( (*(_DWORD *)(v10 + 108) & 2) != 0 )
          _InterlockedAdd((volatile signed __int32 *)(v9 + 144), 0xFFFFFFFF);
        if ( (*(_BYTE *)(v10 + 112) & 1) == 0 )
          _InterlockedAdd((volatile signed __int32 *)(v9 + 148), 0xFFFFFFFF);
        if ( (*(_BYTE *)(v10 + 112) & 2) == 0 )
          _InterlockedAdd((volatile signed __int32 *)(v9 + 152), 0xFFFFFFFF);
        if ( !*(_WORD *)(v10 + 112) )
          _InterlockedAdd((volatile signed __int32 *)(v9 + 156), 0xFFFFFFFF);
        v17 = *(_QWORD *)(v10 + 56);
        if ( *(_QWORD *)(v17 + 8) != v10 + 56 || (v18 = *(_QWORD **)(v10 + 64), *v18 != v10 + 56) )
          __fastfail(3u);
        *v18 = v17;
        *(_QWORD *)(v17 + 8) = v18;
        KeReleaseSpinLock((PKSPIN_LOCK)v13 + 5, v16);
        if ( *(_BYTE *)(v10 + 118) )
        {
          v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v13 + 43);
          while ( 1 )
          {
            v24 = *(_DWORD *)(v10 + 120);
            if ( !v24 )
              break;
            *(_DWORD *)(v10 + 120) = v24 - 1;
            --*((_DWORD *)v13 + 84);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)v13 + 43, v23);
        }
        HidpDestroyFileExtension(v13, v10);
        if ( !updated )
        {
          MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            v19,
            0LL,
            *(unsigned __int16 *)(FdoExtension + 110) | (*(unsigned __int16 *)(FdoExtension + 108) << 16),
            "FDO OpenCount == 0 after PDO IRP_MJ_CLOSE");
          HidpCleanUpFdo(FdoExtension);
        }
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
        {
          v12 = 0;
        }
        if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v21 = *(_QWORD *)(*(_QWORD *)(v9 + 64) + 32LL);
          LOBYTE(v21) = v12;
          LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qdqqqLLlll(
            WPP_GLOBAL_Control->AttachedDevice,
            v21,
            v20,
            *(_QWORD *)(FdoExtension + 672),
            v32,
            v33);
        }
      }
      else
      {
        v30 = -1073741667;
        v3 = -1073741667;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          v12 = 0;
        }
        if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v31 = *(_DWORD *)(v9 + 8);
          LOBYTE(v30) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          LOBYTE(v31) = v12;
          WPP_RECORDER_AND_TRACE_SF_qdqLd(
            WPP_GLOBAL_Control->AttachedDevice,
            v31,
            v30,
            *(_QWORD *)(FdoExtension + 672),
            2,
            4,
            22,
            (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v9 + 64) + 32LL),
            *(_DWORD *)(v9 + 8),
            *(_QWORD *)(v9 + 48),
            *(_DWORD *)(v9 + 8),
            157);
        }
      }
    }
    else
    {
      v26 = -1073741667;
      v3 = -1073741667;
      v27 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = *(_QWORD *)(v5 + 96);
        LOBYTE(v26) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        v29 = *(_QWORD *)(v28 + 32);
        LOBYTE(v28) = v27;
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          WPP_GLOBAL_Control->AttachedDevice,
          v28,
          v26,
          *(_QWORD *)(FdoExtension + 672),
          2,
          4,
          21,
          (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
          v29,
          *(_DWORD *)(v5 + 40),
          *(_QWORD *)(v5 + 80),
          157);
      }
    }
  }
  else
  {
    v3 = -1073741823;
    v25 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = v25;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v4,
        v6,
        *(_QWORD *)(FdoExtension + 672),
        2,
        4,
        20,
        (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
        *(_QWORD *)FdoExtension,
        1);
    }
    TraceLoggingIrpCloseFailed(FdoExtension, v4, v6);
  }
  a2->IoStatus.Status = v3;
  IofCompleteRequest(a2, 0);
  return v3;
}
