/*
 * XREFs of rimAbIsPointerSuppressedByOtherDeviceContacts
 * Callers:
 *     rimAbIsPointerSuppressedByOtherActiveDevicesContacts
 *     rimAbSuppressLowerRankActivityForFrame
 * Callees:
 *     ??9tagLIST_TABLE_ITERATOR@@QEBA_NAEBU0@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbIsPointerSuppressedByPointer
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmIsContactSuppressed
 *     RIMCmIsContactSuppressedByArbitrationOnly
 *     RIMGetPointerInputType
 *     WPP_RECORDER_AND_TRACE_SF_dDdddDdd
 */

__int64 __fastcall rimAbIsPointerSuppressedByOtherDeviceContacts(
        struct tagPOINTER_INFO *a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 active; // rax
  POINT *v11; // xmm1_8
  POINT *v12; // rbx
  LONG x; // eax
  __int64 v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  POINT v18; // rax
  char pointerFlags; // r15
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // r12
  char v23; // r13
  __int64 UserSessionState; // rax
  __int64 v26; // [rsp+28h] [rbp-E0h]
  __int64 v27; // [rsp+30h] [rbp-D8h]
  __int64 v28; // [rsp+38h] [rbp-D0h]
  __int64 v29; // [rsp+40h] [rbp-C8h]
  __int128 v30; // [rsp+90h] [rbp-78h] BYREF
  POINT *v31; // [rsp+A0h] [rbp-68h]
  __int128 v32; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-50h]
  tagPOINTER_INFO v34; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v35; // [rsp+128h] [rbp+20h] BYREF
  __int64 v36; // [rsp+138h] [rbp+30h]

  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 329);
  }
  if ( a1->pointerType != (unsigned int)RIMGetPointerInputType(a3, v8, v9) )
  {
    active = RIMCmActiveContactsBeginNoButton((__int64)&v32, a3);
    v11 = *(POINT **)(active + 16);
    v30 = *(_OWORD *)active;
    v31 = v11;
    while ( 1 )
    {
      RIMCmActiveContactsEnd((__int64)&v35, a3);
      v32 = v35;
      v33 = v36;
      if ( !tagLIST_TABLE_ITERATOR::operator!=((__int64)&v30, (__int64)&v32) )
      {
        return 0LL;
      }
      v12 = v31;
      x = v31[2].x;
      v14 = a4 != 0 ? 2712LL : 2432LL;
      v15 = *(_OWORD *)((char *)&v31->x + v14);
      *(_OWORD *)&v34.pointerType = *(_OWORD *)((char *)&v31[-2].x + v14);
      *(_OWORD *)&v34.sourceDevice = v15;
      v16 = *(_OWORD *)((char *)&v31[4].x + v14);
      *(_OWORD *)&v34.ptPixelLocation.x = *(_OWORD *)((char *)&v31[2].x + v14);
      *(_OWORD *)&v34.ptPixelLocationRaw.x = v16;
      v17 = *(_OWORD *)((char *)&v31[8].x + v14);
      *(_OWORD *)&v34.dwTime = *(_OWORD *)((char *)&v31[6].x + v14);
      *(_OWORD *)&v34.PerformanceCount = v17;
      if ( (x & 2) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 350);
      }
      if ( (v12[2].x & 4) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 351);
      }
      if ( (unsigned int)RIMCmIsContactSuppressed((__int64)&v12[-2]) )
      {
        if ( (unsigned int)(*(_DWORD *)(a3 + 24) - 5) > 1
          || !(unsigned int)RIMCmIsContactSuppressedByArbitrationOnly((__int64)&v12[-2]) )
        {
          goto LABEL_17;
        }
        v18 = v12[9];
        pointerFlags = LOBYTE(v34.pointerFlags) | 2;
        v34.pointerFlags |= 2u;
        v34.pointerType = 3;
        v34.ptHimetricLocation = v18;
      }
      else
      {
        pointerFlags = v34.pointerFlags;
      }
      if ( (pointerFlags & 2) != 0
        && rimAbIsPointerSuppressedByPointer(
             (struct DEVICE_OUTPUT_CONFIG *)(a2 + 156),
             a1,
             (struct DEVICE_OUTPUT_CONFIG *)(a3 + 156),
             &v34,
             (*(_DWORD *)(a2 + 368) & 8u) >> 3) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v22 = 0;
        }
        v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21);
          WPP_RECORDER_AND_TRACE_SF_dDdddDdd(
            WPP_GLOBAL_Control->Logger,
            v22,
            v23,
            *(void **)(UserSessionState + 20520),
            v26,
            v27,
            v28,
            v29);
        }
        return 1LL;
      }
LABEL_17:
      RIMCmActiveContactsNext(a3, (__int64)&v30);
    }
  }
  return 0LL;
}
