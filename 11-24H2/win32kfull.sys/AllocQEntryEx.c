/*
 * XREFs of ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _PostThreadMessageEx
 *     DoTimer
 *     PostInputMessage
 * Callees:
 *     memset_0
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_qqdd
 */

_DWORD *__fastcall AllocQEntryEx(__int64 a1, _DWORD *a2, int a3)
{
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  _DWORD *v8; // rax
  int v9; // eax
  _QWORD *v10; // rax
  char v11; // bp
  char v12; // r15
  __int64 v13; // rax
  __int64 v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+28h] [rbp-50h]
  __int64 v19; // [rsp+30h] [rbp-48h]
  __int64 v20; // [rsp+38h] [rbp-40h]

  if ( *(_DWORD *)(a1 + 16) >= *(_DWORD *)(W32GetUserSessionState(a1) + 56656) )
  {
    UserSetLastError(1816);
    return 0LL;
  }
  if ( !a2 )
  {
    UserSessionState = W32GetUserSessionState(v6);
    v8 = (_DWORD *)Win32AllocateFromPagedLookasideList(*(_QWORD *)(UserSessionState + 17928));
    a2 = v8;
    if ( !v8 )
    {
      UserSetLastError(8);
      return 0LL;
    }
    memset_0(v8, 0, 0xC0uLL);
  }
  v9 = 8;
  if ( *(_DWORD *)(a1 + 20) != 2 )
  {
    v9 = 4;
  }
  a2[25] |= v9;
  v10 = *(_QWORD **)(a1 + 8);
  if ( !v10 )
  {
    *(_QWORD *)a1 = a2;
    *(_QWORD *)(a1 + 8) = a2;
LABEL_9:
    *(_QWORD *)(a1 + 32) = 0LL;
    goto LABEL_10;
  }
  if ( a3 == 2 )
  {
    if ( *(_QWORD *)(a1 + 32) )
    {
      *((_QWORD *)a2 + 1) = *(_QWORD *)(a1 + 32);
      *(_QWORD *)a2 = **(_QWORD **)(a1 + 32);
      v15 = *(_QWORD *)(a1 + 32);
      if ( *(_QWORD *)v15 )
      {
        *(_QWORD *)(*(_QWORD *)v15 + 8LL) = a2;
      }
      v16 = *(_QWORD **)(a1 + 32);
      if ( v16 == *(_QWORD **)(a1 + 8) )
      {
        *(_QWORD *)(a1 + 8) = a2;
      }
      *v16 = a2;
      goto LABEL_9;
    }
  }
  else if ( a3 )
  {
    *v10 = a2;
    *((_QWORD *)a2 + 1) = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_10;
  }
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = a2;
  *(_QWORD *)a2 = *(_QWORD *)a1;
  *(_QWORD *)a1 = a2;
LABEL_10:
  ++*(_DWORD *)(a1 + 16);
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qqdd(WPP_GLOBAL_Control->Logger, v11, v12, *(void **)(v13 + 56744), v17, v18, v19, v20);
  }
  return a2;
}
