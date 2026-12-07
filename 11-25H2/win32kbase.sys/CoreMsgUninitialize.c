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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 UserCoreMessagingSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD *v9; // rcx
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // r8
  void *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9

  if ( *(_BYTE *)(W32GetUserCoreMessagingSessionState(a1, a2, a3) + 8) )
  {
    CoreMessagingK::Log::TraceUninitializeStart();
    UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(v4, v3, v5);
    v9 = *(_QWORD **)(UserCoreMessagingSessionState + 16);
    *(_QWORD *)(UserCoreMessagingSessionState + 16) = 0LL;
    if ( v9 )
    {
      do
      {
        v10 = (_QWORD *)v9[1];
        CoreMessagingK::Runtime::Free(v9, 0x43424D43u);
        v9 = v10;
      }
      while ( v10 );
    }
    CoreMessagingK::ServerPorts::Uninitialize((__int64)v9, v7, v8);
    v15 = W32GetUserCoreMessagingSessionState(v12, v11, v13);
    v17 = *(void **)(v15 + 24);
    if ( v17 )
    {
      ZwClose(v17);
      *(_QWORD *)(v15 + 24) = 0LL;
    }
    v18 = W32GetUserCoreMessagingSessionState(v17, v14, v16);
    if ( *(_QWORD *)v18 )
    {
      CoreMessagingK::Runtime::Free(*(void **)v18, 0x4C454D43u);
      *(_QWORD *)v18 = 0LL;
    }
    *(_BYTE *)(v18 + 8) = 0;
    CoreMessagingK::Log::TraceUninitializeStop();
    CoreMessagingK::Log::Uninitialize(v20, v19, v21, v22);
  }
}
