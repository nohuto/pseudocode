/*
 * XREFs of ?UninitializeServerPort@ServerPorts@CoreMessagingK@@SAXPEAUServerPortInfo@2@@Z
 * Callers:
 *     ?OnDelete@ServerPortInfo@CoreMessagingK@@SAXPEAUObjectImpl@2@@Z
 * Callees:
 *     ?Free@Runtime@CoreMessagingK@@SAXPEAXW4PoolTag@2@@Z
 *     ?Release@ClientPortInfo@CoreMessagingK@@QEAAXXZ
 *     ?UnregisterObject@RegistrarClient@CoreMessagingK@@SAJPEBG@Z
 *     ?UnregisterPort@RegistrarClient@CoreMessagingK@@SAJPEBU_GUID@@@Z
 */

void __fastcall CoreMessagingK::ServerPorts::UninitializeServerPort(
        struct CoreMessagingK::ServerPortInfo *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 UserCoreMessagingSessionState; // r8
  __int64 v5; // rdx
  __int64 i; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  void *v12; // rcx

  UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(a1, a2, a3);
  v5 = 0LL;
  for ( i = *(_QWORD *)(UserCoreMessagingSessionState + 56); i; i = *(_QWORD *)(i + 48) )
  {
    if ( (struct CoreMessagingK::ServerPortInfo *)i == a1 )
    {
      v7 = *((_QWORD *)a1 + 6);
      if ( v5 )
      {
        *(_QWORD *)(v5 + 48) = v7;
      }
      else
      {
        *(_QWORD *)(UserCoreMessagingSessionState + 56) = v7;
      }
      break;
    }
    v5 = i;
  }
  v8 = *((_QWORD *)a1 + 5);
  *((_QWORD *)a1 + 5) = 0LL;
  *((_QWORD *)a1 + 6) = 0LL;
  if ( v8 )
  {
    do
    {
      v9 = *(_QWORD *)(v8 + 24);
      ZwClose(*(HANDLE *)v8);
      *(_QWORD *)v8 = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
      CoreMessagingK::ClientPortInfo::Release((CoreMessagingK::ClientPortInfo *)v8);
      v8 = v9;
    }
    while ( v9 );
  }
  if ( *((_QWORD *)a1 + 1) )
  {
    CoreMessagingK::RegistrarClient::UnregisterObject(
      *((const unsigned __int16 **)a1 + 4),
      v5,
      UserCoreMessagingSessionState);
    CoreMessagingK::RegistrarClient::UnregisterPort((const struct _GUID *)a1 + 1, v10, v11);
    ZwClose(*((HANDLE *)a1 + 1));
    *((_QWORD *)a1 + 1) = 0LL;
  }
  v12 = (void *)*((_QWORD *)a1 + 4);
  if ( v12 )
  {
    CoreMessagingK::Runtime::Free(v12, 0x4E534D43u);
    *((_QWORD *)a1 + 4) = 0LL;
  }
}
