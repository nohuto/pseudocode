/*
 * XREFs of ?MultiUserDrvReleaseRemoteAdapters@@YAXXZ
 * Callers:
 *     ?MultiUserGreCleanupDrivers@@YAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall MultiUserDrvReleaseRemoteAdapters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 DxgkWin32kInterface; // rax
  __int64 v8; // rdx

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v5 = *(_QWORD *)(v4 + 1184);
  if ( v5 )
  {
    do
    {
      v6 = *(_QWORD *)(v5 + 128);
      if ( (*(_DWORD *)(v5 + 160) & 0x4000000) != 0 )
      {
        if ( *(_QWORD *)(v5 + 272) )
        {
          DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v4);
          LOBYTE(v8) = 1;
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(DxgkWin32kInterface + 400))(
            *(_QWORD *)(v5 + 272),
            v8,
            *(_QWORD *)(v5 + 280));
        }
      }
      v5 = v6;
    }
    while ( v6 );
  }
}
