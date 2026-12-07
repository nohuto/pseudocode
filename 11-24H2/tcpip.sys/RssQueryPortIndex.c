/*
 * XREFs of RssQueryPortIndex
 * Callers:
 *     RssControlAddInterface
 *     RssFindOrCreateAdapter
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     RssQueryPortAdapterInfo
 */

__int64 __fastcall RssQueryPortIndex(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  int v7[4]; // [rsp+40h] [rbp-108h] BYREF
  _DWORD v8[52]; // [rsp+50h] [rbp-F8h] BYREF

  v4 = a2;
  if ( (_DWORD)a2 )
  {
    memset(v8, 0, 0xCCuLL);
    result = RssQueryPortAdapterInfo(a1, v4, v8);
    *a3 = v8[44];
  }
  else
  {
    *a3 = 0;
    v7[0] = 4;
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _DWORD *, int *))(RssControl + 8))(
             a1,
             a2,
             14LL,
             1LL,
             a3,
             v7);
  }
  return result;
}
