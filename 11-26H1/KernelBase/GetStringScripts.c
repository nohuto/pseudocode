/*
 * XREFs of GetStringScripts @ 0x1800F26B0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyNW @ 0x180087420 (StringCchCopyNW.c)
 */

int __stdcall GetStringScripts(DWORD dwFlags, LPCWSTR lpString, int cchString, LPWSTR lpScripts, int cchScripts)
{
  LPCWSTR v6; // r9
  char v7; // r12
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rsi
  unsigned int v10; // r11d
  int v11; // r15d
  int v12; // r14d
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  int v16; // ebx
  LPWSTR v17; // rdi
  unsigned __int64 v18; // rcx
  int i; // r11d
  unsigned __int64 j; // rcx
  int v21; // ebp
  unsigned __int64 v22; // rcx
  ULONG v23; // ecx
  unsigned __int16 *v25; // rcx

  v6 = lpString;
  v7 = dwFlags;
  if ( dwFlags >= 2 )
  {
    v23 = 1004;
LABEL_37:
    RtlSetLastWin32Error(v23);
    return 0;
  }
  if ( !lpString || cchString < -1 || cchScripts < 0 || cchScripts > 0 && !lpScripts )
  {
    v23 = 87;
    goto LABEL_37;
  }
  v8 = 0LL;
  v9 = 0LL;
  while ( cchString > 0 || cchString == -1 && *v6 )
  {
    v10 = *v6;
    v11 = dword_1803B3EE0;
    v12 = 0;
    if ( (unsigned __int16)(v10 + 10240) <= 0x3FFu && (cchString > 1 || cchString == -1) )
    {
      v25 = (unsigned __int16 *)(v6 + 1);
      if ( (unsigned __int16)(v6[1] + 9216) <= 0x3FFu )
      {
        ++v6;
        v10 = *v25 + (v10 << 10) - 56613888;
        if ( cchString != -1 )
          --cchString;
      }
    }
    while ( v12 <= v11 )
    {
      v13 = (v11 + v12) / 2;
      if ( *(_DWORD *)(qword_1803B3EE8 + 24LL * v13) <= v10 )
      {
        if ( *(_DWORD *)(qword_1803B3EE8 + 24LL * v13 + 4) >= v10 )
        {
          v8 |= *(_QWORD *)(qword_1803B3EE8 + 24LL * v13 + 8);
          v9 |= *(_QWORD *)(qword_1803B3EE8 + 24LL * v13 + 16);
          break;
        }
        v12 = v13 + 1;
      }
      else
      {
        v11 = v13 - 1;
      }
    }
    ++v6;
    v14 = v9 | 0x1000;
    if ( v12 <= v11 )
      v14 = v9;
    v9 = v14;
    v15 = cchString - 1;
    if ( cchString == -1 )
      v15 = -1;
    cchString = v15;
  }
  v16 = cchScripts;
  v17 = lpScripts;
  if ( (v7 & 1) == 0 )
    v8 &= 0xFFFFFFFF7FFFEFFFuLL;
  v18 = v8;
  for ( i = 0; v18; v18 &= v18 - 1 )
    ++i;
  for ( j = v9; j; j &= j - 1 )
    ++i;
  if ( lpScripts && cchScripts )
  {
    v21 = 0;
    while ( v8 || v9 )
    {
      if ( (v8 & 1) != 0 )
      {
        if ( StringCchCopyNW(v17, v16, (STRSAFE_PCNZWCH)(qword_1803B3EF0 + 8LL * v21), 4uLL) < 0 )
          goto LABEL_36;
        if ( v16 - 4 <= 0 )
        {
          v17 += 4;
          v16 -= 4;
        }
        else
        {
          v17[4] = 59;
          v17 += 5;
          v16 -= 5;
        }
      }
      v22 = v8 >> 1;
      v8 = (v8 >> 1) | 0x8000000000000000uLL;
      if ( (v9 & 1) == 0 )
        v8 = v22;
      v9 >>= 1;
      ++v21;
    }
    if ( v16 < 1 )
    {
LABEL_36:
      v23 = 122;
      goto LABEL_37;
    }
    *v17 = 0;
  }
  return i + 4 * i + 1;
}
