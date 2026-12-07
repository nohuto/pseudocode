/*
 * XREFs of MergeDeferredMessagesOfThreadOnQueue
 * Callers:
 *     xxxInterSendMsgEx
 * Callees:
 *     ?RemoveQMsgFromDeferList@@YAXPEAUtagMLIST@@PEAUtagQMSG@@@Z
 *     IsHiddenByInputService
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

void __fastcall MergeDeferredMessagesOfThreadOnQueue(__int64 a1)
{
  __int64 v2; // r15
  int v3; // ebp
  __int64 v4; // r10
  __int64 v5; // r14
  __int64 v6; // rdx
  char v7; // r12
  __int64 UserSessionState; // rax
  __int64 v9; // r9
  bool v10; // zf
  BOOL v11; // eax
  int v12; // ecx
  struct tagQMSG *v13; // rdx
  _QWORD *v14; // rdx
  _QWORD *v15; // r9
  __int64 v16; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+28h] [rbp-70h]
  char v18; // [rsp+A0h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 472) + 40LL;
  v3 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 48LL);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL);
  while ( v5 )
  {
    if ( !v4 )
    {
      do
      {
        if ( *(_QWORD *)(v5 + 104) == a1 )
        {
          if ( !IsHiddenByInputService(v5) )
          {
            ++v3;
            v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
              && WPP_GLOBAL_Control->Level >= 4u;
            v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
              WPP_RECORDER_AND_TRACE_SF_qiqdd(
                WPP_GLOBAL_Control->Logger,
                v7,
                v18,
                *(void **)(UserSessionState + 56744),
                v16,
                v17,
                0x18u,
                (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids);
            }
          }
          RemoveQMsgFromDeferList((struct tagMLIST *)v2, (struct tagQMSG *)v5);
          *(_QWORD *)v5 = *(_QWORD *)v2;
          if ( *(_QWORD *)v2 )
          {
            *(_QWORD *)(*(_QWORD *)v2 + 8LL) = v5;
          }
          v10 = *(_QWORD *)(v2 + 8) == 0LL;
          *(_QWORD *)v2 = v5;
          if ( v10 )
          {
            *(_QWORD *)(v2 + 8) = v5;
          }
          *(_QWORD *)(v5 + 8) = 0LL;
          v5 = v9;
        }
        else
        {
          v5 = *(_QWORD *)(v5 + 8);
        }
      }
      while ( v5 );
      break;
    }
    if ( *(_QWORD *)(v5 + 104) == a1 )
    {
      if ( *(_DWORD *)(v4 + 48) < *(_DWORD *)(v5 + 48) )
      {
        v11 = IsHiddenByInputService(v5);
        v12 = v3 + 1;
        v13 = (struct tagQMSG *)v5;
        v5 = *(_QWORD *)(v5 + 8);
        if ( v11 )
        {
          v12 = v3;
        }
        v3 = v12;
        RemoveQMsgFromDeferList((struct tagMLIST *)v2, v13);
        *v14 = *(_QWORD *)v4;
        *v15 = v4;
        if ( v4 == *(_QWORD *)(v2 + 8) )
        {
          *(_QWORD *)(v2 + 8) = v14;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)v4 + 8LL) = v14;
        }
        *(_QWORD *)v4 = v14;
      }
      else
      {
        v4 = *(_QWORD *)(v4 + 8);
      }
    }
    else
    {
      v5 = *(_QWORD *)(v5 + 8);
    }
  }
  *(_DWORD *)(v2 + 16) += v3;
}
