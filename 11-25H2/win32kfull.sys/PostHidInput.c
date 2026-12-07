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
  __int64 v9; // rdx
  unsigned int v10; // edi
  char v11; // di
  char v12; // bl
  void *v13; // r9
  char v14; // di
  char v15; // bl
  void *v16; // r9
  __int64 HidData; // rax
  __int64 v19; // rdx
  struct tagHIDDATA *v20; // rsi
  char v21; // di
  char v22; // bl
  void *v23; // r9
  InputTransform *v24; // r13
  char v25; // di
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  char v29; // bp
  __int64 v30; // rbx
  __int64 UserSessionState; // rax

  v6 = (unsigned int)Size;
  v8 = *(unsigned __int16 *)(*((_QWORD *)a1 + 58) + 44LL);
  v9 = (unsigned int)Size % v8;
  v10 = (unsigned int)Size / v8;
  if ( (_DWORD)v9 )
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        v13,
        3u,
        0x14u,
        0xBu,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
    }
    return 0LL;
  }
  if ( !v10 )
  {
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, (unsigned int)v9) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        v16,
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
  HidData = AllocateHidData(*(void **)a1, 2LL, (unsigned int)(Size + 8), a5, (__int64 *)a4);
  v20 = (struct tagHIDDATA *)HidData;
  if ( !HidData )
  {
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v19) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        v23,
        3u,
        0x14u,
        0xDu,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
    }
    return 0LL;
  }
  v24 = *(InputTransform **)(HidData + 24);
  *(_DWORD *)(HidData + 80) = v8;
  *(_DWORD *)(HidData + 84) = v10;
  memmove((void *)(HidData + 88), Src, v6);
  v25 = 1;
  LOBYTE(v26) = a5 == 1;
  InputTraceLogging::RIM::DeliverRawInput(a1, v20, v26, v27);
  if ( !(unsigned int)PostInputMessage(
                        *(struct tagQ **)(*((_QWORD *)v24 + 2) + 472LL),
                        v24,
                        0xFFu,
                        a5,
                        *(_QWORD *)v20,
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
      v25 = 0;
    }
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v30 = *(_QWORD *)(*((_QWORD *)v24 + 2) + 472LL);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v28);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v25,
        v29,
        *(void **)(UserSessionState + 56744),
        3u,
        0x14u,
        0xEu,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
        a5,
        v30);
    }
    FreeHidData((__int64)v20);
    return 0LL;
  }
  return 1LL;
}
