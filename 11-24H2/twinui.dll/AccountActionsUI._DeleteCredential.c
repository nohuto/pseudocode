/*
 * XREFs of ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z
 * Callers:
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z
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
  __int64 v13; // [rsp+28h] [rbp-21h]
  __int128 v14; // [rsp+30h] [rbp-19h] BYREF
  __int128 v15; // [rsp+40h] [rbp-9h]
  _QWORD v16[4]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v17[4]; // [rsp+70h] [rbp+27h] BYREF
  DWORD dwProcessId; // [rsp+B8h] [rbp+6Fh] BYREF
  void *v19; // [rsp+C0h] [rbp+77h] BYREF

  v17[0] = 1LL;
  v17[1] = 7LL;
  v17[3] = 0LL;
  v4 = 0LL;
  v19 = 0LL;
  v17[2] = a3;
  v6 = 0;
  v16[0] = 2LL;
  v16[1] = 7LL;
  v16[3] = 0LL;
  v16[2] = a4;
  v14 = 0LL;
  v15 = 0LL;
  if ( a2 == 3 )
  {
    dwProcessId = 0;
    GetWindowThreadProcessId(a1, &dwProcessId);
    PackageSidFromProcess = CallerIdentity::GetPackageSidFromProcess(dwProcessId, &v19, v7);
    v4 = v19;
    v6 = PackageSidFromProcess;
    if ( PackageSidFromProcess < 0 )
    {
      goto LABEL_15;
    }
    *(_QWORD *)&v14 = 5LL;
    *((_QWORD *)&v14 + 1) = 12LL;
    v15 = (unsigned __int64)v19;
  }
  v19 = 0LL;
  v9 = VaultOpenVault((__int64)&Vault_DefaultVault_ID, 0LL, (__int64)&v19);
  if ( v9 )
  {
    if ( v9 > 0 )
    {
      v6 = (unsigned __int16)v9 | 0x80070000;
    }
    else
    {
      v6 = v9;
    }
  }
  else
  {
    v10 = &v14;
    LODWORD(v13) = 0;
    if ( a2 != 3 )
    {
      v10 = 0LL;
    }
    v11 = VaultRemoveItem(
            (__int64)v19,
            (__int64)&Vault_Schema_WebPassword,
            (__int64)v17,
            (__int64)v16,
            (__int64)v10,
            v13);
    if ( v11 )
    {
      if ( v11 > 0 )
      {
        v6 = (unsigned __int16)v11 | 0x80070000;
      }
      else
      {
        v6 = v11;
      }
    }
    VaultCloseVault((__int64)&v19);
  }
LABEL_15:
  CTContainer_PolicyLocalMem::DestroyMem(v4);
  return v6;
}
