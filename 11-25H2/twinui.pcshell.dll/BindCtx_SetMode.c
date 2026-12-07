/*
 * XREFs of BindCtx_SetMode
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEFAU_ITEMIDLIST@@@Z
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_SetMode(__int64 a1, __int64 a2, LPBC *a3)
{
  HRESULT BindCtx; // edi
  LPBC v5; // rcx
  _DWORD v7[4]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  BindCtx = CreateBindCtx(0, a3);
  if ( BindCtx >= 0 )
  {
    v5 = *a3;
    v7[1] = 0;
    v7[3] = 0;
    v7[0] = 16;
    v7[2] = 4096;
    BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))v5->lpVtbl->SetBindOptions)(v5, v7);
    if ( BindCtx < 0 )
    {
      SafeRelease<IShellItemArray>((__int64 *)a3);
    }
  }
  return (unsigned int)BindCtx;
}
