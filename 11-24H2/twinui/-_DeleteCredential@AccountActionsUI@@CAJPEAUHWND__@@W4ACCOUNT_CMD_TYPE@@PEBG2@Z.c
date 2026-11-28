/*
 * XREFs of ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x1802E9230
 * Callers:
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1802E9508 (-_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18024D8F8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z @ 0x18038A808 (-GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

__int64 __fastcall AccountActionsUI::_DeleteCredential(HWND a1, int a2, __int64 a3, __int64 a4)
{
  void *v4; // rbx
  unsigned int v6; // edi
  void **v7; // r8
  int PackageSidFromProcess; // eax
  int v9; // eax
  __int128 *v10; // rax
  int v11; // eax
  __int128 v13; // [rsp+30h] [rbp-19h] BYREF
  __int128 v14; // [rsp+40h] [rbp-9h]
  __int64 v15; // [rsp+50h] [rbp+7h] BYREF
  __int64 v16; // [rsp+58h] [rbp+Fh]
  __int64 v17; // [rsp+60h] [rbp+17h]
  __int64 v18; // [rsp+68h] [rbp+1Fh]
  _QWORD v19[4]; // [rsp+70h] [rbp+27h] BYREF
  DWORD dwProcessId; // [rsp+B8h] [rbp+6Fh] BYREF
  void *v21; // [rsp+C0h] [rbp+77h] BYREF

  v19[0] = 1LL;
  v19[1] = 7LL;
  v19[3] = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  v19[2] = a3;
  v6 = 0;
  v15 = 2LL;
  v16 = 7LL;
  v18 = 0LL;
  v17 = a4;
  v13 = 0LL;
  v14 = 0LL;
  if ( a2 == 3 )
  {
    dwProcessId = 0;
    GetWindowThreadProcessId(a1, &dwProcessId);
    PackageSidFromProcess = CallerIdentity::GetPackageSidFromProcess(dwProcessId, &v21, v7);
    v4 = v21;
    v6 = PackageSidFromProcess;
    if ( PackageSidFromProcess < 0 )
      goto LABEL_15;
    *(_QWORD *)&v13 = 5LL;
    *((_QWORD *)&v13 + 1) = 12LL;
    v14 = (unsigned __int64)v21;
  }
  v21 = 0LL;
  v9 = VaultOpenVault(&Vault_DefaultVault_ID, 0LL, &v21);
  if ( v9 )
  {
    if ( v9 > 0 )
      v6 = (unsigned __int16)v9 | 0x80070000;
    else
      v6 = v9;
  }
  else
  {
    v10 = &v13;
    if ( a2 != 3 )
      v10 = 0LL;
    v11 = ((__int64 (__fastcall *)(void *, void *, _QWORD *, __int64 *, __int128 *, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64, __int64, __int64))VaultRemoveItem)(
            v21,
            &Vault_Schema_WebPassword,
            v19,
            &v15,
            v10,
            0,
            v13,
            *((_QWORD *)&v13 + 1),
            v14,
            *((_QWORD *)&v14 + 1),
            v15,
            v16,
            v17,
            v18);
    if ( v11 )
    {
      if ( v11 > 0 )
        v6 = (unsigned __int16)v11 | 0x80070000;
      else
        v6 = v11;
    }
    VaultCloseVault(&v21);
  }
LABEL_15:
  CTContainer_PolicyLocalMem::DestroyMem(v4);
  return v6;
}
