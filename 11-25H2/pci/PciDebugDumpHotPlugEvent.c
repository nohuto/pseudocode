/*
 * XREFs of PciDebugDumpHotPlugEvent @ 0x140012404
 * Callers:
 *     PciProcessSlotEventQueue @ 0x140011F84 (PciProcessSlotEventQueue.c)
 *     PciQueueHotPlugEvent @ 0x1400122F8 (PciQueueHotPlugEvent.c)
 *     PciDestroyHotPlugController @ 0x14001BC14 (PciDestroyHotPlugController.c)
 * Callees:
 *     RtlStringCbVPrintfA @ 0x1400221AC (RtlStringCbVPrintfA.c)
 *     WPP_RECORDER_SF_qDs @ 0x14002B5C0 (WPP_RECORDER_SF_qDs.c)
 *     WPP_RECORDER_SF_s @ 0x14002B82C (WPP_RECORDER_SF_s_ea_14002B82C.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

void PciDebugDumpHotPlugEvent(__int64 a1, size_t a2, const char *a3, ...)
{
  int v3; // r9d
  int v6; // edx
  _QWORD **v7; // rax
  _QWORD *v8; // rax
  int v9; // [rsp+20h] [rbp-458h]
  char pszDest[1024]; // [rsp+50h] [rbp-428h] BYREF
  __int64 argList; // [rsp+498h] [rbp+20h] BYREF
  va_list argLista; // [rsp+498h] [rbp+20h]
  va_list va1; // [rsp+4A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(argLista, a3);
  argList = va_arg(va1, _QWORD);
  v3 = argList;
  if ( BYTE1(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) )
  {
    if ( a3 )
    {
      if ( RtlStringCbVPrintfA(pszDest, a2, a3, argLista) < 0 )
        return;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        LOBYTE(v6) = 4;
        WPP_RECORDER_SF_s(
          *(_QWORD *)(***(_QWORD ***)(a1 + 16) + 880LL),
          v6,
          2,
          10,
          (__int64)&WPP_8b0134a0f3e237a4893cae301d3e7733_Traceguids,
          (__int64)pszDest);
      }
    }
    if ( a1 )
    {
      v7 = *(_QWORD ***)(a1 + 16);
      if ( v7 )
      {
        v8 = *v7;
        if ( v8 )
        {
          if ( *v8 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
            WPP_RECORDER_SF_qDs(
              *(_QWORD *)(***(_QWORD ***)(a1 + 16) + 880LL),
              *(_DWORD *)(a2 + 16),
              (unsigned int)off_140037CE0,
              v3,
              v9,
              a1,
              *(_DWORD *)a1,
              (__int64)off_140037CE0[*(int *)(a2 + 16)]);
        }
      }
    }
  }
}
