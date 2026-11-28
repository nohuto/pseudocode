/*
 * XREFs of SubstituteBusNames @ 0x18003E50C
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x18003DF58 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x180012DCC (RtlStringCchCopyW.c)
 *     WStrLen @ 0x1800151AC (WStrLen.c)
 *     HexToString @ 0x180016FDC (HexToString.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

__int64 __fastcall SubstituteBusNames(_WORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // r9d
  _WORD *v6; // r8
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // ecx
  unsigned int v10; // r9d
  unsigned int v11; // r12d
  unsigned int v12; // ebx
  __int64 Pool2; // rsi
  unsigned int v14; // r11d
  __int64 v15; // rbp
  __int64 v16; // r15
  _WORD *v17; // r9
  unsigned int v18; // r11d
  int v19; // r13d
  char *v20; // rdx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rcx
  signed __int64 v23; // r10
  __int16 v24; // ax
  char *v25; // rax
  int v26; // eax
  __int64 v27; // r14
  int v28; // r11d
  unsigned int v29; // ecx
  __int16 *v30; // r9
  __int16 v31; // ax
  int v32; // edx
  __int64 v33; // rcx
  unsigned int v34; // ecx
  _WORD *v35; // r11
  int v36; // eax
  unsigned int v37; // r11d
  __int64 v39; // r11
  int v40; // eax
  int v41; // r11d
  unsigned int v42; // [rsp+20h] [rbp-58h]
  wchar_t pszSrc[8]; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a2 + 168);
  v6 = a1;
  wcscpy(pszSrc, L"&Colxx");
  v42 = v5;
  if ( *a1 )
  {
    do
    {
      v7 = WStrLen(v6);
      v9 = v7 + v4 + 6;
      v4 = v9 + 7;
      if ( v10 <= 1 )
        v4 = v9;
      v6 = (_WORD *)(v8 + 2LL * (unsigned int)(v7 + 1));
    }
    while ( *v6 );
  }
  v11 = v4;
  v12 = v4 + 1;
  Pool2 = ExAllocatePool2(64LL, 2LL * v12, 1130654024LL);
  if ( Pool2 )
  {
    v14 = 0;
    LODWORD(v15) = 0;
    if ( *a1 )
    {
      v16 = 0LL;
      v17 = a1;
      do
      {
        v19 = WStrLen(v17);
        v20 = (char *)(Pool2 + 2LL * v18);
        v21 = v12 - v18;
        if ( v12 != v18 )
        {
          if ( v21 > 0x7FFFFFFF )
          {
            *(_WORD *)v20 = 0;
          }
          else
          {
            v22 = 2147483646 - v21;
            v23 = (char *)L"HID\\" - v20;
            do
            {
              if ( !(v22 + v21) )
                break;
              v24 = *(_WORD *)&v20[v23];
              if ( !v24 )
                break;
              *(_WORD *)v20 = v24;
              v20 += 2;
              --v21;
            }
            while ( v21 );
            v25 = v20 - 2;
            if ( v21 )
              v25 = v20;
            *(_WORD *)v25 = 0;
          }
        }
        v26 = WStrLen(L"HID\\");
        v27 = v11;
        v29 = v26 + v28;
        v31 = *v30;
        if ( v29 < v12 )
          v27 = v29;
        v32 = 0;
        if ( v31 )
        {
          LODWORD(v33) = v15;
          do
          {
            if ( v31 == 92 )
              break;
            v33 = (unsigned int)(v33 + 1);
            ++v32;
            v31 = a1[v33];
          }
          while ( v31 );
        }
        v34 = v32 + 1;
        if ( a1[(unsigned int)(v32 + v15)] != 92 )
          v34 = 0;
        RtlStringCchCopyW((NTSTRSAFE_PWSTR)(Pool2 + 2 * v27), v12 - (unsigned int)v27, &a1[v16 + v34]);
        v36 = WStrLen(v35);
        v37 = v11;
        if ( v36 + (int)v27 < v12 )
          v37 = v36 + v27;
        if ( v42 > 1 )
        {
          HexToString((__int64)&pszSrc[4], *(_WORD *)(a3 + 8), 2LL);
          RtlStringCchCopyW((NTSTRSAFE_PWSTR)(Pool2 + 2 * v39), v12 - (unsigned int)v39, pszSrc);
          v40 = WStrLen(pszSrc);
          v37 = v41 + v40;
          if ( v37 >= v12 )
            v37 = v11;
        }
        v14 = v37 + 1;
        v15 = (unsigned int)(v19 + v15 + 1);
        v16 = (unsigned int)v15;
        v17 = &a1[v15];
      }
      while ( *v17 );
    }
    *(_WORD *)(Pool2 + 2LL * v14) = 0;
  }
  return Pool2;
}
