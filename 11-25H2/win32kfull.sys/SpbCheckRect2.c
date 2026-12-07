/*
 * XREFs of ?SpbCheckRect2@@YAHPEAUtagSPB@@PEAUtagWND@@PEAUtagRECT@@K@Z
 * Callers:
 *     ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 *     SpbCheckRect
 * Callees:
 *     ?FBitsTouch@@YAHPEAUtagWND@@PEAUtagRECT@@PEAUtagSPB@@K@Z
 *     __security_check_cookie
 *     FreeSpb
 */

__int64 __fastcall SpbCheckRect2(struct tagSPB *a1, struct tagWND *a2, struct tagRECT *a3)
{
  bool v3; // zf
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  struct tagRECT v10; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((_QWORD *)a1 + 1) == 0LL;
  v10 = *a3;
  if ( !v3 )
  {
    if ( !FBitsTouch(a2, &v10, a1) )
    {
      return 1LL;
    }
    if ( *((_QWORD *)a1 + 5) || (unsigned int)SetOrCreateRectRgnIndirectPublic((__int64)a1 + 40, (__int64)a1 + 24) )
    {
      UserSessionState = W32GetUserSessionState(v5, a2);
      if ( (unsigned int)SetRectRgnIndirect(*(_QWORD *)(UserSessionState + 44272), (__int64)&v10) )
      {
        v8 = W32GetUserSessionState(v7, a2);
        if ( (unsigned int)GreCombineRgn(*((_QWORD *)a1 + 5), *((_QWORD *)a1 + 5), *(_QWORD *)(v8 + 44272), 4LL) > 1 )
        {
          return 1LL;
        }
      }
    }
  }
  FreeSpb((char *)a1, (__int64)a2);
  return 0LL;
}
