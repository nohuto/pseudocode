/*
 * XREFs of GetSystemDefaultLocaleName @ 0x18005DA80
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemLocaleHashNode @ 0x18000DFA0 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18005DEE0 (NlsStrLenW.c)
 */

int __stdcall GetSystemDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  unsigned __int64 v2; // rsi
  __int64 v4; // rdi
  __int64 SystemLocaleHashNode; // rax
  __int64 v6; // rdx
  int v7; // r8d
  __int64 v8; // rdx
  WCHAR v9; // ax
  LPWSTR v10; // rax
  DWORD v12; // ecx

  v2 = cchLocaleName;
  if ( cchLocaleName < 0 )
  {
    v12 = 87;
  }
  else
  {
    v4 = cchLocaleName;
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    v7 = NlsStrLenW(*(_QWORD *)(SystemLocaleHashNode + 32));
    if ( v7 <= (int)v2 && (_DWORD)v2 )
    {
      if ( v2 > 0x7FFFFFFF )
      {
        *lpLocaleName = 0;
      }
      else
      {
        v8 = v6 - (_QWORD)lpLocaleName;
        do
        {
          if ( !(2147483646 - v2 + v4) )
            break;
          v9 = *(LPWSTR)((char *)lpLocaleName + v8);
          if ( !v9 )
            break;
          *lpLocaleName++ = v9;
          --v4;
        }
        while ( v4 );
        v10 = lpLocaleName - 1;
        if ( v4 )
          v10 = lpLocaleName;
        *v10 = 0;
        if ( v4 )
          return v7 + 1;
      }
    }
    v12 = 122;
  }
  SetLastError_0(v12);
  return 0;
}
