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
  _DWORD *v17; // rbx
  int v18; // eax
  int v19; // eax
  _OWORD *v20; // rcx
  __int64 v21; // rdx
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int64 v31; // rax
  int v32; // eax
  __int128 v33; // [rsp+28h] [rbp-48h] BYREF
  __int64 v34; // [rsp+38h] [rbp-38h]
  __int128 v35; // [rsp+40h] [rbp-30h] BYREF
  __int64 v36; // [rsp+50h] [rbp-20h]
  char v37[24]; // [rsp+58h] [rbp-18h] BYREF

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
  v9 = RIMCmActiveContactsBegin((__int64 *)&v35, v4);
  v10 = v9[2];
  v33 = *(_OWORD *)v9;
  v34 = v10;
  while ( 1 )
  {
    active = RIMCmActiveContactsEnd((__int64)v37, v4);
    v13 = *(_OWORD *)active;
    v14 = *(_QWORD *)(active + 16);
    v15 = *(_QWORD *)active;
    v36 = v14;
    v35 = v13;
    if ( (_QWORD)v33 == v15 )
    {
      result = DWORD2(v35);
      if ( DWORD2(v33) == DWORD2(v35) && v34 == v36 )
      {
        break;
      }
    }
    v17 = (_DWORD *)(v34 - 16);
    if ( (*(_DWORD *)(v34 + 16) & 2) == 0 )
    {
      __int2c();
    }
    RIMCmActiveContactsNext(v4, (__int64)&v33);
    if ( a3 && (v17[591] & 1) != 0 )
    {
      v18 = v17[611];
      if ( (v17[681] & 4) != 0 )
      {
        if ( (v18 & 4) == 0 )
        {
          if ( (v17[8] & 4) == 0 && (v17[611] & 0x40000) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 911);
          }
          v19 = -__CFSHR__(v17[8], 3);
          --*((_DWORD *)a1 + 117);
          if ( !v19 )
          {
            --*((_DWORD *)a1 + 118);
          }
        }
      }
      else if ( (v18 & 4) != 0 )
      {
        if ( (v17[8] & 4) == 0 && (v17[611] & 0x10000) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 902);
        }
        v32 = -__CFSHR__(v17[8], 3);
        ++*((_DWORD *)a1 + 117);
        if ( !v32 )
        {
          ++*((_DWORD *)a1 + 118);
        }
      }
      if ( (v17[8] & 8) != 0 && (v17[681] & 2) != 0 && (v17[611] & 2) == 0 )
      {
        if ( *(_DWORD **)(v4 + 1032) != v17 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 919);
        }
        RIMResetPointerDevicePrimaryContact(v4);
      }
      v20 = v17 + 662;
      v21 = 2LL;
      v22 = v17 + 592;
      do
      {
        v23 = v22[1];
        *v20 = *v22;
        v24 = v22[2];
        v20[1] = v23;
        v25 = v22[3];
        v20[2] = v24;
        v26 = v22[4];
        v20[3] = v25;
        v27 = v22[5];
        v20[4] = v26;
        v28 = v22[6];
        v20[5] = v27;
        v29 = v22[7];
        v22 += 8;
        v20[6] = v28;
        v20 += 8;
        *(v20 - 1) = v29;
        --v21;
      }
      while ( v21 );
      v30 = *v22;
      v31 = *((_QWORD *)v22 + 2);
      *v20 = v30;
      *((_QWORD *)v20 + 2) = v31;
    }
    if ( a4 || (v17[591] & 4) == 0 )
    {
      RIMCmResetContactFrameState(v17);
    }
    else
    {
      if ( (v17[8] & 8) != 0 )
      {
        if ( *(_DWORD **)(v4 + 1032) != v17 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 935);
        }
        RIMResetPointerDevicePrimaryContact(v4);
      }
      if ( (unsigned int)RIMCmIsContactDeliveringPointerData((__int64)v17) )
      {
        if ( (v17[8] & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 941);
        }
      }
      RIMCmDeactivateContact(v4, (__int64)v17);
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
