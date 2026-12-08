/*
 * XREFs of CoreMsgUninitialize
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?Free@Runtime@CoreMessagingK@@SAXPEAXW4PoolTag@2@@Z
 *     ?TraceUninitializeStart@Log@CoreMessagingK@@SAXXZ
 *     ?TraceUninitializeStop@Log@CoreMessagingK@@SAXXZ
 *     ?Uninitialize@Log@CoreMessagingK@@SAXXZ
 *     ?Uninitialize@ServerPorts@CoreMessagingK@@SAXXZ
 */

void __fastcall CoreMsgUninitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 UserCoreMessagingSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  void *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9

  if ( *(_BYTE *)(W32GetUserCoreMessagingSessionState(a1) + 8) )
  {
    CoreMessagingK::Log::TraceUninitializeStart();
    UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(v3);
    v7 = *(_QWORD **)(UserCoreMessagingSessionState + 16);
    *(_QWORD *)(UserCoreMessagingSessionState + 16) = 0LL;
    if ( v7 )
    {
      do
      {
        v8 = (_QWORD *)v7[1];
        CoreMessagingK::Runtime::Free(v7, 0x43424D43u);
        v7 = v8;
      }
      while ( v8 );
    }
    CoreMessagingK::ServerPorts::Uninitialize((__int64)v7, v5, v6);
    v10 = W32GetUserCoreMessagingSessionState(v9);
    v11 = *(void **)(v10 + 24);
    if ( v11 )
    {
      ZwClose(v11);
      *(_QWORD *)(v10 + 24) = 0LL;
    }
    v12 = W32GetUserCoreMessagingSessionState(v11);
    if ( *(_QWORD *)v12 )
    {
      CoreMessagingK::Runtime::Free(*(void **)v12, 0x4C454D43u);
      *(_QWORD *)v12 = 0LL;
    }
    *(_BYTE *)(v12 + 8) = 0;
    CoreMessagingK::Log::TraceUninitializeStop();
    CoreMessagingK::Log::Uninitialize(v14, v13, v15, v16);
  }
}
