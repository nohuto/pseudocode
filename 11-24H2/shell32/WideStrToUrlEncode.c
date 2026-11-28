/*
 * XREFs of WideStrToUrlEncode @ 0x180535F08
 * Callers:
 *     UrlEncode @ 0x180535E9C (UrlEncode.c)
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x1805A64B4 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall WideStrToUrlEncode(LPCWCH lpWideCharStr, char *a2, int a3)
{
  int v6; // eax
  int v7; // ebp
  void *v8; // rcx
  int v9; // edi
  LPSTR v10; // rbp
  int v11; // edx
  LPSTR i; // rcx
  __int64 v13; // r8
  char v14; // al
  int cbMultiByte; // [rsp+28h] [rbp-30h]
  LPSTR lpMultiByteStr; // [rsp+78h] [rbp+20h] BYREF

  v6 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
  lpMultiByteStr = 0LL;
  v7 = v6;
  v9 = CTLocalAllocPolicy::Alloc(v8, 64, v6, (void **)&lpMultiByteStr);
  if ( v9 >= 0 )
  {
    cbMultiByte = v7;
    v10 = lpMultiByteStr;
    if ( WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) <= 0 )
    {
      v9 = -2147467259;
    }
    else
    {
      for ( i = v10; a3 > 1; ++i )
      {
        LOBYTE(v11) = *i;
        if ( !*i )
          break;
        if ( (unsigned __int8)(v11 - 32) <= 0x3Au
          && (v13 = 0x7FFFFFE03FF0001LL, _bittest64(&v13, (unsigned int)(v11 - 32)))
          || (unsigned __int8)(v11 - 97) <= 0x19u )
        {
          v14 = *i;
          v11 = 43;
          if ( *i == 32 )
            v14 = 43;
          --a3;
        }
        else
        {
          if ( (unsigned int)a3 < 4 )
          {
            v9 = -2147467259;
            break;
          }
          *a2 = 37;
          a2[1] = a0123456789abcd_1[(unsigned __int64)(unsigned __int8)*i >> 4];
          a2 += 2;
          a3 -= 3;
          v14 = a0123456789abcd_1[*i & 0xF];
        }
        *a2++ = v14;
      }
      *a2 = 0;
    }
    LocalFree(v10);
  }
  return (unsigned int)v9;
}
