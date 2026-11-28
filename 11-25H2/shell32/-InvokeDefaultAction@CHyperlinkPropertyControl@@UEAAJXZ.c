/*
 * XREFs of ?InvokeDefaultAction@CHyperlinkPropertyControl@@UEAAJXZ @ 0x180415620
 * Callers:
 *     ?InvokeDefaultAction@CHyperlinkPropertyControl@@W7EAAJXZ @ 0x1804156C0 (-InvokeDefaultAction@CHyperlinkPropertyControl@@W7EAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x180416400 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::InvokeDefaultAction(CHyperlinkPropertyControl *this)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4[4]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v5[528]; // [rsp+40h] [rbp-228h] BYREF

  result = 2147500037LL;
  if ( *((_QWORD *)this + 2) )
  {
    result = CHyperlinkPropertyControl::_EnsureMarkup((CHyperlinkPropertyControl *)((char *)this - 64));
    if ( (int)result >= 0 )
    {
      v3 = *((_QWORD *)this + 38);
      v4[0] = 260;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, int *))(*(_QWORD *)v3 + 96LL))(
                 v3,
                 0LL,
                 1LL,
                 v5,
                 v4);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2), v5);
    }
  }
  return result;
}
