/*
 * XREFs of ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CRecycleBinManager::_UpdateRecycleBin(CRecycleBinManager *this, int a2)
{
  int v4; // eax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v4 = SHGlobalCounterIncrement(GLOBALCOUNTER_RECYCLEBINENUM);
  if ( a2 )
  {
    *((_DWORD *)this + 9) = v4;
  }
  if ( *((_DWORD *)this + 5) )
  {
    *((_DWORD *)this + 6) = 1;
  }
  else
  {
    ppidl = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_RecycleBinFolder, 0, 0LL, &ppidl) >= 0 )
    {
      SHChangeNotify(4096, 0, ppidl, 0LL);
      ILFree(ppidl);
    }
  }
  return 0LL;
}
