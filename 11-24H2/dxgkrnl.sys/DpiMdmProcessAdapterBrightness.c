/*
 * XREFs of DpiMdmProcessAdapterBrightness
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?DpiBrightness3GetCaps@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_CAPS@@@Z
 *     ?DpiBrightness3GetNitRanges@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_GET_NIT_RANGES_OUT@@@Z
 *     ?GetInternalPanelInfo@DISPLAY_MUX_MGR@@QEBA_NPEAU_DXGK_DISPLAYMUX_SET_INTERNAL_PANEL_INFO@@@Z
 *     ?IsTargetPartOfMux@DISPLAY_MUX_MGR@@QEAAJU_LUID@@IPEAE1@Z
 *     ?SetInternalPanelInfo@DISPLAY_MUX_MGR@@QEAA_NPEAU_DXGK_DISPLAYMUX_SET_INTERNAL_PANEL_INFO@@@Z
 *     __security_check_cookie
 *     _DXGKCALLONEXIT__lambda_8812528d28e0c35a9234a005b94c2010____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DpiDxgkDdiDisplayMuxSetInternalPanelInfo
 *     DxgkLogInternalTriageEvent
 *     memcmp
 *     memset
 */

void __fastcall DpiMdmProcessAdapterBrightness(struct _DEVICE_OBJECT *a1)
{
  unsigned int *DeviceExtension; // rdx
  __int64 v3; // r8
  struct _LUID v4; // rdx
  int v5; // eax
  int Caps; // eax
  int NitRanges; // eax
  __int64 v8; // rbx
  int v9; // eax
  unsigned __int8 v10; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v11; // [rsp+58h] [rbp-A8h] BYREF
  PVOID *v12; // [rsp+60h] [rbp-A0h] BYREF
  char v13; // [rsp+68h] [rbp-98h]
  _BYTE Buf2[224]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 Buf1[224]; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int8 v16[224]; // [rsp+230h] [rbp+130h] BYREF

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4073;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(FunctionalDeviceObject)",
      4073LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DeviceExtension = (unsigned int *)a1->DeviceExtension;
  v11 = DeviceExtension;
  if ( DeviceExtension[1508] != 1 && DeviceExtension[1510] == 1 )
  {
    v3 = DeviceExtension[1596];
    v4 = *(struct _LUID *)(DeviceExtension + 1511);
    v12 = (PVOID *)&v11;
    v13 = 1;
    v10 = 0;
    if ( (int)DISPLAY_MUX_MGR::IsTargetPartOfMux(qword_14016C590, v4, v3, (bool *)&v10, 0LL) < 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4106;
      v11[1510] = 9;
LABEL_29:
      DXGKCALLONEXIT__lambda_8812528d28e0c35a9234a005b94c2010____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64 **)&v12);
      return;
    }
    memset(Buf1, 0, 0xD1uLL);
    if ( DISPLAY_MUX_MGR::GetInternalPanelInfo(qword_14016C590, (struct _DXGK_DISPLAYMUX_SET_INTERNAL_PANEL_INFO *)Buf1) )
    {
      v5 = DpiDxgkDdiDisplayMuxSetInternalPanelInfo((__int64)v11, v11[1596], Buf1);
      if ( v5 < 0 )
      {
        WdLogSingleEntry1(2LL, v5);
        WdLogGlobalForLineNumber = 4119;
LABEL_10:
        v11[1510] = 15;
        goto LABEL_29;
      }
      *((_BYTE *)v11 + 6449) = 1;
    }
    else
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 4129;
    }
    if ( v10 )
    {
      memset(Buf2, 0, 0xD1uLL);
      if ( *((_WORD *)v11 + 2409) == 3 )
      {
        Buf2[0] = 1;
        Caps = DpiBrightness3GetCaps(*((_QWORD **)v11 + 3), v11[1596], (struct _DXGK_BRIGHTNESS_CAPS *)&Buf2[1]);
        if ( Caps < 0 )
        {
          WdLogSingleEntry1(2LL, Caps);
          WdLogGlobalForLineNumber = 4145;
          v11[1510] = 12;
          goto LABEL_29;
        }
        NitRanges = DpiBrightness3GetNitRanges(
                      *((_QWORD **)v11 + 3),
                      v11[1596],
                      (struct _DXGK_BRIGHTNESS_GET_NIT_RANGES_OUT *)&Buf2[5]);
        if ( NitRanges < 0 )
        {
          WdLogSingleEntry1(2LL, NitRanges);
          WdLogGlobalForLineNumber = 4153;
          v11[1510] = 13;
          goto LABEL_29;
        }
      }
      if ( !DISPLAY_MUX_MGR::SetInternalPanelInfo(
              qword_14016C590,
              (struct _DXGK_DISPLAYMUX_SET_INTERNAL_PANEL_INFO *)Buf2)
        && memcmp(Buf1, Buf2, 0xD1uLL) )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4167;
        if ( !byte_14016C63B )
        {
          v11[1510] = 14;
        }
        goto LABEL_29;
      }
    }
    else
    {
      v8 = (__int64)v11;
      if ( *((_BYTE *)v11 + 6449) )
      {
        goto LABEL_29;
      }
      memset(v16, 0, 0xD1uLL);
      if ( !DISPLAY_MUX_MGR::GetInternalPanelInfo(
              qword_14016C590,
              (struct _DXGK_DISPLAYMUX_SET_INTERNAL_PANEL_INFO *)v16) )
      {
        WdLogSingleEntry0(4LL);
        WdLogGlobalForLineNumber = 4203;
        goto LABEL_29;
      }
      v9 = DpiDxgkDdiDisplayMuxSetInternalPanelInfo(v8, *(_DWORD *)(v8 + 6384), v16);
      if ( v9 < 0 )
      {
        WdLogSingleEntry1(2LL, v9);
        WdLogGlobalForLineNumber = 4193;
        goto LABEL_10;
      }
    }
    *((_BYTE *)v11 + 6449) = 1;
    goto LABEL_29;
  }
}
