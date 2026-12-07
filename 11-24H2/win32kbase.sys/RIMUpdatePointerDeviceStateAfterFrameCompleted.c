/*
 * XREFs of RIMUpdatePointerDeviceStateAfterFrameCompleted
 * Callers:
 *     RIMAbandonPointerDeviceFrame
 *     RIMCompletePointerDeviceFrame
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmActiveContactsBegin
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmDeactivateContact
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmResetContactFrameState
 *     RIMRemoveFromActiveDevices
 *     RIMResetPointerDevicePrimaryContact
 *     RIMUpdatePrimaryDevice
 */

__int64 __fastcall RIMUpdatePointerDeviceStateAfterFrameCompleted(
        struct RawInputManagerObject *a1,
        __int64 a2,
        int a3,
        int a4)
{
  __int64 v4; // rdi
  __int64 v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // xmm1_8
  __int64 active; // rax
  __int64 v12; // r8
  __int128 v13; // xmm1
  __int64 v14; // xmm0_8
  __int64 v15; // rax
  __int64 result; // rax
  __int64 v17; // rbx
  int v18; // eax
  int v19; // eax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  int v33; // eax
  __int128 v34; // [rsp+28h] [rbp-48h] BYREF
  __int64 v35; // [rsp+38h] [rbp-38h]
  __int128 v36; // [rsp+40h] [rbp-30h] BYREF
  __int64 v37; // [rsp+50h] [rbp-20h]
  char v38[24]; // [rsp+58h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a2 + 480);
  v8 = *(_QWORD *)(v4 + 776);
  if ( a3 && a4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 873);
  }
  if ( *(_QWORD *)(v4 + 776) )
  {
    *(_DWORD *)(v8 + 36) = 0;
  }
  v9 = RIMCmActiveContactsBegin((__int64 *)&v36, v4);
  v10 = v9[2];
  v34 = *(_OWORD *)v9;
  v35 = v10;
  while ( 1 )
  {
    active = RIMCmActiveContactsEnd((__int64)v38, v4);
    v13 = *(_OWORD *)active;
    v14 = *(_QWORD *)(active + 16);
    v15 = *(_QWORD *)active;
    v37 = v14;
    v36 = v13;
    if ( (_QWORD)v34 == v15 )
    {
      result = DWORD2(v36);
      if ( DWORD2(v34) == DWORD2(v36) && v35 == v37 )
      {
        break;
      }
    }
    v17 = v35 - 16;
    if ( (*(_DWORD *)(v35 + 16) & 2) == 0 )
    {
      __int2c();
    }
    RIMCmActiveContactsNext(v4, (__int64)&v34);
    if ( a3 && (*(_DWORD *)(v17 + 2364) & 1) != 0 )
    {
      v18 = *(_DWORD *)(v17 + 2444);
      if ( (*(_DWORD *)(v17 + 2684) & 4) != 0 )
      {
        if ( (v18 & 4) == 0 )
        {
          if ( (*(_DWORD *)(v17 + 32) & 4) == 0 && (*(_DWORD *)(v17 + 2444) & 0x40000) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 911);
          }
          v19 = -__CFSHR__(*(_DWORD *)(v17 + 32), 3);
          --*((_DWORD *)a1 + 117);
          if ( !v19 )
          {
            --*((_DWORD *)a1 + 118);
          }
        }
      }
      else if ( (v18 & 4) != 0 )
      {
        if ( (*(_DWORD *)(v17 + 32) & 4) == 0 && (*(_DWORD *)(v17 + 2444) & 0x10000) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 902);
        }
        v33 = -__CFSHR__(*(_DWORD *)(v17 + 32), 3);
        ++*((_DWORD *)a1 + 117);
        if ( !v33 )
        {
          ++*((_DWORD *)a1 + 118);
        }
      }
      if ( (*(_DWORD *)(v17 + 32) & 8) != 0 && (*(_DWORD *)(v17 + 2684) & 2) != 0 && (*(_DWORD *)(v17 + 2444) & 2) == 0 )
      {
        if ( *(_QWORD *)(v4 + 1032) != v17 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 919);
        }
        RIMResetPointerDevicePrimaryContact(v4);
      }
      v20 = *(_OWORD *)(v17 + 2384);
      *(_OWORD *)(v17 + 2608) = *(_OWORD *)(v17 + 2368);
      v21 = *(_OWORD *)(v17 + 2400);
      *(_OWORD *)(v17 + 2624) = v20;
      v22 = *(_OWORD *)(v17 + 2416);
      *(_OWORD *)(v17 + 2640) = v21;
      v23 = *(_OWORD *)(v17 + 2432);
      *(_OWORD *)(v17 + 2656) = v22;
      v24 = *(_OWORD *)(v17 + 2448);
      *(_OWORD *)(v17 + 2672) = v23;
      v25 = *(_OWORD *)(v17 + 2464);
      *(_OWORD *)(v17 + 2688) = v24;
      v26 = *(_OWORD *)(v17 + 2480);
      *(_OWORD *)(v17 + 2704) = v25;
      *(_OWORD *)(v17 + 2720) = v26;
      v27 = *(_OWORD *)(v17 + 2512);
      *(_OWORD *)(v17 + 2736) = *(_OWORD *)(v17 + 2496);
      v28 = *(_OWORD *)(v17 + 2528);
      *(_OWORD *)(v17 + 2752) = v27;
      v29 = *(_OWORD *)(v17 + 2544);
      *(_OWORD *)(v17 + 2768) = v28;
      v30 = *(_OWORD *)(v17 + 2560);
      *(_OWORD *)(v17 + 2784) = v29;
      v31 = *(_OWORD *)(v17 + 2576);
      *(_OWORD *)(v17 + 2800) = v30;
      v32 = *(_OWORD *)(v17 + 2592);
      *(_OWORD *)(v17 + 2816) = v31;
      *(_OWORD *)(v17 + 2832) = v32;
    }
    if ( a4 || (*(_DWORD *)(v17 + 2364) & 4) == 0 )
    {
      RIMCmResetContactFrameState((_DWORD *)v17);
    }
    else
    {
      if ( (*(_DWORD *)(v17 + 32) & 8) != 0 )
      {
        if ( *(_QWORD *)(v4 + 1032) != v17 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 935);
        }
        RIMResetPointerDevicePrimaryContact(v4);
      }
      if ( (unsigned int)RIMCmIsContactDeliveringPointerData(v17) )
      {
        if ( (*(_DWORD *)(v17 + 32) & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 941);
        }
      }
      RIMCmDeactivateContact(v4, v17);
    }
  }
  if ( !a4 )
  {
    if ( v4 == *((_QWORD *)a1 + 60) && !*(_DWORD *)(v4 + 1028) )
    {
      result = RIMUpdatePrimaryDevice((__int64)a1, 0LL, v12);
    }
    if ( !*(_DWORD *)(v4 + 1024) )
    {
      RIMRemoveFromActiveDevices(a1, v4);
      result = 0LL;
      *(_OWORD *)(v4 + 848) = 0LL;
      *(_OWORD *)(v4 + 864) = 0LL;
      *(_OWORD *)(v4 + 880) = 0LL;
      *(_QWORD *)(v4 + 896) = 0LL;
    }
  }
  return result;
}
