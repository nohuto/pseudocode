/*
 * XREFs of NlsGetCodePageFromLocale @ 0x180084F70
 * Callers:
 *     Internal_EnumUILanguages @ 0x18007FE00 (Internal_EnumUILanguages.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800814E0 (NlsDispatchAnsiEnumProc.c)
 *     LCMapStringA @ 0x1800832D0 (LCMapStringA.c)
 *     GetLocaleInfoA @ 0x180084C60 (GetLocaleInfoA.c)
 *     GetStringTypeA @ 0x18008D2D0 (GetStringTypeA.c)
 *     GetTimeFormatA @ 0x180096CF0 (GetTimeFormatA.c)
 *     GetDateFormatA @ 0x180105760 (GetDateFormatA.c)
 *     NlsGetACPFromLocale @ 0x18013CD80 (NlsGetACPFromLocale.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     GetFileAttributesW @ 0x18007EAB0 (GetFileAttributesW.c)
 *     IsCPHashNodeLoaded @ 0x18007F8F8 (IsCPHashNodeLoaded.c)
 *     GetCPFileNameFromRegistry @ 0x18007F970 (GetCPFileNameFromRegistry.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall NlsGetCodePageFromLocale(LCID a1, int a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v3; // ebx
  __int64 result; // rax
  _DWORD *v5; // rax
  __int64 LocaleHashNode; // rdi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  int v12; // edi
  __int64 v13; // rdx
  wchar_t *v14; // rax
  int v15; // ecx
  const WCHAR *v16; // r9
  __int64 v17; // rcx
  wchar_t *v18; // r8
  wchar_t *v19; // rcx
  _DWORD v20[4]; // [rsp+20h] [rbp-4A8h] BYREF
  wchar_t pszSrc[64]; // [rsp+30h] [rbp-498h] BYREF
  wchar_t pszDest[512]; // [rsp+B0h] [rbp-418h] BYREF

  v2 = a1;
  v20[0] = 0;
  if ( (a2 & 0x60000000) != 0 )
    return gAnsiCodePage;
  if ( a1 == 1033 || a1 == 127 )
  {
    v3 = dword_1803AFC10;
    if ( !dword_1803AFC10 )
    {
      v3 = 1252;
      if ( gAnsiCodePage == 1252 || gOemCodePage == 1252 || (unsigned int)IsCPHashNodeLoaded(0x4E4u) == 1 )
        goto LABEL_18;
      if ( !GetCPFileNameFromRegistry(1252, pszSrc, 0x40u) )
        goto LABEL_50;
      v11 = (unsigned __int16)qword_1803B3E78;
      v12 = (unsigned __int16)qword_1803B3E78 >> 1;
      if ( (unsigned __int64)(unsigned __int16)qword_1803B3E78 + 2 <= 0x400 )
      {
        memcpy_0(pszDest, Src, (unsigned __int16)qword_1803B3E78);
        pszDest[v11 >> 1] = 0;
      }
      else
      {
        ++v12;
      }
      if ( !v12 )
        goto LABEL_50;
      v13 = 512LL;
      v14 = pszDest;
      do
      {
        if ( !*v14 )
          break;
        ++v14;
        --v13;
      }
      while ( v13 );
      v15 = -2147024809;
      if ( v13 )
      {
        v16 = L"\\";
        v17 = 2147483646LL;
        v18 = &pszDest[512 - v13];
        do
        {
          if ( !v17 )
            break;
          if ( !*v16 )
            break;
          *v18++ = *v16++;
          --v17;
          --v13;
        }
        while ( v13 );
        v19 = v18 - 1;
        if ( v13 )
          v19 = v18;
        *v19 = 0;
        v15 = -2147024774;
        if ( v13 )
          v15 = 0;
      }
      if ( v15 >= 0 && StringCchCatW(pszDest, 0x200uLL, pszSrc) >= 0 && GetFileAttributesW(pszDest) != -1 )
LABEL_18:
        v7 = 1;
      else
LABEL_50:
        v7 = 0;
      if ( !v7 )
        v3 = 65001;
      dword_1803AFC10 = v3;
    }
    return v3;
  }
  if ( a1 == 2048 )
    return gAnsiCodePage;
  v5 = CheckSpecialLocales(a1);
  if ( v5 )
    goto LABEL_12;
  LocaleHashNode = *((_QWORD *)P + (((unsigned __int8)v2 ^ (unsigned __int8)((v2 ^ (v2 >> 7)) >> 7)) & 0x7F));
  if ( LocaleHashNode )
  {
    while ( *(_DWORD *)LocaleHashNode != (_DWORD)v2 )
    {
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
      if ( !LocaleHashNode )
        goto LABEL_27;
    }
LABEL_11:
    v5 = *(_DWORD **)(LocaleHashNode + 104);
    if ( v5 )
      goto LABEL_12;
    goto LABEL_22;
  }
LABEL_27:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocaleHashNode = FindLocaleHashNode(v2);
  if ( !LocaleHashNode )
    LocaleHashNode = MakeLocHashNode(v10);
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocaleHashNode )
    goto LABEL_11;
LABEL_22:
  if ( !IsUnspecifiedLcid(v2) || (v5 = GetCurrentNlsCache(v9, v8)[2]) == 0LL )
  {
    SetLastError_0(0x57u);
    goto LABEL_25;
  }
LABEL_12:
  if ( !(unsigned int)GetLocaleInfoHelper(v5, 2684358660LL, v20, 2LL) )
  {
LABEL_25:
    SetLastError_0(0x57u);
    return 0LL;
  }
  result = v20[0];
  if ( !v20[0] )
    return gAnsiCodePage;
  return result;
}
