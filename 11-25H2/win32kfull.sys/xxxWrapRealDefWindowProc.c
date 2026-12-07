/*
 * XREFs of ?xxxWrapRealDefWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callers:
 *     NtUserfnDWORD
 *     NtUserfnINLPCREATESTRUCT
 *     NtUserfnINOUTLPWINDOWPOS
 *     NtUserfnINOUTNCCALCSIZE
 *     NtUserfnINSTRINGNULL
 * Callees:
 *     CheckForMessageAccessCrossIL
 *     UserSetLastError
 *     xxxRealDefWindowProc
 */

__int64 __fastcall xxxWrapRealDefWindowProc(
        struct tagWND *a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  __int64 CurrentProcessWin32Process; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx

  if ( a1 != (struct tagWND *)-1LL )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
    v9 = (_QWORD *)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v9 = (_QWORD *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
    }
    if ( (unsigned int)CheckForMessageAccessCrossIL(
                         (__int64)v9,
                         *(const struct tagPROCESSINFO **)(*((_QWORD *)a1 + 2) + 464LL),
                         a1,
                         a2,
                         a3,
                         a4)
      || *v9 == *(_QWORD *)(W32GetUserGdiSessionState(v11, v10) + 40) )
    {
      return xxxRealDefWindowProc(a1, a2, a3, a4);
    }
  }
  UserSetLastError(5);
  return 0LL;
}
