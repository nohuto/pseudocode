/*
 * XREFs of RawInputManagerObjectDelete
 * Callers:
 *     RIMObjectManagerCallout
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     Feature_2900592952__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMDeleteAllAsyncWorkNotificationItems
 *     RIMFreeAllHoldingFrames
 *     rimFreeAllUserMem
 *     RIMFreeSpecificDevWorker
 *     RIMLockExclusive
 *     rimObsFreeInputMessageQueue
 *     rimObsReleaseAllTrackedHandles
 *     rimObsStartStopDeviceRead
 *     rimRemoveFromObTrackList
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RawInputManagerObjectDelete(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rdx
  int v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r8
  void *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  char v13; // bl
  char v14; // si
  __int64 UserSessionState; // rax
  void *v16; // rcx
  unsigned __int64 *v18; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int64 *v19; // [rsp+88h] [rbp+38h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  if ( ObGetObjectType(v1) != ExRawInputManagerObjectType )
  {
    LODWORD(v18) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 224);
  }
  if ( *(_BYTE *)(v1 + 8) == 1 )
  {
    v3 = *(_DWORD *)(v1 + 4);
    if ( v3 == 2 )
    {
      rimRemoveFromObTrackList(v1, v2);
      if ( !*(_BYTE *)(v1 + 9) )
      {
        v4 = *(_QWORD *)(v1 + 392);
        v5 = (v1 + 72) & -(__int64)(v1 != 0);
        if ( !v4 )
        {
          LODWORD(v18) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 247);
        }
        RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
          (RIMLOCKExclusiveIfNeeded *)&v19,
          (struct RIMLOCK *)(v4 + 104));
        RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
          (RIMLOCKExclusiveIfNeeded *)&v18,
          (struct RIMLOCK *)(v4 + 760));
        RIMFreeSpecificDevWorker(v4, v5, v6);
        RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v18);
        RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v19);
        v7 = (void *)v4;
        goto LABEL_45;
      }
    }
    else
    {
      if ( v3 == 1 )
      {
        if ( *(_QWORD *)(v1 + 16) != v1 + 16 )
        {
          LODWORD(v18) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 267);
        }
        RIMFreeAllHoldingFrames(v1);
        if ( *(_QWORD *)(v1 + 424) )
        {
          LODWORD(v18) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 272);
        }
        if ( *(_QWORD *)(v1 + 728) != v1 + 728 )
        {
          LODWORD(v18) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 273);
        }
        if ( *(_QWORD *)(v1 + 744) != v1 + 744 )
        {
          LODWORD(v18) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 274);
        }
        if ( *(_QWORD *)(v1 + 416) )
        {
          LODWORD(v18) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 277);
        }
        v8 = *(void **)(v1 + 368);
        if ( v8 != (void *)-1LL )
        {
          ZwClose(v8);
          *(_QWORD *)(v1 + 368) = -1LL;
          RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
            (RIMLOCKExclusiveIfNeeded *)&v18,
            (struct RIMLOCK *)(v1 + 352));
          RIMDeleteAllAsyncWorkNotificationItems(v1);
          RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v18);
        }
        RIMLockExclusive((PULONG_PTR)(v1 + 760));
        rimFreeAllUserMem((RTL_AVL_TABLE *)v1, v9, v10, v11);
        RIMUnlockExclusive((unsigned __int64 *)(v1 + 760));
        if ( !*(_QWORD *)(v1 + 1064) )
        {
          LODWORD(v18) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 294);
        }
        if ( *(_DWORD *)(v1 + 1072) )
        {
          LODWORD(v18) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 295);
        }
        GreDeleteFastMutex(*(char **)(v1 + 1064));
        *(_QWORD *)(v1 + 1064) = 0LL;
        if ( !*(_QWORD *)(v1 + 1096) )
        {
          LODWORD(v18) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 302);
        }
        if ( *(_DWORD *)(v1 + 1104) )
        {
          LODWORD(v18) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 303);
        }
        GreDeleteFastMutex(*(char **)(v1 + 1096));
        *(_QWORD *)(v1 + 1096) = 0LL;
      }
      else
      {
        if ( v3 != 3 )
        {
          LODWORD(v18) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 322);
        }
        rimRemoveFromObTrackList(v1, v2);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v13 = 0;
        }
        v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v13,
            v14,
            *(void **)(UserSessionState + 56728),
            4u,
            1u,
            0xAu,
            &WPP_12d13725fb7733f524a814ef1216c8d4_Traceguids,
            v1);
        }
        v16 = *(void **)(v1 + 80);
        if ( v16 != (void *)-1LL )
        {
          ZwClose(v16);
          *(_QWORD *)(v1 + 80) = -1LL;
        }
        rimObsReleaseAllTrackedHandles(v1);
        rimObsFreeInputMessageQueue(v1);
        rimObsStartStopDeviceRead(v1, 0LL);
      }
      if ( (unsigned int)Feature_2900592952__private_IsEnabledDeviceUsageNoInline() )
      {
        v7 = *(void **)(v1 + 32);
LABEL_45:
        ObfDereferenceObject(v7);
      }
    }
  }
  return 0LL;
}
