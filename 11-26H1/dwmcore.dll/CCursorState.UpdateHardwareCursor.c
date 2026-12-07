/*
 * XREFs of ?UpdateHardwareCursor@CCursorState@@AEAA?AW4CursorVisibility@@PEAVMonitorData@1@_N1@Z
 * Callers:
 *     ?UpdateHardwareCursor@CCursorVisual@@QEAA?AW4CursorVisibility@@U_LUID@@I_N1PEAW42@@Z
 * Callees:
 *     ?CalcShapeRects@MonitorData@CCursorState@@QEBA_NAEBUD2D_POINT_2F@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@1@Z
 *     ?ForceSoftwareShape@CCursorState@@AEAAXPEAVMonitorData@1@W4CursorSoftwareReason@@@Z
 *     ?HideHardwareShape@CCursorState@@AEAAXPEAVMonitorData@1@@Z
 *     ?SetHardwareShapeAndPosition@CCursorState@@AEAA_NPEAVMonitorData@1@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@1W4_HWCURSOR_UPDATE_TYPE@@_N@Z
 *     McTemplateU0xq_EventWriteTransfer
 *     McTemplateU0xqt_EventWriteTransfer
 */

__int64 __fastcall CCursorState::UpdateHardwareCursor(CCursorState *a1, __m128i *a2, char a3, char a4)
{
  __int64 v4; // rsi
  unsigned __int32 *v8; // rdi
  unsigned int v9; // ebp
  CCursorState *v10; // rcx
  const EVENT_DESCRIPTOR *v11; // rdx
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v4 = (__int64)a1;
  v13 = 0LL;
  v14 = 0LL;
  LOBYTE(a1) = (unsigned __int8)~*(_BYTE *)(*((_QWORD *)a1 + 10) + 101LL) >> 7;
  if ( a2[9].m128i_i8[12] != (_BYTE)a1 )
  {
    a2[9].m128i_i8[12] = (char)a1;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
    {
      McTemplateU0xqt_EventWriteTransfer(
        (unsigned __int8)a1,
        (__int64)a2,
        a2->m128i_u32[0] | (unsigned __int64)((__int64)(int)HIDWORD(a2->m128i_i64[0]) << 32),
        a2->m128i_i32[2],
        (char)a1);
    }
  }
  if ( !a2[9].m128i_i8[12] || !*(_QWORD *)(v4 + 184) )
  {
    goto LABEL_22;
  }
  v15 = *(_QWORD *)(v4 + 56);
  if ( !a3 || *(_BYTE *)(v4 + 88) || !a2[7].m128i_i64[0] )
  {
    v15 = *(_QWORD *)(v4 + 220);
  }
  if ( CCursorState::MonitorData::CalcShapeRects(a2, (float *)&v15, (int *)&v13, (int *)&v14) )
  {
    if ( a3 )
    {
      if ( a4
        || (v8 = &a2[9].m128i_u32[2], a2[9].m128i_i32[2] != 1)
        || a2[8].m128i_i32[3] != (_DWORD)v13
        || a2[9].m128i_i32[0] != DWORD1(v13) )
      {
        v8 = &a2[9].m128i_u32[2];
        v9 = a2[9].m128i_u32[2];
        if ( CCursorState::SetHardwareShapeAndPosition(v4, a2->m128i_i64, (int *)&v13, &v14, 0, a4) )
        {
          if ( v9 != 1 && (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
          {
            v11 = (const EVENT_DESCRIPTOR *)&EVTDESC_CURSOR_HARDWARE_VISIBLE;
LABEL_25:
            McTemplateU0xq_EventWriteTransfer(
              (__int64)v10,
              v11,
              a2->m128i_u32[0] | (unsigned __int64)((__int64)(int)HIDWORD(a2->m128i_i64[0]) << 32),
              a2->m128i_i32[2]);
          }
        }
        else
        {
          CCursorState::ForceSoftwareShape(v10, (struct CCursorState::MonitorData *)a2, 1);
        }
      }
    }
    else
    {
      CCursorState::ForceSoftwareShape(a1, (struct CCursorState::MonitorData *)a2, 0);
      v8 = &a2[9].m128i_u32[2];
    }
  }
  else
  {
LABEL_22:
    CCursorState::HideHardwareShape(a1, (struct CCursorState::MonitorData *)a2);
    v8 = &a2[9].m128i_u32[2];
    if ( a2[9].m128i_i32[2] )
    {
      *v8 = 0;
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
      {
        v11 = &EVTDESC_CURSOR_HIDDEN;
        goto LABEL_25;
      }
    }
  }
  return *v8;
}
