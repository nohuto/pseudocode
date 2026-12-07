/*
 * XREFs of PopAdaptiveStandbySessionStart
 * Callers:
 *     PopAdaptiveStandbyHandleBatteryUpdate
 *     PopAdaptiveStandbyNotifyShellPhaseState
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     IoGetActivityIdThread
 *     PopAdaptiveStandbyCalculateBatteryRegion
 *     PopAdaptiveStandbyHandleBatteryUpdate
 *     PopAdaptiveStandbyQueryReserveConfiguration
 */

void __fastcall PopAdaptiveStandbySessionStart(__int64 a1, int a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // r9d
  int v8; // ecx
  __int64 v9; // rdx
  bool v10; // zf
  __int64 v11; // rcx
  char v12; // al
  const GUID *ActivityIdThread; // r8
  char v14; // al
  const GUID *v15; // r8
  _BYTE v16[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+3Ch] [rbp-C4h] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v27[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  int *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  __int64 *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  __int64 *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  __int64 *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  int *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  int *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  int *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  __int64 *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  int *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  unsigned __int64 *v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]

  *(_QWORD *)(a1 + 200) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  *(_QWORD *)(a1 + 208) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    ++*(_QWORD *)(a1 + 256);
  }
  v4 = *(_DWORD *)(a1 + 152);
  *(_OWORD *)(a1 + 176) = *(_OWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 192) = v4;
  if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(a1 + 220) = PopAdaptiveStandbyCalculateBatteryRegion(*(_DWORD *)(a1 + 152));
    *(_QWORD *)(a1 + 224) = *(_QWORD *)(a1 + 200);
    *(_DWORD *)(a1 + 232) = v8;
    if ( *(_BYTE *)a1 )
    {
      PopAdaptiveStandbyHandleBatteryUpdate(a1, 0LL);
    }
    if ( (unsigned int)dword_140E082E8 > 5 && tlgKeywordOn((__int64)&dword_140E082E8, 0x400000000000LL) )
    {
      v9 = *(_QWORD *)(a1 + 240);
      v10 = *(_DWORD *)(a1 + 248) == 2;
      v28 = &v25;
      v30 = &v17;
      v11 = v9 - 1;
      v26 = *(_QWORD *)(a1 + 256);
      if ( !v10 )
      {
        v11 = v9;
      }
      v25 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
      v32 = &v26;
      v34 = &v22;
      v36 = &v23;
      v12 = *(_BYTE *)(a1 + 176) & 1;
      v29 = 8LL;
      v16[0] = v12;
      v38 = (int *)v16;
      v18 = *(_DWORD *)(a1 + 180);
      v40 = &v18;
      v19 = *(_DWORD *)(a1 + 184);
      v42 = &v19;
      v20 = *(_DWORD *)(a1 + 188);
      v44 = (__int64 *)&v20;
      v21 = *(_DWORD *)(a1 + 192);
      v46 = &v21;
      v48 = &v24;
      v17 = a2;
      v31 = 4LL;
      v33 = 8LL;
      v22 = v9;
      v35 = 8LL;
      v23 = v11;
      v37 = 8LL;
      v39 = 1LL;
      v41 = 4LL;
      v43 = 4LL;
      v45 = 4LL;
      v47 = 4LL;
      v24 = 0x1000000LL;
      v49 = 8LL;
      ActivityIdThread = IoGetActivityIdThread();
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E082E8,
        (unsigned __int8 *)byte_14004F0C5,
        ActivityIdThread,
        0LL,
        0xDu,
        v27);
    }
  }
  else
  {
    PopAdaptiveStandbyQueryReserveConfiguration(a1, v5, v6, v7);
    if ( (unsigned int)dword_140E082E8 > 5 && tlgKeywordOn((__int64)&dword_140E082E8, 0x400000000000LL) )
    {
      v24 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
      v28 = &v24;
      v30 = &v21;
      v23 = *(_QWORD *)(a1 + 240);
      v32 = &v23;
      v14 = *(_BYTE *)(a1 + 176) & 1;
      v29 = 8LL;
      v16[0] = v14;
      v34 = (__int64 *)v16;
      v20 = *(_DWORD *)(a1 + 180);
      v36 = (__int64 *)&v20;
      v19 = *(_DWORD *)(a1 + 184);
      v38 = &v19;
      v18 = *(_DWORD *)(a1 + 188);
      v40 = &v18;
      v17 = *(_DWORD *)(a1 + 192);
      v42 = &v17;
      v44 = &v22;
      v21 = a2;
      v31 = 4LL;
      v33 = 8LL;
      v35 = 1LL;
      v37 = 4LL;
      v39 = 4LL;
      v41 = 4LL;
      v43 = 4LL;
      v22 = 0x1000000LL;
      v45 = 8LL;
      v15 = IoGetActivityIdThread();
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E082E8,
        (unsigned __int8 *)word_14004EFE2,
        v15,
        0LL,
        0xBu,
        v27);
    }
  }
}
