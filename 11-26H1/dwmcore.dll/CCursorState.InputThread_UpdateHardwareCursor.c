/*
 * XREFs of ?InputThread_UpdateHardwareCursor@CCursorState@@AEAA_NPEAVMonitorData@1@W4_HWCURSOR_UPDATE_TYPE@@@Z
 * Callers:
 *     ?SetPosition@CCursorState@@UEAAXMMW4_HWCURSOR_UPDATE_TYPE@@@Z
 * Callees:
 *     ?CalcShapeRects@MonitorData@CCursorState@@QEBA_NAEBUD2D_POINT_2F@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@1@Z
 *     ?HideHardwareShape@CCursorState@@AEAAXPEAVMonitorData@1@@Z
 *     ?SetHardwareShapeAndPosition@CCursorState@@AEAA_NPEAVMonitorData@1@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@1W4_HWCURSOR_UPDATE_TYPE@@_N@Z
 *     McTemplateU0xq_EventWriteTransfer
 */

char __fastcall CCursorState::InputThread_UpdateHardwareCursor(float *a1, __m128i *a2, int a3)
{
  bool v7; // zf
  unsigned int v8; // esi
  char v9; // di
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  int v11[6]; // [rsp+40h] [rbp-18h] BYREF

  if ( a2[9].m128i_i32[2] == 2 )
  {
    return 0;
  }
  v7 = a2[9].m128i_i8[12] == 0;
  *(_OWORD *)v11 = 0LL;
  v10 = 0LL;
  if ( v7 || !CCursorState::MonitorData::CalcShapeRects(a2, a1 + 14, v11, (int *)&v10) )
  {
    CCursorState::HideHardwareShape((CCursorState *)a1, (struct CCursorState::MonitorData *)a2);
    return 1;
  }
  else
  {
    v8 = a2[9].m128i_u32[2];
    v9 = CCursorState::SetHardwareShapeAndPosition((__int64)a1, a2->m128i_i64, v11, &v10, a3, 0);
    if ( v9 && v8 != 1 && (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
    {
      McTemplateU0xq_EventWriteTransfer(
        HIDWORD(a2->m128i_i64[0]),
        &EVTDESC_CURSOR_HARDWARE_VISIBLE,
        a2->m128i_u32[0] | (unsigned __int64)((__int64)(int)HIDWORD(a2->m128i_i64[0]) << 32),
        a2->m128i_i32[2]);
    }
    return v9;
  }
}
