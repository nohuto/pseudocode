/*
 * XREFs of NtUserfnDWORD
 * Callers:
 *     NtUserfnPARENTNOTIFY
 * Callees:
 *     ?xxxWrapRealDefWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _guard_dispatch_icall
 *     xxxSendMessageEx
 */

__int64 __fastcall NtUserfnDWORD(
        struct tagWND *a1,
        __int64 a2,
        unsigned __int64 a3,
        ULONG_PTR *a4,
        ULONG64 a5,
        char a6)
{
  unsigned int v8; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(struct tagWND *, unsigned int, unsigned __int64, unsigned __int64); // rax

  v8 = a2;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v12 = *(__int64 (__fastcall **)(struct tagWND *, unsigned int, unsigned __int64, unsigned __int64))(W32GetUserSessionState(v11, v10) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( v12 == xxxWrapRealDefWindowProc )
  {
    return xxxWrapRealDefWindowProc(a1, v8, a3, (unsigned __int64)a4);
  }
  if ( (char *)v12 == (char *)xxxSendMessageEx )
  {
    return xxxSendMessageEx((const struct tagTHREADINFO **)a1, v8, a3, a4, a5);
  }
  if ( (char *)v12 == (char *)xxxWrapSendMessage )
  {
    return xxxWrapSendMessage((const struct tagTHREADINFO **)a1, v8, a3, a4);
  }
  return ((__int64 (__fastcall *)(struct tagWND *, _QWORD, unsigned __int64, ULONG_PTR *, ULONG64))v12)(
           a1,
           v8,
           a3,
           a4,
           a5);
}
