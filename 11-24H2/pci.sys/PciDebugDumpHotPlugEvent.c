/*
 * XREFs of PciDebugDumpHotPlugEvent
 * Callers:
 *     PciDestroyHotPlugController
 *     PciProcessSlotEventQueue
 *     PciQueueHotPlugEvent
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbVPrintfA
 *     WPP_RECORDER_SF_qDs
 *     WPP_RECORDER_SF_s
 */

void PciDebugDumpHotPlugEvent(__int64 a1, size_t a2, const char *a3, ...)
{
  __int64 v3; // r9
  _QWORD **v6; // rax
  _QWORD *v7; // rax
  int MessageGuid; // [rsp+20h] [rbp-458h]
  char pszDest[1024]; // [rsp+50h] [rbp-428h] BYREF
  __int64 argList; // [rsp+498h] [rbp+20h] BYREF
  va_list argLista; // [rsp+498h] [rbp+20h]
  va_list va1; // [rsp+4A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(argLista, a3);
  argList = va_arg(va1, _QWORD);
  v3 = argList;
  if ( PciEnableHotplugTracing )
  {
    if ( a3 )
    {
      if ( RtlStringCbVPrintfA(pszDest, a2, a3, argLista) < 0 )
      {
        return;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_s(
          *(PVOID *)(***(_QWORD ***)(a1 + 16) + 880LL),
          (LPGUID)&WPP_8b0134a0f3e237a4893cae301d3e7733_Traceguids,
          (__int64)pszDest);
      }
    }
    if ( a1 )
    {
      v6 = *(_QWORD ***)(a1 + 16);
      if ( v6 )
      {
        v7 = *v6;
        if ( v7 )
        {
          if ( *v7 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            WPP_RECORDER_SF_qDs(
              *(PVOID *)(***(_QWORD ***)(a1 + 16) + 880LL),
              *(int *)(a2 + 16),
              (__int64)off_140037C80,
              v3,
              MessageGuid,
              a1,
              *(_DWORD *)a1,
              off_140037C80[*(int *)(a2 + 16)]);
          }
        }
      }
    }
  }
}
