/*
 * XREFs of DeferMessagesOnQueue
 * Callers:
 *     ?xxxGetNextSysMsg@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@1@Z
 * Callees:
 *     ?DeferMessage@@YAXPEAUtagMLIST@@PEAUtagQMSG@@@Z
 *     IsHiddenByInputService
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

struct tagQMSG *__fastcall DeferMessagesOnQueue(struct tagMLIST *a1, struct tagQMSG *a2)
{
  __int64 v2; // r8
  struct tagQMSG *v3; // r14
  int v5; // r12d
  __int64 v6; // rcx
  struct tagQMSG **v7; // rax
  struct tagQMSG *v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rdx
  char v11; // r13
  __int64 UserSessionState; // rax
  __int64 v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+28h] [rbp-70h]
  char v16; // [rsp+A0h] [rbp+8h]

  v2 = 0LL;
  v3 = a2;
  v5 = 0;
  if ( a2 )
  {
    do
    {
      v6 = *((_QWORD *)v3 + 13);
      if ( !v6 || (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 536), v2, 0) & 0x10000) == 0 )
      {
        break;
      }
      v7 = (struct tagQMSG **)*((_QWORD *)v3 + 1);
      v8 = *(struct tagQMSG **)v3;
      if ( v7 )
      {
        *v7 = v8;
      }
      else
      {
        *(_QWORD *)a1 = v8;
      }
      v9 = *((_QWORD *)v3 + 1);
      if ( *(_QWORD *)v3 )
      {
        *(_QWORD *)(*(_QWORD *)v3 + 8LL) = v9;
      }
      else
      {
        *((_QWORD *)a1 + 1) = v9;
      }
      if ( v3 == *((struct tagQMSG **)a1 + 4) )
      {
        *((_QWORD *)a1 + 4) = v2;
      }
      *((_QWORD *)v3 + 1) = v2;
      *(_QWORD *)v3 = v2;
      DeferMessage(a1, v3);
      if ( !IsHiddenByInputService((__int64)v3) )
      {
        ++v5;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
          || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v11 = v2;
        }
        v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_qiqdd(
            WPP_GLOBAL_Control->Logger,
            v11,
            v16,
            *(void **)(UserSessionState + 56744),
            v14,
            v15,
            0x17u,
            (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids);
          v2 = 0LL;
        }
      }
      v3 = v8;
    }
    while ( v8 );
  }
  *((_DWORD *)a1 + 4) -= v5;
  return v3;
}
