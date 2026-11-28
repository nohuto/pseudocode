/*
 * XREFs of FseProcessIncomingMessage @ 0x1401B1B70
 * Callers:
 *     FseProcessIncomingMessages @ 0x1401B1C98 (FseProcessIncomingMessages.c)
 * Callees:
 *     FseProcessRpcEncodedMessageData @ 0x1401AFC40 (FseProcessRpcEncodedMessageData.c)
 *     Feature_980048185__private_IsEnabledDeviceUsageNoInline @ 0x1401B19F8 (Feature_980048185__private_IsEnabledDeviceUsageNoInline.c)
 *     SendInvalidVersionResponse @ 0x1401B3000 (SendInvalidVersionResponse.c)
 *     WPP_SF__guid_Di @ 0x1401B3258 (WPP_SF__guid_Di.c)
 *     WPP_SF__guid_dDi @ 0x1401B331C (WPP_SF__guid_dDi.c)
 *     FseProcessDecodedMessage @ 0x1401B6DE4 (FseProcessDecodedMessage.c)
 *     MIDL_user_free @ 0x140270510 (MIDL_user_free.c)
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
  void *v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = 0LL;
  if ( (unsigned int)Feature_980048185__private_IsEnabledDeviceUsageNoInline() && a3 < 0x20 )
    return 3221225621LL;
  v9 = a3 - 32;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_dDi(*((_QWORD *)WPP_GLOBAL_Control + 3), v6, v7, a1 + 24, v9, *(_DWORD *)(a2 + 4), *(_QWORD *)(a2 + 8));
  v10 = FseProcessRpcEncodedMessageData(*(_DWORD *)(a2 + 4), (void *)(a2 + 32), v9, &v15);
  v13 = v15;
  v14 = v10;
  if ( v10 >= 0 )
  {
    if ( *(_DWORD *)(a2 + 4) == 1 )
      v14 = FseProcessDecodedMessage(a1, a2, v15);
    else
      SendInvalidVersionResponse(a1, *(_QWORD *)(a2 + 8));
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    WPP_SF__guid_Di(*((_QWORD *)WPP_GLOBAL_Control + 3), v11, v12, a1 + 24, *(_DWORD *)(a2 + 4), *(_QWORD *)(a2 + 8));
  }
  if ( v13 )
    MIDL_user_free(v13);
  return v14;
}
