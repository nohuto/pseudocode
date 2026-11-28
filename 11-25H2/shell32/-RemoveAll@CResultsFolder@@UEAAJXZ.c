/*
 * XREFs of ?RemoveAll@CResultsFolder@@UEAAJXZ @ 0x180429970
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x1804297A0 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x18042A7CC (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::RemoveAll(CResultsFolder *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v2 = *((_QWORD *)this + 13);
  v3 = -2147467259;
  if ( v2 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v2 + 80LL))(v2, 0LL, &v5);
  *((_DWORD *)this + 31) = 0;
  CResultsFolder::_RemoveFolders((CResultsFolder *)((char *)this - 64));
  return v3;
}
