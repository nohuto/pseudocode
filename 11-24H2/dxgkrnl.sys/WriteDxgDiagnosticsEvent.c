/*
 * XREFs of ?WriteDxgDiagnosticsEvent@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callers:
 *     ?WriteDiagnosticEntryInternal@DXGDIAGNOSTICS@@AEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ?WriteDxgDiagnosticsEvent_ADAPTER_START2@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_BML_PACKET@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_CCD_CONNECTEDSET_NOT_FOUND@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_CCD_DATABASE_ACCESS@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_CODE_POINT@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_CODE_POINT_ADAPTERLUID@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_COMMIT_VIDPN_FAILED@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_DISPLAYCHANGE_ORIGIN@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_DRIVER_RECOMMEND_VIDPN@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_DRV_CDS@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_FUNCTIONALIZE_PACKET@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_HPD@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MESSAGE_PACKET@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START_DONE@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START_DONE_EX2@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS3@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS_EX@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MONITOR_MGR@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_OUTPUTDUPL@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_QDC@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_SDC@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_SDCDesktopCheckFailPacket@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_SetTimingsFromVidPnSourceMasksPacket@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_USER_CDS@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall WriteDxgDiagnosticsEvent(struct _DXGK_DIAG_HEADER *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  const wchar_t *v6; // r9
  int v7; // edx
  bool v8; // zf
  int v9; // edx
  int v10; // edx

  v5 = *(int *)a1;
  if ( (int)v5 <= 31 )
  {
    if ( (_DWORD)v5 == 31 )
    {
      goto LABEL_24;
    }
    if ( (int)v5 > 14 )
    {
      if ( (int)v5 <= 23 )
      {
        switch ( (_DWORD)v5 )
        {
          case 0x17:
            goto LABEL_24;
          case 0xF:
            WriteDxgDiagnosticsEvent_OUTPUTDUPL(a1);
            return;
          case 0x10:
            WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS(a1);
            return;
          case 0x11:
            goto LABEL_24;
          case 0x12:
            WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START_DONE(a1);
            return;
          case 0x13:
            WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START(a1);
            return;
        }
        v9 = v5 - 21;
        v8 = (_DWORD)v5 == 21;
LABEL_59:
        if ( v8 )
        {
          goto LABEL_24;
        }
LABEL_60:
        if ( v9 != 1 )
        {
LABEL_90:
          WdLogSingleEntry1(1LL, v5);
          v6 = L"Unrecognized diag type 0x%lx, being logged";
          WdLogGlobalForLineNumber = 1706;
          goto LABEL_91;
        }
        goto LABEL_24;
      }
      if ( (_DWORD)v5 == 24 )
      {
        WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START_DONE_EX2(a1);
        return;
      }
      if ( (_DWORD)v5 == 25 )
      {
        WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS_EX(a1);
        return;
      }
      if ( (_DWORD)v5 != 27 && (_DWORD)v5 != 28 )
      {
        if ( (_DWORD)v5 == 29 )
        {
          WriteDxgDiagnosticsEvent_MESSAGE_PACKET(a1);
          return;
        }
        if ( (_DWORD)v5 == 30 )
        {
          WriteDxgDiagnosticsEvent_CODE_POINT_ADAPTERLUID(a1, (unsigned int)(v5 - 29), a3, a4);
          return;
        }
        goto LABEL_90;
      }
    }
    else
    {
      if ( (_DWORD)v5 == 14 )
      {
        goto LABEL_24;
      }
      if ( (int)v5 <= 7 )
      {
        if ( (_DWORD)v5 != 7 )
        {
          if ( !(_DWORD)v5 )
          {
            WdLogSingleEntry1(1LL, v5);
            v6 = L"DXGK_DIAG_TYPE_NONE (0x%lx), being logged but it never should";
            WdLogGlobalForLineNumber = 1453;
LABEL_91:
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v6, *(int *)a1, 0LL, 0LL, 0LL, 0LL);
            return;
          }
          if ( (_DWORD)v5 != 1 )
          {
            switch ( (_DWORD)v5 )
            {
              case 2:
                WriteDxgDiagnosticsEvent_HPD(a1);
                return;
              case 3:
                WriteDxgDiagnosticsEvent_DISPLAYCHANGE_ORIGIN(a1);
                return;
              case 4:
                WriteDxgDiagnosticsEvent_USER_CDS(a1);
                return;
              case 5:
                WriteDxgDiagnosticsEvent_DRV_CDS(a1);
                return;
              case 6:
                WriteDxgDiagnosticsEvent_CODE_POINT(a1, (unsigned int)(v5 - 5), a3);
                return;
            }
            goto LABEL_90;
          }
        }
LABEL_24:
        WdLogSingleEntry1(1LL, v5);
        v6 = L"Obsolete diag type 0x%lx, being logged";
        WdLogGlobalForLineNumber = 1630;
        goto LABEL_91;
      }
      if ( (_DWORD)v5 == 8 )
      {
        WriteDxgDiagnosticsEvent_MONITOR_MGR(a1);
        return;
      }
      if ( (_DWORD)v5 == 9 )
      {
        WriteDxgDiagnosticsEvent_CCD_CONNECTEDSET_NOT_FOUND(a1);
        return;
      }
      if ( (_DWORD)v5 != 10 )
      {
        v7 = v5 - 11;
        if ( (_DWORD)v5 == 11 )
        {
          goto LABEL_24;
        }
        goto LABEL_58;
      }
    }
    goto LABEL_81;
  }
  if ( (int)v5 <= 47 )
  {
    if ( (_DWORD)v5 == 47 )
    {
      WriteDxgDiagnosticsEvent_SDC(a1);
      return;
    }
    if ( (int)v5 <= 40 )
    {
      switch ( (_DWORD)v5 )
      {
        case '(':
          WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS3(a1, a2, a3, a4);
          return;
        case ' ':
        case '!':
          goto LABEL_24;
        case '"':
          WriteDxgDiagnosticsEvent_DRIVER_RECOMMEND_VIDPN(a1);
          return;
        case '$':
          WriteDxgDiagnosticsEvent_FUNCTIONALIZE_PACKET(a1);
          return;
      }
      v7 = v5 - 37;
      if ( (_DWORD)v5 == 37 )
      {
        WriteDxgDiagnosticsEvent_COMMIT_VIDPN_FAILED(a1);
        return;
      }
LABEL_58:
      v9 = v7 - 1;
      v8 = v9 == 0;
      goto LABEL_59;
    }
    if ( (_DWORD)v5 == 41 )
    {
      WriteDxgDiagnosticsEvent_ADAPTER_START2(a1);
      return;
    }
    if ( (_DWORD)v5 != 42 )
    {
      if ( (_DWORD)v5 == 43 )
      {
        WriteDxgDiagnosticsEvent_SDCDesktopCheckFailPacket(a1);
        return;
      }
      if ( (_DWORD)v5 != 44 )
      {
        v9 = v5 - 45;
        if ( (_DWORD)v5 == 45 )
        {
          WriteDxgDiagnosticsEvent_SetTimingsFromVidPnSourceMasksPacket(a1);
          return;
        }
        goto LABEL_60;
      }
    }
LABEL_81:
    WdLogSingleEntry1(3LL, v5);
    WdLogGlobalForLineNumber = 1651;
    return;
  }
  if ( (int)v5 <= 54 )
  {
    switch ( (_DWORD)v5 )
    {
      case '6':
        return;
      case '0':
        WriteDxgDiagnosticsEvent_QDC(a1);
        return;
      case '1':
        WriteDxgDiagnosticsEvent_CCD_DATABASE_ACCESS(a1);
        return;
      case '2':
        WriteDxgDiagnosticsEvent_BML_PACKET(a1, (unsigned int)(v5 - 50), a3, a4);
        return;
    }
    v10 = v5 - 51;
    if ( (_DWORD)v5 == 51 )
    {
      goto LABEL_81;
    }
LABEL_89:
    if ( (unsigned int)(v10 - 1) < 2 )
    {
      return;
    }
    goto LABEL_90;
  }
  if ( (_DWORD)v5 != 55 && (_DWORD)v5 != 56 && (_DWORD)v5 != 57 )
  {
    v10 = v5 - 58;
    if ( (_DWORD)v5 != 58 )
    {
      goto LABEL_89;
    }
  }
}
