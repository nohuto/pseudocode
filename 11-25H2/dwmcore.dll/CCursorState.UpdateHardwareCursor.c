/*
 * XREFs of ?UpdateHardwareCursor@CCursorState@@AEAA?AW4CursorVisibility@@PEAVMonitorData@1@_N1@Z
 * Callers:
 *     ?UpdateHardwareCursor@CCursorVisual@@QEAA?AW4CursorVisibility@@U_LUID@@I_N1PEAW42@@Z
 * Callees:
 *     ?CalcShapeRects@MonitorData@CCursorState@@QEBA_NAEBUD2D_POINT_2F@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@1@Z
 *     ?ForceSoftwareShape@CCursorState@@AEAAXPEAVMonitorData@1@W4CursorSoftwareReason@@@Z
 *     ?HideHardwareShape@CCursorState@@AEAAXPEAVMonitorData@1@@Z
 *     ?SetHardwareShapeAndPosition@CCursorState@@AEAA_NPEAVMonitorData@1@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@1W4_HWCURSOR_UPDATE_TYPE@@_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall CCursorState::UpdateHardwareCursor(__int64 a1, unsigned int *a2, __int64 a3, char a4)
{
  __int64 v4; // rax
  char v7; // di
  unsigned __int8 v9; // dl
  unsigned int v10; // eax
  unsigned __int64 v11; // rcx
  unsigned int *v12; // rdi
  unsigned int v13; // r14d
  CCursorState *v14; // rcx
  const EVENT_DESCRIPTOR *v15; // rdx
  __int64 v17; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-51h] BYREF
  __int128 v19; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int64 v20; // [rsp+50h] [rbp-39h] BYREF
  __int128 v21; // [rsp+58h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int64 *v23; // [rsp+80h] [rbp-9h]
  int v24; // [rsp+88h] [rbp-1h]
  int v25; // [rsp+8Ch] [rbp+3h]
  unsigned int *v26; // [rsp+90h] [rbp+7h]
  int v27; // [rsp+98h] [rbp+Fh]
  int v28; // [rsp+9Ch] [rbp+13h]
  __int64 *v29; // [rsp+A0h] [rbp+17h]
  int v30; // [rsp+A8h] [rbp+1Fh]
  int v31; // [rsp+ACh] [rbp+23h]

  v4 = *(_QWORD *)(a1 + 80);
  v7 = a3;
  v19 = 0LL;
  v9 = (*(_BYTE *)(v4 + 106) & 1) == 0;
  v21 = 0LL;
  if ( *((_BYTE *)a2 + 156) != v9 )
  {
    *((_BYTE *)a2 + 156) = v9;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000000) != 0 )
    {
      v10 = a2[2];
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v18 = v10;
      v11 = *a2 | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)a2) << 32);
      v24 = 8;
      LODWORD(v17) = v9;
      v23 = &v20;
      v26 = &v18;
      v29 = &v17;
      v20 = v11;
      v27 = 4;
      v30 = 4;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_CURSOR_DESKTOP_VISIBILITY_CHANGED,
        a3,
        4u,
        &v22);
    }
  }
  if ( !*((_BYTE *)a2 + 156) || !*(_QWORD *)(a1 + 184) )
  {
    goto LABEL_21;
  }
  v17 = *(_QWORD *)(a1 + 56);
  if ( !v7 || *(_BYTE *)(a1 + 88) || !*((_QWORD *)a2 + 14) )
  {
    v17 = *(_QWORD *)(a1 + 220);
  }
  if ( CCursorState::MonitorData::CalcShapeRects((const __m128i *)a2, (float *)&v17, (int *)&v19, (int *)&v21) )
  {
    if ( v7 )
    {
      if ( a4 || (v12 = a2 + 38, a2[38] != 1) || *(_QWORD *)(a2 + 35) != (_QWORD)v19 )
      {
        v12 = a2 + 38;
        v13 = a2[38];
        if ( CCursorState::SetHardwareShapeAndPosition(a1, (__int64 *)a2, (int *)&v19, &v21, 0, a4) )
        {
          if ( v13 != 1 && (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000000) != 0 )
          {
            v15 = (const EVENT_DESCRIPTOR *)&EVTDESC_CURSOR_HARDWARE_VISIBLE;
LABEL_24:
            McTemplateU0xq_EventWriteTransfer(
              (__int64)v14,
              v15,
              *a2 | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)a2) << 32),
              a2[2]);
          }
        }
        else
        {
          CCursorState::ForceSoftwareShape(v14, (int *)a2, 1);
        }
      }
    }
    else
    {
      CCursorState::ForceSoftwareShape((CCursorState *)a1, (int *)a2, 0);
      v12 = a2 + 38;
    }
  }
  else
  {
LABEL_21:
    CCursorState::HideHardwareShape((CCursorState *)a1, (struct CCursorState::MonitorData *)a2);
    v12 = a2 + 38;
    if ( a2[38] )
    {
      a2[38] = 0;
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000000) != 0 )
      {
        v15 = &EVTDESC_CURSOR_HIDDEN;
        goto LABEL_24;
      }
    }
  }
  return *v12;
}
