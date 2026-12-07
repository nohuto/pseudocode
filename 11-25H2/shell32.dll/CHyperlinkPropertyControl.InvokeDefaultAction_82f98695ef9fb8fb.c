/*
 * XREFs of ?InvokeDefaultAction@CHyperlinkPropertyControl@@UEAAJXZ
 * Callers:
 *     ?InvokeDefaultAction@CHyperlinkPropertyControl@@W7EAAJXZ
 * Callees:
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CHyperlinkPropertyControl::InvokeDefaultAction(const WCHAR **this, HFONT a2)
{
  __int64 result; // rax
  const WCHAR *v4; // rcx
  int v5[4]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v6[528]; // [rsp+40h] [rbp-228h] BYREF

  result = 2147500037LL;
  if ( this[2] )
  {
    result = CHyperlinkPropertyControl::_EnsureMarkup(this - 8, a2);
    if ( (int)result >= 0 )
    {
      v4 = this[38];
      v5[0] = 260;
      result = (*(__int64 (__fastcall **)(const WCHAR *, _QWORD, __int64, _BYTE *, int *))(*(_QWORD *)v4 + 96LL))(
                 v4,
                 0LL,
                 1LL,
                 v6,
                 v5);
      if ( (int)result >= 0 )
      {
        return (*(__int64 (__fastcall **)(const WCHAR *, _BYTE *))(*(_QWORD *)this[2] + 72LL))(this[2], v6);
      }
    }
  }
  return result;
}
