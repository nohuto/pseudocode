/*
 * XREFs of _StartNetConnectDisconnectDialog @ 0x180317620
 * Callers:
 *     SHStartNetConnectionDialogW @ 0x18030AFF0 (SHStartNetConnectionDialogW.c)
 *     SHStartNetConnectionDialogA @ 0x180317700 (SHStartNetConnectionDialogA.c)
 *     SHStartNetDisconnectionDialog @ 0x1803177A0 (SHStartNetDisconnectionDialog.c)
 *     ?_OnMapDrive@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18048BE70 (-_OnMapDrive@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnMapDrivePunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18048BE90 (-_OnMapDrivePunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@.c)
 *     ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18048D850 (-_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall StartNetConnectDisconnectDialog(void *a1, __int64 a2, int a3, char *a4)
{
  char v7; // r15
  int v8; // esi
  void *v9; // rbx
  void *pData; // [rsp+20h] [rbp-28h] BYREF

  pData = 0LL;
  v7 = (char)a1;
  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x220uLL, &pData);
  if ( v8 >= 0 )
  {
    v9 = pData;
    *(_QWORD *)pData = a2;
    *((_DWORD *)v9 + 132) = a3;
    *((_BYTE *)v9 + 532) = v7;
    if ( a4 )
      StringCchCopyW((char *)v9 + 8, 260LL, a4);
    GetCursorPos((LPPOINT)v9 + 67);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)_NetConnectDisconnectThreadProc, v9, 0xCu, 0LL) )
      LocalFree(v9);
  }
  return (unsigned int)v8;
}
