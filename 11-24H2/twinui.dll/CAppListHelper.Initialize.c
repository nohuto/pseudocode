/*
 * XREFs of ?Initialize@CAppListHelper@@QEAAJXZ
 * Callers:
 *     ?_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

HRESULT __fastcall CAppListHelper::Initialize(CAppListHelper *this)
{
  HRESULT result; // eax

  result = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0, 0LL, (LPITEMIDLIST *)this + 3);
  if ( result >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    *((_QWORD *)this + 2) = SHCreateWorkerWindowW(
                              (__int64)CAppListHelper::s_WndProc,
                              -3LL,
                              0LL,
                              0LL,
                              0LL,
                              (__int64)this);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    if ( *((_QWORD *)this + 2) )
    {
      return 0;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
