/*
 * XREFs of DrvUpdateRemoteGraphicsDeviceList
 * Callers:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?DrvUpdateRemoteAdapterInfo@@YAJPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?GreCleanupRemoteAdapterContext@@YAXPEAUtagREMOTE_CONTEXT@@@Z
 *     _guard_dispatch_icall
 */

__int64 DrvUpdateRemoteGraphicsDeviceList()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 i; // rdi
  __int64 DxgkWin32kInterface; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // eax
  char v17; // [rsp+40h] [rbp+8h] BYREF

  if ( !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10103;
  }
  v4 = *(_QWORD *)(W32GetSessionState(v1, v0, v2, v3) + 88);
  GreCleanupRemoteAdapterContext((struct tagREMOTE_CONTEXT *)(v4 + 2856));
  if ( !*(_DWORD *)(W32GetUserSessionState(v6, v5) + 56280) )
  {
    for ( i = *(_QWORD *)(v4 + 1184); i; i = *(_QWORD *)(i + 128) )
    {
      if ( (*(_DWORD *)(i + 160) & 0x4000000) != 0 && !*(_QWORD *)(i + 272) )
      {
        v17 = 0;
        *(_QWORD *)(i + 288) = 0LL;
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v7);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, char *))(DxgkWin32kInterface + 392))(
                i + 272,
                i + 288,
                i + 296,
                i + 280,
                &v17);
        if ( v10 >= 0 )
        {
          v14 = *(_DWORD *)(i + 164);
          if ( v17 )
          {
            v15 = v14 | 4;
          }
          else
          {
            v15 = v14 & 0xFFFFFFFB;
          }
          *(_DWORD *)(i + 164) = v15;
          DrvUpdateRemoteAdapterInfo((struct tagGRAPHICS_DEVICE *)i, v11, v12, v13);
        }
        else
        {
          WdLogSingleEntry2(2LL, i, v10);
          WdLogGlobalForLineNumber = 10139;
        }
      }
    }
  }
  return 1LL;
}
