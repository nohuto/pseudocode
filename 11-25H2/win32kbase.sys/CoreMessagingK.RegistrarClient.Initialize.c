/*
 * XREFs of ?Initialize@RegistrarClient@CoreMessagingK@@SAXXZ
 * Callers:
 *     CoreMsgInitialize
 * Callees:
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 *     ?PrepareMessageWorker@SendProcessor@Calling@CoreMessaging@@AEAAJPEAUIMessageCallSendHost@@GGPEBEPEADHIII@Z
 *     __security_check_cookie
 */

void __fastcall CoreMessagingK::RegistrarClient::Initialize(__int64 a1, __int64 a2, __int64 a3)
{
  const unsigned __int8 **v3; // rsi
  unsigned int v4; // ebx
  int i; // edi
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 UserCoreMessagingSessionState; // rax
  int v10; // edi
  __int64 v11; // rsi
  const unsigned __int8 **v12; // r14
  unsigned int v13; // ebx
  int v14; // ecx
  int v15; // eax
  _QWORD v16[2]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v17[128]; // [rsp+60h] [rbp-B8h] BYREF
  int v18; // [rsp+E0h] [rbp-38h]
  int v19; // [rsp+E4h] [rbp-34h]
  unsigned int v20; // [rsp+F0h] [rbp-28h]

  v19 = 2;
  v18 = 26;
  v16[0] = &CoreMessagingK::SendHost::s_Vtbl;
  v3 = (const unsigned __int8 **)&off_1402562D0;
  v4 = 0;
  for ( i = 29; i; --i )
  {
    v6 = CoreMessaging::Calling::SendProcessor::PrepareMessageWorker(
           (CoreMessaging::Calling::SendProcessor *)v17,
           (struct IMessageCallSendHost *)v16,
           0,
           0,
           *v3,
           0LL,
           1u,
           0x200u);
    v7 = (unsigned int)v6;
    if ( v6 < 0 )
    {
      goto LABEL_8;
    }
    if ( v20 > v4 )
    {
      v4 = v20;
    }
    ++v3;
  }
  v7 = 0LL;
LABEL_8:
  v8 = 0;
  if ( (int)v7 < 0 )
  {
    v8 = v7;
  }
  if ( v8 )
  {
    CoreMessagingK::Runtime::BugCheck(1024, v8, 0LL);
  }
  if ( v4 > 0xFFFF )
  {
    CoreMessagingK::Runtime::BugCheck(1025, v4, 0LL);
  }
  UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(v7, a2, a3);
  v18 = 26;
  v10 = 35;
  v11 = UserCoreMessagingSessionState;
  v19 = 2;
  v12 = (const unsigned __int8 **)&off_1402563C0;
  *(_WORD *)(UserCoreMessagingSessionState + 48) = v4;
  v13 = 0;
  while ( v10 )
  {
    v14 = CoreMessaging::Calling::SendProcessor::PrepareMessageWorker(
            (CoreMessaging::Calling::SendProcessor *)v17,
            (struct IMessageCallSendHost *)v16,
            0,
            0,
            *v12,
            0LL,
            1u,
            0x200u);
    if ( v14 < 0 )
    {
      goto LABEL_19;
    }
    if ( v20 > v13 )
    {
      v13 = v20;
    }
    --v10;
    ++v12;
  }
  v14 = 0;
LABEL_19:
  v15 = 0;
  if ( v14 < 0 )
  {
    v15 = v14;
  }
  if ( v15 )
  {
    CoreMessagingK::Runtime::BugCheck(1026, v15, 0LL);
  }
  if ( v13 > 0xFFFF )
  {
    CoreMessagingK::Runtime::BugCheck(1027, v13, 0LL);
  }
  *(_WORD *)(v11 + 50) = v13;
}
