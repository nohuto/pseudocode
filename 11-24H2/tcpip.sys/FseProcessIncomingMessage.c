/*
 * XREFs of FseProcessIncomingMessage
 * Callers:
 *     FseProcessIncomingMessages
 * Callees:
 *     Feature_980048185__private_IsEnabledDeviceUsageNoInline
 *     FseProcessDecodedMessage
 *     FseProcessRpcEncodedMessageData
 *     MIDL_user_free
 *     SendInvalidVersionResponse
 *     WPP_SF__guid_dDi
 *     WPP_SF__guid_Di
 */

__int64 __fastcall FseProcessIncomingMessage(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  void *v13; // rdi
  unsigned int v14; // ebp
  __int64 v15; // r8
  __int64 v16; // [rsp+20h] [rbp-48h]
  unsigned int v17; // [rsp+20h] [rbp-48h]
  int v18; // [rsp+28h] [rbp-40h]
  void *v19; // [rsp+70h] [rbp+8h] BYREF

  v19 = 0LL;
  if ( (unsigned int)Feature_980048185__private_IsEnabledDeviceUsageNoInline() && a3 < 0x20 )
  {
    return 3221225621LL;
  }
  v9 = a3 - 32;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    v18 = *(_DWORD *)(a2 + 4);
    v17 = v9;
    WPP_SF__guid_dDi(WPP_GLOBAL_Control->Logger, v6, v7, a1 + 24, v17, v18, *(_QWORD *)(a2 + 8));
  }
  v10 = FseProcessRpcEncodedMessageData(*(_DWORD *)(a2 + 4), (void *)(a2 + 32), v9, &v19);
  v13 = v19;
  v14 = v10;
  if ( v10 >= 0 )
  {
    v15 = *(unsigned int *)(a2 + 4);
    if ( (_DWORD)v15 == 1 )
    {
      v14 = FseProcessDecodedMessage(a1, a2, (int *)v19);
    }
    else
    {
      SendInvalidVersionResponse(a1, *(_QWORD *)(a2 + 8), v15);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    LODWORD(v16) = *(_DWORD *)(a2 + 4);
    WPP_SF__guid_Di(WPP_GLOBAL_Control->Logger, v11, v12, a1 + 24, v16, *(_QWORD *)(a2 + 8));
  }
  if ( v13 )
  {
    MIDL_user_free(v13);
  }
  return v14;
}
