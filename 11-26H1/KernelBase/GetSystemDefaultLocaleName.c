/*
 * XREFs of GetSystemDefaultLocaleName @ 0x180083BA0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x180033BF0 (GetSystemLocaleHashNode.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 */

int __stdcall GetSystemDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  __int64 v2; // rbx
  __int64 SystemLocaleHashNode; // rax
  WCHAR *v5; // r8
  int v6; // r9d
  __int64 v7; // rax
  __int64 v8; // rdx
  LPWSTR v9; // rcx
  DWORD v11; // ecx

  v2 = cchLocaleName;
  if ( cchLocaleName < 0 )
  {
    v11 = 87;
  }
  else
  {
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    v6 = NlsStrLenW(*(_QWORD *)(SystemLocaleHashNode + 32));
    if ( v6 <= (int)v2 && (_DWORD)v2 )
    {
      if ( (unsigned int)v2 > 0x7FFFFFFF )
      {
        *lpLocaleName = 0;
      }
      else
      {
        v7 = 2147483646LL;
        v8 = v2;
        do
        {
          if ( !v7 )
            break;
          if ( !*v5 )
            break;
          *lpLocaleName++ = *v5++;
          --v7;
          --v8;
        }
        while ( v8 );
        v9 = lpLocaleName - 1;
        if ( v8 )
          v9 = lpLocaleName;
        *v9 = 0;
        if ( v8 )
          return v6 + 1;
      }
    }
    v11 = 122;
  }
  SetLastError_0(v11);
  return 0;
}
