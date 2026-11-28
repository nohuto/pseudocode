/*
 * XREFs of GetCurrencyFormatWorker @ 0x1800C33E8
 * Callers:
 *     GetCurrencyFormatEx @ 0x1800C3360 (GetCurrencyFormatEx.c)
 *     GetCurrencyFormatW @ 0x180136EF0 (GetCurrencyFormatW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetUserOverrideString @ 0x18003CD20 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003D540 (GetUserOverrideWord.c)
 *     NlsIsUserDefaultLocale @ 0x18003D7E0 (NlsIsUserDefaultLocale.c)
 *     StringCchCopyW @ 0x18005D170 (StringCchCopyW.c)
 *     IsValidCurrencyFormat @ 0x1800C382C (IsValidCurrencyFormat.c)
 *     DoFormatCurrency @ 0x1800C3940 (DoFormatCurrency.c)
 *     ConvertGroupingWordsToInt @ 0x1800C4EE8 (ConvertGroupingWordsToInt.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800C4F2C (NlsConvertGroupingStringToUINT.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall GetCurrencyFormatWorker(_QWORD *a1, int a2, __int64 a3, __int128 *a4, wchar_t *a5, int a6)
{
  wchar_t *v6; // r12
  BOOL v8; // esi
  int v9; // r15d
  BOOL IsUserDefaultLocale; // r14d
  DWORD v13; // ecx
  _QWORD *v15; // rbx
  _QWORD *v16; // r15
  _WORD *v17; // rax
  __int16 *v18; // rax
  _WORD *v19; // rax
  unsigned int v20; // ebx
  const wchar_t *Heap; // rax
  DWORD v22; // ecx
  __int16 v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  STRSAFE_LPCWSTR pszSrc[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v27; // [rsp+68h] [rbp-98h]
  __int128 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  STRSAFE_LPWSTR pszDest; // [rsp+90h] [rbp-70h]
  __int16 v31; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v32[158]; // [rsp+A2h] [rbp-5Eh] BYREF
  _WORD v33[80]; // [rsp+140h] [rbp+40h] BYREF
  _WORD v34[80]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v35; // [rsp+280h] [rbp+180h] BYREF

  pszDest = a5;
  v29 = a3;
  v24 = 0;
  v6 = 0LL;
  v23[0] = 0;
  v8 = a2 >= 0;
  v9 = a3;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  IsUserDefaultLocale = NlsIsUserDefaultLocale((__int64)a1);
  if ( (a2 & 0x3FFFFFFF) != 0 )
    goto LABEL_4;
  if ( !a4 )
  {
    a4 = &v26;
    if ( v8 && IsUserDefaultLocale && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1202LL, v23) )
    {
      LODWORD(v26) = (unsigned __int16)v23[0];
    }
    else
    {
      LODWORD(v26) = *(unsigned __int16 *)(a1[7] + 16LL);
      if ( !v8 || !IsUserDefaultLocale )
        goto LABEL_14;
    }
    if ( (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1196LL, v23) )
    {
      v15 = a1 + 5;
      DWORD1(v26) = (unsigned __int16)v23[0];
LABEL_16:
      if ( (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1204LL, v23) )
      {
        DWORD1(v28) = (unsigned __int16)v23[0];
LABEL_20:
        if ( (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1206LL, v23) )
        {
          LODWORD(v28) = (unsigned __int16)v23[0];
LABEL_24:
          if ( (unsigned int)GetUserOverrideString(a1, 0LL, (char *)0x10C, &v31, 0x50uLL, 1) )
          {
            DWORD2(v26) = NlsConvertGroupingStringToUINT(v32);
            v16 = a1 + 6;
LABEL_28:
            if ( (unsigned int)GetUserOverrideString(a1, 0LL, (char *)0xF8, v33, 0x50uLL, 1) )
            {
              v17 = v33;
              goto LABEL_31;
            }
LABEL_30:
            v17 = (_WORD *)(*v16 + 2LL * *(unsigned int *)(*v15 + 60LL));
LABEL_31:
            *(_QWORD *)&v27 = v17 + 1;
            if ( v8
              && IsUserDefaultLocale
              && (unsigned int)GetUserOverrideString(a1, 0LL, (char *)0x102, &v31, 0x50uLL, 1) )
            {
              v18 = &v31;
            }
            else
            {
              v18 = (__int16 *)(*v16 + 2LL * *(unsigned int *)(*v15 + 64LL));
            }
            *((_QWORD *)&v27 + 1) = v18 + 1;
            if ( v8
              && IsUserDefaultLocale
              && (unsigned int)GetUserOverrideString(a1, 0LL, (char *)0x4BC, v34, 0x50uLL, 1) )
            {
              v19 = v34;
            }
            else
            {
              v19 = (_WORD *)(a1[8] + 2LL * *(unsigned int *)(a1[7] + 56LL));
            }
            v9 = v29;
            *((_QWORD *)&v28 + 1) = v19 + 1;
            goto LABEL_42;
          }
LABEL_26:
          DWORD2(v26) = ConvertGroupingWordsToInt(a1[6] + 2LL * *(unsigned int *)(*v15 + 40LL));
          v16 = a1 + 6;
          if ( !v8 || !IsUserDefaultLocale )
            goto LABEL_30;
          goto LABEL_28;
        }
LABEL_22:
        LODWORD(v28) = *(unsigned __int16 *)(*v15 + 20LL);
        if ( !v8 || !IsUserDefaultLocale )
          goto LABEL_26;
        goto LABEL_24;
      }
LABEL_18:
      DWORD1(v28) = *(unsigned __int16 *)(*v15 + 18LL);
      if ( !v8 || !IsUserDefaultLocale )
        goto LABEL_22;
      goto LABEL_20;
    }
LABEL_14:
    v15 = a1 + 5;
    DWORD1(v26) = *(unsigned __int16 *)(a1[5] + 22LL);
    if ( !v8 || !IsUserDefaultLocale )
      goto LABEL_18;
    goto LABEL_16;
  }
  if ( a2 < 0 )
  {
LABEL_4:
    v13 = 1004;
LABEL_5:
    SetLastError_0(v13);
    return 0LL;
  }
LABEL_42:
  if ( !(unsigned int)IsValidCurrencyFormat(a4) )
  {
    v13 = 87;
    goto LABEL_5;
  }
  pszSrc[0] = (STRSAFE_LPCWSTR)&v35;
  v20 = DoFormatCurrency((_DWORD)a1, v8, v9, (_DWORD)a4, (__int64)pszSrc, 256, (__int64)&v24, 0);
  if ( !v20 && v24 > 0 )
  {
    Heap = (const wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v24);
    v6 = (wchar_t *)Heap;
    if ( Heap )
    {
      pszSrc[0] = Heap;
      v20 = DoFormatCurrency((_DWORD)a1, v8, v9, (_DWORD)a4, (__int64)pszSrc, v24, (__int64)&v24, 1);
    }
  }
  if ( a6 && v20 )
  {
    if ( a6 < (int)v20 )
    {
      v22 = 122;
LABEL_54:
      SetLastError_0(v22);
      v20 = 0;
      goto LABEL_55;
    }
    if ( StringCchCopyW(pszDest, a6, pszSrc[0]) < 0 )
    {
      v22 = 14;
      goto LABEL_54;
    }
  }
LABEL_55:
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  return v20;
}
