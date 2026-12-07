/*
 * XREFs of FindQMsg
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 * Callees:
 *     ?CheckRemoveHotkeyBit@@YAXPEAUtagTHREADINFO@@PEAUtagMLIST@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DelQEntry
 *     FreeDdeXact
 *     HMValidateHandleNoRip
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 */

__int64 *__fastcall FindQMsg(
        struct tagTHREADINFO *a1,
        __int64 **a2,
        _QWORD *a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  __int64 *v6; // r12
  __int64 **v8; // rdi
  struct tagTHREADINFO *v9; // r15
  __int64 v10; // rsi
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  _QWORD *v18; // r15
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  struct tagTHREADINFO *v23; // rax
  char v24; // bp
  char v25; // r15
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 *v30; // rax
  __int64 v31; // [rsp+28h] [rbp-80h]
  __int64 *v32; // [rsp+60h] [rbp-48h]
  struct tagTHREADINFO *v33; // [rsp+B0h] [rbp+8h]

  v33 = a1;
  v6 = *a2;
  v8 = a2;
  v9 = a1;
  v32 = 0LL;
  while ( v6 )
  {
    v10 = v6[2];
    v11 = 0LL;
    PsGetCurrentThreadWin32Thread(a1, a2);
    a1 = *(struct tagTHREADINFO **)(W32GetUserSessionState(v13, v12) + 21056);
    if ( (unsigned __int64)(unsigned __int16)v10 < *((_QWORD *)a1 + 1) )
    {
      UserSessionState = W32GetUserSessionState(a1, a2);
      v17 = *(_DWORD *)(W32GetUserSessionState(v16, v15) + 21080) * (unsigned int)(unsigned __int16)v10
          + *(_QWORD *)(UserSessionState + 21072);
      LOWORD(v10) = WORD1(v10) & 0x7FFF;
      v18 = (_QWORD *)HMPkheFromPhe(v17);
      if ( ((WORD1(v10) & 0x7FFF) == *(_WORD *)(v17 + 26)
         || (_WORD)v10 == 0x7FFF
         || !(_WORD)v10 && PsGetCurrentProcessWow64Process(a1))
        && (*(_BYTE *)(v17 + 25) & 1) == 0
        && *(_BYTE *)(v17 + 24) == 1 )
      {
        v11 = (_QWORD *)*v18;
        if ( *v18 )
        {
          goto LABEL_8;
        }
      }
      v8 = a2;
      v9 = v33;
    }
    if ( v6[2] )
    {
      if ( *((_DWORD *)v6 + 6) == 786 )
      {
        CheckRemoveHotkeyBit(v9, v8);
      }
      v20 = *((_QWORD *)v9 + 59);
      if ( *(__int64 **)(v20 + 96) == v6 && *(struct tagTHREADINFO **)(v20 + 88) == v9 )
      {
        EtwTraceInputQueueUnLocked();
        v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          PtiCurrent();
          v28 = W32GetUserSessionState(v27, v26);
          WPP_RECORDER_AND_TRACE_SF_qqq(
            WPP_GLOBAL_Control->Logger,
            v24,
            v25,
            *(void **)(v28 + 56744),
            4u,
            v31,
            0x1Cu,
            (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids);
        }
        v9 = v33;
        v8 = a2;
        *(_QWORD *)(*((_QWORD *)v33 + 59) + 88LL) = 0LL;
      }
LABEL_22:
      DelQEntry((__int64)v8, (__int64)v6, 1);
      v6 = *v8;
    }
    else
    {
LABEL_8:
      if ( a6 )
      {
        v22 = a3 ? *a3 : 0LL;
        if ( v22 == v6[2] && *((_DWORD *)v6 + 6) == -2147482652 )
        {
          v23 = (struct tagTHREADINFO *)HMValidateHandleNoRip(v6[5], 11);
          a1 = v23;
          if ( v23 )
          {
            if ( (*((_DWORD *)v23 + 16) & 0x200) != 0 )
            {
              FreeDdeXact(v23);
              v9 = v33;
              v8 = a2;
              goto LABEL_22;
            }
          }
        }
      }
      if ( !a3 || a3 == v11 || a3 == (_QWORD *)1 && !v11 )
      {
        goto LABEL_10;
      }
      while ( v11 )
      {
        a1 = (struct tagTHREADINFO *)*(unsigned __int8 *)(v11[5] + 31LL);
        LOBYTE(a1) = (unsigned __int8)a1 & 0xC0;
        if ( (_BYTE)a1 != 64 )
        {
          break;
        }
        v11 = (_QWORD *)v11[13];
        if ( a3 == v11 )
        {
          v21 = 1;
          goto LABEL_29;
        }
      }
      v21 = 0;
LABEL_29:
      if ( v21 )
      {
LABEL_10:
        a1 = (struct tagTHREADINFO *)*((unsigned int *)v6 + 6);
        if ( (unsigned int)((_DWORD)a1 + 2147482655) <= 7 )
        {
          LODWORD(a1) = (unsigned int)a1 & 0x7FFFFFFF;
        }
        if ( !a4 )
        {
          if ( a5 != -1 )
          {
            goto LABEL_14;
          }
          goto LABEL_15;
        }
        if ( a4 <= a5 )
        {
          if ( (unsigned int)a1 < a4 )
          {
            goto LABEL_30;
          }
LABEL_14:
          if ( (unsigned int)a1 > a5 )
          {
            goto LABEL_30;
          }
LABEL_15:
          if ( !a6 )
          {
            return v6;
          }
          v30 = v32;
          if ( !v32 )
          {
            v30 = v6;
          }
          v32 = v30;
          goto LABEL_30;
        }
        if ( (unsigned int)a1 < a5 || (unsigned int)a1 > a4 )
        {
          goto LABEL_15;
        }
        v6 = (__int64 *)*v6;
        v8 = a2;
        v9 = v33;
      }
      else
      {
LABEL_30:
        v6 = (__int64 *)*v6;
        v8 = a2;
        v9 = v33;
      }
    }
  }
  return v32;
}
