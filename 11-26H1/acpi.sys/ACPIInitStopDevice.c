/*
 * XREFs of ACPIInitStopDevice
 * Callers:
 *     ACPIBusIrpRemoveDevice
 *     ACPIBusIrpStopDevice
 *     ACPIBusIrpSurpriseRemoval
 *     ACPIFilterIrpRemoveDevice
 *     ACPIFilterIrpStopDeviceCompletion
 *     ACPIFilterRemoveNonPresentDevices
 * Callees:
 *     ACPIDeviceInternalDeviceRequest
 *     ACPIGet
 *     ACPIInternalClearFlags
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNamedChild
 *     IsNsobjPciBus
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIInitStopDevice(__int64 a1, char a2)
{
  __int64 *v2; // rsi
  char *v3; // rbx
  int v6; // eax
  __int64 i; // rcx
  __int64 v8; // rax
  __int64 *v9; // rax
  volatile signed __int32 *v10; // rsi
  int v11; // ebx
  int v12; // r10d
  __int64 v13; // r8
  const char *v14; // rcx
  const char *v15; // rdx
  __int64 v16; // r9
  const char *v17; // rcx
  const char *v18; // rdx
  void *v19; // rcx
  void *v20; // rcx
  _KEVENT Event; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+8h] BYREF

  v2 = *(__int64 **)(a1 + 760);
  v3 = (char *)(a1 + 1008);
  v23 = 0LL;
  if ( (*(_DWORD *)(a1 + 1008) & 0x40000) == 0 && !IsNsobjPciBus((__int64)v2) )
  {
    v6 = *(_DWORD *)(a1 + 384);
    if ( v6 )
    {
      if ( v6 != 4 || a2 && *v3 < 0 )
      {
        memset(&Event, 0, sizeof(Event));
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        if ( (unsigned int)ACPIDeviceInternalDeviceRequest(
                             (_QWORD *)a1,
                             4LL,
                             (void (__fastcall *)(__int64, __int64, __int64))&ACPIInitPowerRequestCompletion,
                             (__int64)&Event,
                             a2 != 0 ? 8 : 0) == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        }
      }
    }
  }
  if ( _bittest64((const signed __int64 *)(a1 + 8), 0x25u) && *(_BYTE *)(a1 + 184) )
  {
    for ( i = 0LL; i != 3; ++i )
    {
      v8 = *(_QWORD *)(a1 + 8 * i + 192);
      *(_BYTE *)(v8 + 130) = 0;
    }
  }
  ACPIInternalClearFlags(v3, 1LL);
  if ( v2 )
  {
    if ( (*(_DWORD *)v3 & 0x40100) == 0 )
    {
      v9 = AMLIGetNamedChild(v2, 1397310559);
      v10 = (volatile signed __int32 *)v9;
      if ( v9 )
      {
        v11 = AMLIEvalNameSpaceObject(v9, 0LL, 0, 0LL);
        AMLIDereferenceHandleEx(v10);
        if ( v11 >= 0 )
        {
          v12 = ACPIGet((__int64 *)a1, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v23, 0LL);
          if ( v12 >= 0 )
          {
            if ( (v23 & 2) != 0 )
            {
              v16 = *(_QWORD *)(a1 + 8);
              v17 = byte_140073290;
              if ( (v16 & 0x200000000000LL) != 0 )
              {
                v18 = *(const char **)(a1 + 608);
                if ( (v16 & 0x400000000000LL) != 0 )
                {
                  v17 = *(const char **)(a1 + 616);
                }
              }
              else
              {
                v18 = byte_140073290;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Lqss(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  1u,
                  0x1Du,
                  (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
                  v23,
                  a1,
                  v18,
                  v17);
              }
            }
          }
          else
          {
            v13 = *(_QWORD *)(a1 + 8);
            v14 = byte_140073290;
            if ( (v13 & 0x200000000000LL) != 0 )
            {
              v15 = *(const char **)(a1 + 608);
              if ( (v13 & 0x400000000000LL) != 0 )
              {
                v14 = *(const char **)(a1 + 616);
              }
            }
            else
            {
              v15 = byte_140073290;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Lqss(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                1u,
                0x1Cu,
                (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
                v12,
                a1,
                v15,
                v14);
            }
          }
        }
      }
    }
  }
  v19 = *(void **)(a1 + 672);
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 0);
    *(_QWORD *)(a1 + 672) = 0LL;
  }
  v20 = *(void **)(a1 + 680);
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 0);
    *(_QWORD *)(a1 + 680) = 0LL;
  }
  return 0LL;
}
