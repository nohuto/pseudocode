/*
 * XREFs of UserGetRedirectedWindowOrigin
 * Callers:
 *     DxgkEngBltViaGDI
 *     GetDCOrgOnScreen
 *     GreGetRandomRgn
 *     xxxSetLayeredWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall UserGetRedirectedWindowOrigin(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 UserSessionState; // rax
  __int64 v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v13; // r9

  v4 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  GreLockVisRgnShared(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v6 = LookupDC(a1, 1LL);
  if ( v6 && (*(_DWORD *)(v6 + 48) & 0x4000) != 0 )
  {
    v7 = *(_QWORD **)(v6 + 80);
    v9 = 0LL;
    v8 = v7[3];
    if ( v8 )
    {
      v8 = *(_QWORD *)(v8 + 8);
      if ( v8 )
      {
        v9 = *(_QWORD **)(v8 + 24);
      }
    }
    if ( v7 == v9 )
    {
      *(_QWORD *)a2 = 0LL;
LABEL_10:
      v4 = 1;
    }
    else
    {
      v13 = v7;
      while ( v7 )
      {
        v10 = v7[5];
        if ( (*(_BYTE *)(v10 + 27) & 0x20) != 0 )
        {
          v8 = *(_WORD *)(v10 + 42) & 0x2FFF;
          if ( v7 == v13 || (_DWORD)v8 != 669 )
          {
            *(_DWORD *)a2 = *(_DWORD *)(v7[5] + 88LL);
            v8 = *(unsigned int *)(v7[5] + 92LL);
            *(_DWORD *)(a2 + 4) = v8;
            goto LABEL_10;
          }
          break;
        }
        v7 = (_QWORD *)v7[13];
      }
    }
  }
  v11 = W32GetUserSessionState(v8, v7);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v11 + 44480) + 48LL));
  return v4;
}
