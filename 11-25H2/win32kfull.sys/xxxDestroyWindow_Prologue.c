/*
 * XREFs of ?xxxDestroyWindow_Prologue@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@PEAHPEA_N@Z
 * Callers:
 *     xxxDestroyWindow
 * Callees:
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     _IsTopLevelWindow
 *     QueueShutdownData
 *     UserSetLastError
 *     xxxCallCtfHook
 */

__int64 __fastcall xxxDestroyWindow_Prologue(struct tagTHREADINFO **a1, struct tagTHREADINFO *a2, int *a3, bool *a4)
{
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ecx

  v8 = 0;
  v10 = *(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1;
  *a3 = v10;
  if ( a2 != a1[2] )
  {
    if ( !(_DWORD)v10 || (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 2) == 0 )
    {
      UserSetLastError(5);
      return 0LL;
    }
    HMChangeOwnerThread((__int64)a1, (__int64)a2);
  }
  if ( *a3 && (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 134, 0, 0) & 0x10000000) == 0 )
  {
    *a4 = 1;
    _InterlockedOr((volatile signed __int32 *)a2 + 134, 0x10000000u);
  }
  v11 = *((_DWORD *)a1 + 95);
  if ( (v11 & 0x400000) != 0 )
  {
    *((_DWORD *)a1 + 95) = v11 & 0xFFBFFFFF;
    QueueShutdownData((__int64)*a1, 0LL);
  }
  if ( !*a3 && (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 134, 0, 0) & 1) == 0 )
  {
    if ( (**(_DWORD **)(W32GetUserSessionState(v10, v9) + 21056) & 4) != 0
      && a1 == *((struct tagTHREADINFO ***)a2 + 104) )
    {
      v12 = 1;
    }
    else
    {
      v12 = IsTopLevelWindow((__int64)a1) ? 4 : 0;
      if ( (*((_DWORD *)a1 + 95) & 0x10000000) != 0 && *((_DWORD *)a2 + 240) == 1 )
      {
        v12 |= 2u;
      }
      if ( !v12 )
      {
LABEL_10:
        if ( ((*((_BYTE *)a2 + 728) | *(_BYTE *)(**((_QWORD **)a2 + 64) + 16LL)) & 0x40) != 0 )
        {
          LOBYTE(v8) = (unsigned int)xxxCallHook(4LL, (__int64)*a1, 0LL, 5) == 0;
          return v8;
        }
        return 1LL;
      }
    }
    xxxCallCtfHook(5LL, 4LL, (__int64)*a1, (__int128 *)v12);
    goto LABEL_10;
  }
  return 1LL;
}
