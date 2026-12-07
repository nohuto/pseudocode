/*
 * XREFs of ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagWND@@_K@Z
 * Callers:
 *     xxxProcessHidInput
 * Callees:
 *     ?DeliverRawInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@QEAUtagHIDDATA@@_N@Z
 *     AllocateHidData
 *     FreeHidData
 *     memmove
 *     PostInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall PostHidInput(struct DEVICEINFO *a1, void *Src, size_t Size, struct tagWND *a4, unsigned __int64 a5)
{
  size_t v6; // rbx
  unsigned int v8; // ebp
  unsigned int v9; // edi
  char v10; // di
  char v11; // bl
  void *v12; // r9
  char v13; // di
  char v14; // bl
  void *v15; // r9
  __int64 HidData; // rax
  struct tagHIDDATA *v18; // rsi
  char v19; // di
  char v20; // bl
  void *v21; // r9
  InputTransform *v22; // r13
  char v23; // di
  __int64 v24; // r8
  __int64 v25; // r9
  char v26; // bp
  __int64 v27; // rbx
  __int64 UserSessionState; // rax

  v6 = (unsigned int)Size;
  v8 = *(unsigned __int16 *)(*((_QWORD *)a1 + 58) + 44LL);
  v9 = (unsigned int)Size / v8;
  if ( (unsigned int)Size % v8 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        v12,
        3u,
        0x14u,
        0xBu,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
    }
    return 0LL;
  }
  if ( !v9 )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        v15,
        3u,
        0x14u,
        0xCu,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
    }
    return 0LL;
  }
  if ( (unsigned int)Size >= 0xFFFFFFF8 )
  {
    return 0LL;
  }
  HidData = AllocateHidData(*(void **)a1, 2, (unsigned int)(Size + 8), a5, (__int64 *)a4);
  v18 = (struct tagHIDDATA *)HidData;
  if ( !HidData )
  {
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        v21,
        3u,
        0x14u,
        0xDu,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
    }
    return 0LL;
  }
  v22 = *(InputTransform **)(HidData + 24);
  *(_DWORD *)(HidData + 80) = v8;
  *(_DWORD *)(HidData + 84) = v9;
  memmove((void *)(HidData + 88), Src, v6);
  v23 = 1;
  LOBYTE(v24) = a5 == 1;
  InputTraceLogging::RIM::DeliverRawInput(a1, v18, v24, v25);
  if ( !(unsigned int)PostInputMessage(
                        *(struct tagQ **)(*((_QWORD *)v22 + 2) + 472LL),
                        v22,
                        0xFFu,
                        a5,
                        *(_QWORD *)v18,
                        0,
                        0LL,
                        0LL,
                        0,
                        0LL,
                        0LL,
                        0LL,
                        0,
                        0,
                        0LL,
                        -1LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v23 = 0;
    }
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = *(_QWORD *)(*((_QWORD *)v22 + 2) + 472LL);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v23,
        v26,
        *(void **)(UserSessionState + 56744),
        3u,
        0x14u,
        0xEu,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
        a5,
        v27);
    }
    FreeHidData((__int64)v18);
    return 0LL;
  }
  return 1LL;
}
