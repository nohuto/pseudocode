/*
 * XREFs of GetCurrencyFormatWorker @ 0x1800C4F28
 * Callers:
 *     GetCurrencyFormatEx @ 0x1800C4EA0 (GetCurrencyFormatEx.c)
 *     GetCurrencyFormatW @ 0x180140370 (GetCurrencyFormatW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetUserOverrideWord @ 0x18003B0B0 (GetUserOverrideWord.c)
 *     GetUserOverrideString @ 0x18003BD80 (GetUserOverrideString.c)
 *     NlsIsUserDefaultLocale @ 0x180082DD0 (NlsIsUserDefaultLocale.c)
 *     StringCchCopyW @ 0x180083250 (StringCchCopyW.c)
 *     IsValidCurrencyFormat @ 0x1800C5368 (IsValidCurrencyFormat.c)
 *     DoFormatCurrency @ 0x1800C5484 (DoFormatCurrency.c)
 *     ConvertGroupingWordsToInt @ 0x1800C706C (ConvertGroupingWordsToInt.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800C70B4 (NlsConvertGroupingStringToUINT.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetCurrencyFormatWorker(
        _QWORD *a1,
        __int64 a2,
        int a3,
        __int128 *a4,
        STRSAFE_LPWSTR pszDest,
        int a6)
{
  wchar_t *v6; // r15
  int v9; // esi
  BOOL IsUserDefaultLocale; // r14d
  DWORD v12; // ecx
  _QWORD *v14; // rdi
  _QWORD *v15; // r15
  _WORD *v16; // rax
  __int16 *v17; // rax
  _WORD *v18; // rax
  wchar_t *v19; // r14
  BOOL v20; // esi
  int v21; // edi
  const wchar_t *Heap; // rax
  DWORD v23; // ecx
  __int16 v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v27; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v28; // [rsp+60h] [rbp-A0h]
  __int128 v29; // [rsp+70h] [rbp-90h]
  STRSAFE_LPWSTR v30; // [rsp+80h] [rbp-80h]
  __int16 v31; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v32[158]; // [rsp+92h] [rbp-6Eh] BYREF
  _WORD v33[80]; // [rsp+130h] [rbp+30h] BYREF
  _WORD v34[80]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v35; // [rsp+270h] [rbp+170h] BYREF

  v6 = pszDest;
  v30 = pszDest;
  v27 = 0LL;
  v24[0] = 0;
  v28 = 0LL;
  v9 = a2;
  v29 = 0LL;
  pszSrc = 0LL;
  v25 = 0;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a1, a2);
  if ( (v9 & 0x3FFFFFFF) != 0 )
    goto LABEL_4;
  if ( !a4 )
  {
    a4 = &v27;
    if ( v9 >= 0 && IsUserDefaultLocale && GetUserOverrideWord((__int64)a1, 0LL, 1202LL, v24) )
    {
      LODWORD(v27) = (unsigned __int16)v24[0];
    }
    else
    {
      LODWORD(v27) = *(unsigned __int16 *)(a1[7] + 16LL);
      if ( v9 < 0 || !IsUserDefaultLocale )
        goto LABEL_14;
    }
    if ( GetUserOverrideWord((__int64)a1, 0LL, 1196LL, v24) )
    {
      v14 = a1 + 5;
      DWORD1(v27) = (unsigned __int16)v24[0];
LABEL_16:
      if ( GetUserOverrideWord((__int64)a1, 0LL, 1204LL, v24) )
      {
        DWORD1(v29) = (unsigned __int16)v24[0];
LABEL_20:
        if ( GetUserOverrideWord((__int64)a1, 0LL, 1206LL, v24) )
        {
          LODWORD(v29) = (unsigned __int16)v24[0];
LABEL_24:
          if ( GetUserOverrideString((__int64)a1, 0LL, 268LL, &v31, 0x50uLL, 1) )
          {
            DWORD2(v27) = NlsConvertGroupingStringToUINT(v32);
            v15 = a1 + 6;
LABEL_28:
            if ( GetUserOverrideString((__int64)a1, 0LL, 248LL, v33, 0x50uLL, 1) )
            {
              v16 = v33;
              goto LABEL_31;
            }
LABEL_30:
            v16 = (_WORD *)(*v15 + 2LL * *(unsigned int *)(*v14 + 60LL));
LABEL_31:
            *(_QWORD *)&v28 = v16 + 1;
            if ( v9 >= 0 && IsUserDefaultLocale && GetUserOverrideString((__int64)a1, 0LL, 258LL, &v31, 0x50uLL, 1) )
              v17 = &v31;
            else
              v17 = (__int16 *)(*v15 + 2LL * *(unsigned int *)(*v14 + 64LL));
            *((_QWORD *)&v28 + 1) = v17 + 1;
            if ( v9 >= 0 && IsUserDefaultLocale && GetUserOverrideString((__int64)a1, 0LL, 1212LL, v34, 0x50uLL, 1) )
              v18 = v34;
            else
              v18 = (_WORD *)(a1[8] + 2LL * *(unsigned int *)(a1[7] + 56LL));
            v6 = v30;
            *((_QWORD *)&v29 + 1) = v18 + 1;
            goto LABEL_42;
          }
LABEL_26:
          v15 = a1 + 6;
          DWORD2(v27) = ConvertGroupingWordsToInt(a1[6] + 2LL * *(unsigned int *)(*v14 + 40LL));
          if ( v9 < 0 || !IsUserDefaultLocale )
            goto LABEL_30;
          goto LABEL_28;
        }
LABEL_22:
        LODWORD(v29) = *(unsigned __int16 *)(*v14 + 20LL);
        if ( v9 < 0 || !IsUserDefaultLocale )
          goto LABEL_26;
        goto LABEL_24;
      }
LABEL_18:
      DWORD1(v29) = *(unsigned __int16 *)(*v14 + 18LL);
      if ( v9 < 0 || !IsUserDefaultLocale )
        goto LABEL_22;
      goto LABEL_20;
    }
LABEL_14:
    v14 = a1 + 5;
    DWORD1(v27) = *(unsigned __int16 *)(a1[5] + 22LL);
    if ( v9 < 0 || !IsUserDefaultLocale )
      goto LABEL_18;
    goto LABEL_16;
  }
  if ( v9 < 0 )
  {
LABEL_4:
    v12 = 1004;
LABEL_5:
    SetLastError_0(v12);
    return 0LL;
  }
LABEL_42:
  if ( !(unsigned int)IsValidCurrencyFormat(a4) )
  {
    v12 = 87;
    goto LABEL_5;
  }
  pszSrc = (STRSAFE_LPCWSTR)&v35;
  v19 = 0LL;
  v20 = v9 >= 0;
  v21 = DoFormatCurrency((_DWORD)a1, v20, a3, (_DWORD)a4, (__int64)&pszSrc, 256, (__int64)&v25, 0);
  if ( !v21 && v25 > 0 )
  {
    Heap = (const wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v25);
    v19 = (wchar_t *)Heap;
    if ( Heap )
    {
      pszSrc = Heap;
      v21 = DoFormatCurrency((_DWORD)a1, v20, a3, (_DWORD)a4, (__int64)&pszSrc, v25, (__int64)&v25, 1);
    }
  }
  if ( a6 && v21 )
  {
    if ( a6 < v21 )
    {
      v23 = 122;
LABEL_54:
      SetLastError_0(v23);
      v21 = 0;
      goto LABEL_55;
    }
    if ( StringCchCopyW(v6, a6, pszSrc) < 0 )
    {
      v23 = 14;
      goto LABEL_54;
    }
  }
LABEL_55:
  if ( v19 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
  return (unsigned int)v21;
}
