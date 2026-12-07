/*
 * XREFs of DrvChangeD3RequestsState
 * Callers:
 *     PowerOnMonitor
 * Callees:
 *     _guard_dispatch_icall
 *     UserIsRemoteConnection
 */

__int64 __fastcall DrvChangeD3RequestsState(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 i; // rbx
  __int64 DxgkWin32kInterface; // rax
  __int64 v11; // rdx

  v2 = a1;
  if ( !UserIsRemoteConnection(a1, a2) )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v4, v3, v5, v6) + 88) + 1096LL); i; i = *(_QWORD *)(i + 128) )
    {
      if ( (*(_DWORD *)(i + 160) & 0x800000) != 0 )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v7);
        LOBYTE(v11) = v2;
        (*(void (__fastcall **)(_QWORD, __int64))(DxgkWin32kInterface + 664))(*(_QWORD *)(i + 232), v11);
      }
    }
  }
  return 0LL;
}
