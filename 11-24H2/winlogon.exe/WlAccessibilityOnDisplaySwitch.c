/*
 * XREFs of ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall WlAccessibilityOnDisplaySwitch(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, __int64 a3)
{
  unsigned int started; // ebx
  int v4; // edi
  int v5; // r9d
  wchar_t *v6; // rdx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx

  started = 87;
  v4 = *(_DWORD *)(*(_QWORD *)a1 + 176LL);
  switch ( v4 )
  {
    case -3:
      v5 = a2;
      v6 = L"DisplaySwitch.exe";
      break;
    case -4:
      v5 = a2;
      v6 = L"DisplaySwitch.exe 0";
      break;
    case -5:
      v5 = a2;
      v6 = (wchar_t *)L"DisplaySwitch.exe 5";
      break;
    default:
      goto LABEL_8;
  }
  started = WlAccessibilitypStartProcessInAtJob(a1, (char *)v6, a3, v5);
  if ( !started )
  {
LABEL_12:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_13;
  }
LABEL_8:
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    return started;
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_dd(WPP_GLOBAL_Control->Logger, 0x5Eu, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, started, v4);
    goto LABEL_12;
  }
LABEL_13:
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x40000) != 0 && v7->Level >= 4u )
  {
    WPP_SF_d(v7->Logger, 0x5Fu, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, started);
  }
  return started;
}
