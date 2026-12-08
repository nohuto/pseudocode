/*
 * XREFs of _anonymous_namespace_::xxxAwpMinMaximizeEx
 * Callers:
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall anonymous_namespace_::xxxAwpMinMaximizeEx(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v5; // edi
  unsigned int v6; // r12d
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // bp
  char v11; // bl
  __int64 UserSessionState; // rax
  char v13; // bp
  char v14; // r14
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 result; // rax

  v5 = a3;
  v6 = a2;
  if ( a4 )
  {
    v8 = *(_QWORD *)(a4 + 16);
    if ( v8 )
    {
      if ( (a3 & 0x20) != 0 )
      {
        LOBYTE(a2) = 1;
        v9 = HMValidateHandleNoSecure(v8, a2);
        if ( v9 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v9 + 40) + 24LL) & 8) == 0 && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 24LL) & 8) == 0 )
          {
            v5 |= 0x400u;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v10 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v11 = 0;
            }
            if ( v10 || v11 )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v10,
                v11,
                *(void **)(UserSessionState + 56744),
                5u,
                4u,
                0xAu,
                (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
            }
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v13 = 0;
          }
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v15 = *(_QWORD *)(a4 + 16);
            v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v13,
              v14,
              *(void **)(v16 + 56744),
              3u,
              4u,
              0xBu,
              (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
              v15);
          }
          *(_QWORD *)(a4 + 16) = 0LL;
        }
      }
    }
  }
  xxxMinMaximizeEx(a1, v6, v5 | 1, (struct tagMONITOR **)a4);
  return result;
}
