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
  _DWORD *v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  _DWORD *v9; // rax
  int v10; // eax
  _QWORD *v11; // rax
  char v12; // bp
  char v13; // r15
  __int64 v14; // rax
  __int64 v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+38h] [rbp-40h]

  v4 = a2;
  v6 = *(unsigned int *)(W32GetUserSessionState(a1, a2) + 56656);
  if ( *(_DWORD *)(a1 + 16) >= (unsigned int)v6 )
  {
    UserSetLastError(1816);
    return 0LL;
  }
  if ( !v4 )
  {
    UserSessionState = W32GetUserSessionState(v7, v6);
    v9 = (_DWORD *)Win32AllocateFromPagedLookasideList(*(_QWORD *)(UserSessionState + 17928));
    v4 = v9;
    if ( !v9 )
    {
      UserSetLastError(8);
      return 0LL;
    }
    memset_0(v9, 0, 0xC0uLL);
  }
  v10 = 8;
  if ( *(_DWORD *)(a1 + 20) != 2 )
  {
    v10 = 4;
  }
  v4[25] |= v10;
  v11 = *(_QWORD **)(a1 + 8);
  if ( !v11 )
  {
    *(_QWORD *)a1 = v4;
    *(_QWORD *)(a1 + 8) = v4;
LABEL_9:
    *(_QWORD *)(a1 + 32) = 0LL;
    goto LABEL_10;
  }
  if ( a3 == 2 )
  {
    if ( *(_QWORD *)(a1 + 32) )
    {
      *((_QWORD *)v4 + 1) = *(_QWORD *)(a1 + 32);
      *(_QWORD *)v4 = **(_QWORD **)(a1 + 32);
      v16 = *(_QWORD *)(a1 + 32);
      if ( *(_QWORD *)v16 )
      {
        *(_QWORD *)(*(_QWORD *)v16 + 8LL) = v4;
      }
      v17 = *(_QWORD **)(a1 + 32);
      if ( v17 == *(_QWORD **)(a1 + 8) )
      {
        *(_QWORD *)(a1 + 8) = v4;
      }
      *v17 = v4;
      goto LABEL_9;
    }
  }
  else if ( a3 )
  {
    *v11 = v4;
    *((_QWORD *)v4 + 1) = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v4;
    goto LABEL_10;
  }
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v4;
  *(_QWORD *)v4 = *(_QWORD *)a1;
  *(_QWORD *)a1 = v4;
LABEL_10:
  ++*(_DWORD *)(a1 + 16);
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_qqdd(WPP_GLOBAL_Control->Logger, v12, v13, *(void **)(v14 + 56744), v18, v19, v20, v21);
  }
  return v4;
}
