/*
 * XREFs of RtlCanonicalizeUrl @ 0x14025C4C8
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x14025AE94 (EQoSpPolicyParseUrl.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x14017406C (UrlpAcceptCharFast.c)
 *     UrlpFeedAuthority @ 0x14025CC78 (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x14025CEDC (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x14025D044 (UrlpFeedQueryAndFragment.c)
 *     UrlpFeedScheme @ 0x14025D100 (UrlpFeedScheme.c)
 *     UrlpFreeContext @ 0x14025D1F4 (UrlpFreeContext.c)
 *     UrlpInitializeContext @ 0x14025D21C (UrlpInitializeContext.c)
 */

__int64 __fastcall RtlCanonicalizeUrl(unsigned __int16 *a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  int v4; // edx
  __int64 v5; // rcx
  _OWORD *v6; // rdi
  __int64 result; // rax
  int v8; // ebx
  __int64 v9; // rax
  _OWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+50h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-10h]
  char v13; // [rsp+64h] [rbp-Ch]

  v4 = *a1;
  v5 = *((_QWORD *)a1 + 1);
  v12 = 0;
  v6 = a4;
  v13 = 0;
  *a4 = 0LL;
  LOBYTE(a4) = 1;
  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  result = UrlpInitializeContext(v5, v4, 192, (_DWORD)a4);
  if ( (int)result >= 0 )
  {
    v8 = UrlpFeedScheme(v10);
    if ( v8 >= 0 )
    {
      v8 = UrlpFeedAuthority(v10);
      if ( v8 >= 0 )
      {
        v8 = UrlpFeedPath(v10);
        if ( v8 >= 0 )
        {
          v8 = UrlpFeedQueryAndFragment(v10);
          if ( v8 >= 0 )
          {
            *(_WORD *)v6 = 2 * v12;
            UrlpAcceptCharFast(0, (__int64)v10);
            v9 = *((_QWORD *)&v11 + 1);
            *((_QWORD *)&v11 + 1) = 0LL;
            *((_QWORD *)v6 + 1) = v9;
            *((_WORD *)v6 + 1) = 2 * HIWORD(v12);
            v8 = 0;
          }
        }
      }
    }
    UrlpFreeContext(v10);
    return (unsigned int)v8;
  }
  return result;
}
