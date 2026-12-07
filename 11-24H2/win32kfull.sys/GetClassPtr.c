/*
 * XREFs of GetClassPtr
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     _GetClassInfoEx
 *     _GetWOWClass
 *     xxxCreateWindowEx
 * Callees:
 *     _InnerGetClassPtr
 */

__int64 *__fastcall GetClassPtr(__int64 *i, __int64 a2, __int64 a3)
{
  __int64 *v3; // rsi
  __int16 v4; // di
  __int64 *v5; // r9
  __int64 v6; // r10
  __int64 *v7; // rbx
  __int64 v8; // rax
  __int64 *result; // rax
  __int64 UserSessionState; // rax
  __int64 v11; // rcx
  __int64 v12; // rax

  v3 = (__int64 *)(a2 + 360);
  v4 = (__int16)i;
  v5 = (__int64 *)(a2 + 360);
  if ( (_WORD)i )
  {
    while ( *v5 )
    {
      v6 = *(_QWORD *)(*v5 + 8);
      if ( *(_WORD *)v6 == (_WORD)i
        && (!a3 || HIWORD(*(_DWORD *)(v6 + 64)) == WORD1(a3))
        && (*(_BYTE *)(v6 + 6) & 4) == 0 )
      {
        if ( v5 )
        {
          return v5;
        }
        break;
      }
      v5 = (__int64 *)*v5;
    }
    v7 = (__int64 *)(a2 + 368);
    for ( i = (__int64 *)(a2 + 368); *i; i = (__int64 *)*i )
    {
      v8 = *(_QWORD *)(*i + 8);
      if ( *(_WORD *)v8 == v4 && (*(_BYTE *)(v8 + 6) & 4) == 0 )
      {
        if ( !i )
        {
          break;
        }
        return i;
      }
    }
  }
  else
  {
    v7 = (__int64 *)(a2 + 368);
  }
  UserSessionState = W32GetUserSessionState(i);
  result = InnerGetClassPtr(v4, v3, *(_QWORD *)(UserSessionState + 21640));
  if ( !result )
  {
    v12 = W32GetUserSessionState(v11);
    return InnerGetClassPtr(v4, v7, *(_QWORD *)(v12 + 21640));
  }
  return result;
}
