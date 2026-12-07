/*
 * XREFs of NtUserfnINSTRINGNULL
 * Callers:
 *     ?_InBoxString@@YA_JJPEAUtagWND@@I_K_J1KH@Z
 * Callees:
 *     ?xxxWrapRealDefWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _guard_dispatch_icall
 *     xxxWrapSendMessageBSM
 */

unsigned __int64 __fastcall NtUserfnINSTRINGNULL(
        const struct tagTHREADINFO **a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        _BYTE *Source,
        char a6,
        int a7)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // esi
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  unsigned __int64 (__fastcall *v15)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *); // rax
  __int128 v17; // [rsp+38h] [rbp-20h] BYREF

  v7 = a4;
  v9 = a2;
  v17 = 0LL;
  PsGetCurrentThreadWin32Thread(a1, a2);
  if ( v7 )
  {
    if ( a7 )
    {
      v11 = a4;
      *((_QWORD *)&v17 + 1) = a4;
      DWORD1(v17) |= 0x80000000;
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( *(_BYTE *)(a4 + v14) );
      LODWORD(v17) = v14;
      v13 = (v14 + 1) | 0x80000000;
    }
    else
    {
      if ( (v7 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v11 = a4;
      *((_QWORD *)&v17 + 1) = a4;
      DWORD1(v17) &= ~0x80000000;
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( *(_WORD *)(a4 + 2 * v12) );
      LODWORD(v17) = 2 * v12;
      v13 = (2 * v12 + 2) & 0x7FFFFFFF;
    }
    DWORD1(v17) = v13;
    v7 = (unsigned __int64)&v17;
  }
  v15 = *(unsigned __int64 (__fastcall **)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *))(W32GetUserSessionState(v11, 0LL) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( v15 == xxxWrapSendMessage )
  {
    return xxxWrapSendMessage(a1, v9, a3, (ULONG_PTR *)v7);
  }
  if ( (char *)v15 == (char *)xxxWrapRealDefWindowProc )
  {
    return xxxWrapRealDefWindowProc((struct tagWND *)a1, v9, a3, v7);
  }
  if ( (char *)v15 == (char *)xxxWrapSendMessageBSM )
  {
    return xxxWrapSendMessageBSM((struct tagWND *)a1, v9, a3, v7, Source);
  }
  return ((__int64 (__fastcall *)(const struct tagTHREADINFO **, _QWORD, unsigned __int64, unsigned __int64, _BYTE *))v15)(
           a1,
           v9,
           a3,
           v7,
           Source);
}
