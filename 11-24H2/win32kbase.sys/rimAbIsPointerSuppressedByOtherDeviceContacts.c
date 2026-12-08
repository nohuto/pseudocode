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
  char v21; // r12
  char v22; // r13
  __int64 UserSessionState; // rax
  __int64 v25; // [rsp+28h] [rbp-E0h]
  __int64 v26; // [rsp+30h] [rbp-D8h]
  __int64 v27; // [rsp+38h] [rbp-D0h]
  __int64 v28; // [rsp+40h] [rbp-C8h]
  __int128 v29; // [rsp+90h] [rbp-78h] BYREF
  POINT *v30; // [rsp+A0h] [rbp-68h]
  __int128 v31; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v32; // [rsp+B8h] [rbp-50h]
  tagPOINTER_INFO v33; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v34; // [rsp+128h] [rbp+20h] BYREF
  __int64 v35; // [rsp+138h] [rbp+30h]

  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 329);
  }
  if ( a1->pointerType != (unsigned int)RIMGetPointerInputType(a3, v8, v9) )
  {
    active = RIMCmActiveContactsBeginNoButton((__int64)&v31, a3);
    v11 = *(POINT **)(active + 16);
    v29 = *(_OWORD *)active;
    v30 = v11;
    while ( 1 )
    {
      RIMCmActiveContactsEnd((__int64)&v34, a3);
      v31 = v34;
      v32 = v35;
      if ( !tagLIST_TABLE_ITERATOR::operator!=((__int64)&v29, (__int64)&v31) )
      {
        return 0LL;
      }
      v12 = v30;
      x = v30[2].x;
      v14 = a4 != 0 ? 2672LL : 2432LL;
      v15 = *(_OWORD *)((char *)&v30->x + v14);
      *(_OWORD *)&v33.pointerType = *(_OWORD *)((char *)&v30[-2].x + v14);
      *(_OWORD *)&v33.sourceDevice = v15;
      v16 = *(_OWORD *)((char *)&v30[4].x + v14);
      *(_OWORD *)&v33.ptPixelLocation.x = *(_OWORD *)((char *)&v30[2].x + v14);
      *(_OWORD *)&v33.ptPixelLocationRaw.x = v16;
      v17 = *(_OWORD *)((char *)&v30[8].x + v14);
      *(_OWORD *)&v33.dwTime = *(_OWORD *)((char *)&v30[6].x + v14);
      *(_OWORD *)&v33.PerformanceCount = v17;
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
        pointerFlags = LOBYTE(v33.pointerFlags) | 2;
        v33.pointerFlags |= 2u;
        v33.pointerType = 3;
        v33.ptHimetricLocation = v18;
      }
      else
      {
        pointerFlags = v33.pointerFlags;
      }
      if ( (pointerFlags & 2) != 0
        && rimAbIsPointerSuppressedByPointer(
             (struct DEVICE_OUTPUT_CONFIG *)(a2 + 156),
             a1,
             (struct DEVICE_OUTPUT_CONFIG *)(a3 + 156),
             &v33,
             (*(_DWORD *)(a2 + 368) & 8u) >> 3) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v21 = 0;
        }
        v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
          WPP_RECORDER_AND_TRACE_SF_dDdddDdd(
            WPP_GLOBAL_Control->Logger,
            v21,
            v22,
            *(void **)(UserSessionState + 20520),
            v25,
            v26,
            v27,
            v28);
        }
        return 1LL;
      }
LABEL_17:
      RIMCmActiveContactsNext(a3, (__int64)&v29);
    }
  }
  return 0LL;
}
