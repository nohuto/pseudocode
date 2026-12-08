/*
 * XREFs of RtlCanonicalizeUrl
 * Callers:
 *     EQoSpPolicyParseUrl
 * Callees:
 *     UrlpAcceptCharFast
 *     UrlpFeedAuthority
 *     UrlpFeedPath
 *     UrlpFeedQueryAndFragment
 *     UrlpFeedScheme
 *     UrlpFreeContext
 *     UrlpInitializeContext
 */

__int64 __fastcall RtlCanonicalizeUrl(__int64 a1, __int64 a2, __int64 a3, UNICODE_STRING *a4)
{
  unsigned __int16 v4; // dx
  __int64 v5; // rcx
  __int64 result; // rax
  int v8; // ebx
  WCHAR *v9; // rax
  int v10; // [rsp+20h] [rbp-50h]
  _OWORD v11[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+50h] [rbp-20h]
  int v13; // [rsp+60h] [rbp-10h]
  char v14; // [rsp+64h] [rbp-Ch]

  v4 = *(_WORD *)a1;
  v5 = *(_QWORD *)(a1 + 8);
  v13 = 0;
  v14 = 0;
  *a4 = 0LL;
  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  result = UrlpInitializeContext(v5, v4, 192, 1, v10, (__int64)v11);
  if ( (int)result >= 0 )
  {
    v8 = UrlpFeedScheme((__int64)v11);
    if ( v8 >= 0 )
    {
      v8 = UrlpFeedAuthority((__int64)v11);
      if ( v8 >= 0 )
      {
        v8 = UrlpFeedPath((__int64)v11);
        if ( v8 >= 0 )
        {
          v8 = UrlpFeedQueryAndFragment((__int64)v11);
          if ( v8 >= 0 )
          {
            a4->Length = 2 * v13;
            UrlpAcceptCharFast(0, (__int64)v11);
            v9 = (WCHAR *)*((_QWORD *)&v12 + 1);
            *((_QWORD *)&v12 + 1) = 0LL;
            a4->Buffer = v9;
            a4->MaximumLength = 2 * HIWORD(v13);
            v8 = 0;
          }
        }
      }
    }
    UrlpFreeContext((__int64)v11);
    return (unsigned int)v8;
  }
  return result;
}
