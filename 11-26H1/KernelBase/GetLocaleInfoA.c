/*
 * XREFs of GetLocaleInfoA @ 0x180084C60
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x180085280 (GetLocaleInfoW.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
{
  LCTYPE v8; // edi
  WCHAR *Heap; // rbp
  int v10; // esi
  LCID *v11; // rax
  int LocaleInfoHelper; // eax
  int v13; // esi
  __int64 v14; // rdx
  UINT CodePageFromLocale; // eax
  int v17; // eax
  int LocaleInfoW; // eax
  DWORD v19; // ecx
  LCID v20[4]; // [rsp+40h] [rbp-158h] BYREF
  WCHAR WideCharStr[128]; // [rsp+50h] [rbp-148h] BYREF

  if ( cchData < 0 || !lpLCData && cchData )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  if ( (LCType & 0x10000000) != 0
    || (v8 = LCType & 0xFFFFFFF, (LCType & 0xFFFFFFF) >= 0x70) && (LCType & 0xFFFF000) == 0 )
  {
    SetLastError_0(0x3ECu);
    return 0;
  }
  Heap = WideCharStr;
  v10 = 128;
  while ( 1 )
  {
    v20[0] = Locale;
    v11 = NlsValidateLocale(v20, 0LL);
    if ( v11 )
    {
      if ( v10 >= 0 && (Heap || !v10) )
        break;
    }
    SetLastError_0(0x57u);
    v13 = 0;
LABEL_21:
    if ( NtCurrentTeb()->LastErrorValue != 122 || Heap != WideCharStr )
      goto LABEL_18;
    SetLastError_0(0);
    LocaleInfoW = GetLocaleInfoW(Locale, LCType, 0LL, 0);
    v10 = LocaleInfoW;
    if ( LocaleInfoW )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * LocaleInfoW);
      if ( !Heap )
      {
        v19 = 14;
LABEL_42:
        SetLastError_0(v19);
        return 0;
      }
    }
  }
  LocaleInfoHelper = GetLocaleInfoHelper(v11, LCType, Heap, (unsigned int)v10);
  v13 = LocaleInfoHelper;
  if ( !LocaleInfoHelper )
    goto LABEL_21;
  if ( LocaleInfoHelper > 0 )
  {
    if ( (LCType & 0x20000000) != 0 || v8 == 88 )
    {
      v17 = 2 * LocaleInfoHelper;
      v13 = v17;
      if ( cchData )
      {
        if ( cchData < v17 )
        {
          if ( Heap != WideCharStr && Heap )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          v19 = 122;
          goto LABEL_42;
        }
        memmove_0(lpLCData, Heap, v17);
      }
    }
    else
    {
      v14 = LCType;
      LODWORD(v14) = LCType | 0x40000000;
      if ( v8 != 2 )
        v14 = LCType;
      CodePageFromLocale = NlsGetCodePageFromLocale(Locale, v14);
      if ( CodePageFromLocale )
      {
        v13 = WideCharToMultiByte(CodePageFromLocale, 0, Heap, v13, lpLCData, cchData, 0LL, 0LL);
      }
      else
      {
        SetLastError_0(0x57u);
        v13 = 0;
      }
    }
  }
LABEL_18:
  if ( Heap != WideCharStr )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v13;
}
