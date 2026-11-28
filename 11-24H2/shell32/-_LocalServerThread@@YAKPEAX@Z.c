/*
 * XREFs of ?_LocalServerThread@@YAKPEAX@Z @ 0x1800F0B90
 * Callers:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800D78F8 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _LocalServerThread(_DWORD *hMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  MSG Msg; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)hMem,
      &ShellTask_Desktop_LocalServerThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  if ( (int)hMem[6] >= 0 )
  {
    memset(&Msg, 0, sizeof(Msg));
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    CoRevokeClassObject(hMem[7]);
  }
  v4 = *((_QWORD *)hMem + 2);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  LocalFree(hMem);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTask_Desktop_LocalServerThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return 0LL;
}
