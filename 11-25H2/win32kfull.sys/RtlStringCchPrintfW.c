/*
 * XREFs of ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 * Callers:
 *     ?CreateDesktopNotificationEvent@@YAJPEAX@Z
 *     ?CreateShutdownEvent@@YAJPEBGKPEAPEAX@Z
 *     ?GrepDwmCreateComposedEvent@@YAJPEAUDwmState@@@Z
 *     ?ProbeAndDeepCaptureWinStaDesktopObjectAttributes@@YAJHPEAU_OBJECT_ATTRIBUTES@@AEAY0BAA@GAEAU1@AEAU_SECURITY_QUALITY_OF_SERVICE@@AEAPEAXAEAU_UNICODE_STRING@@AEAPEAG@Z
 *     ?SetHighContrastWorker@@YAHREAUtagINTERNALSETHIGHCONTRAST@@HPEAH@Z
 *     ?SetMouseKeys@@YAHPEAU_UNICODE_STRING@@PEAUtagMOUSEKEYS@@@Z
 *     ?SetSoundSentry@@YAHPEAU_UNICODE_STRING@@PEAUtagSOUNDSENTRYW@@@Z
 *     ?SetSystemCursor@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@KPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@PEAGI@Z
 *     UpdateWinIniInt
 *     xxxResolveDesktop
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

__int64 RtlStringCchPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned __int64 v4; // rsi
  unsigned int v5; // edi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v4 = a2 - 1;
    v5 = 0;
    v6 = _vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v6 >= 0 )
    {
      if ( v6 == v4 )
      {
LABEL_7:
        a1[v4] = 0;
        return v5;
      }
      if ( v6 <= v4 )
      {
        return v5;
      }
    }
    v5 = -2147483643;
    goto LABEL_7;
  }
  v5 = -1073741811;
  if ( a2 )
  {
    *a1 = 0;
  }
  return v5;
}
