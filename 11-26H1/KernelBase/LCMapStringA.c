/*
 * XREFs of LCMapStringA @ 0x1800832D0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     LCMapStringW @ 0x18001E7C0 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __stdcall LCMapStringA(LCID Locale, DWORD dwMapFlags, LPCSTR lpSrcStr, int cchSrc, LPSTR lpDestStr, int cchDest)
{
  WCHAR *v6; // rsi
  unsigned __int64 v7; // rdi
  int v11; // edx
  WCHAR *lpWideCharStr; // rbx
  int cchWideChar; // esi
  int v14; // eax
  int v15; // r14d
  DWORD v16; // r13d
  int v17; // ebp
  WCHAR *v18; // rsi
  DWORD v19; // ecx
  const WCHAR *v20; // rax
  int v21; // ebp
  __int64 v23; // rdi
  int v24; // edi
  DWORD v25; // ecx
  int v26; // eax
  WCHAR *Heap; // rax
  int v28; // edi
  UINT CodePage; // [rsp+54h] [rbp-264h]
  WCHAR WideCharStr[128]; // [rsp+60h] [rbp-258h] BYREF
  WCHAR DestStr[128]; // [rsp+160h] [rbp-158h] BYREF

  v6 = (WCHAR *)lpDestStr;
  LODWORD(v7) = cchSrc;
  CodePage = NlsGetCodePageFromLocale(Locale, dwMapFlags);
  if ( !CodePage
    || (v11 = cchDest, cchDest < 0)
    || cchDest && !lpDestStr
    || lpSrcStr == lpDestStr && ((dwMapFlags & 0xF00000) != 0 || (dwMapFlags & 0x300) == 0) )
  {
    v25 = 87;
    goto LABEL_32;
  }
  if ( (dwMapFlags & 8) != 0 || (dwMapFlags & 0x300) == 768 )
  {
    v25 = 1004;
    goto LABEL_32;
  }
  if ( lpSrcStr )
  {
    if ( (v7 & 0x80000000) != 0LL )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( lpSrcStr[v23] );
      v7 = v23 + 1;
      if ( v7 > 0x7FFFFFFF )
      {
LABEL_30:
        v24 = 87;
LABEL_31:
        v25 = v24;
LABEL_32:
        SetLastError_0(v25);
        return 0;
      }
    }
    if ( (int)v7 > 127 )
    {
      lpWideCharStr = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 1));
      if ( !lpWideCharStr )
      {
        v24 = 14;
        goto LABEL_31;
      }
      cchWideChar = v7;
      goto LABEL_12;
    }
    lpWideCharStr = WideCharStr;
    if ( (_DWORD)v7 )
    {
      cchWideChar = 127;
LABEL_12:
      v14 = MultiByteToWideChar(CodePage, 0, lpSrcStr, v7, lpWideCharStr, cchWideChar);
      v15 = v14;
      if ( v14 && v14 <= cchWideChar )
      {
        v11 = cchDest;
        v6 = (WCHAR *)lpDestStr;
        lpWideCharStr[v14] = 0;
        goto LABEL_15;
      }
      if ( lpWideCharStr != WideCharStr && lpWideCharStr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
      goto LABEL_30;
    }
    WideCharStr[0] = 0;
  }
  else
  {
    lpWideCharStr = 0LL;
  }
  v15 = 0;
LABEL_15:
  v16 = dwMapFlags & 0xBFFFFFFF;
  if ( (dwMapFlags & 0x400) != 0 )
  {
    v28 = LCMapStringW(Locale, v16, lpWideCharStr, v15, v6, v11);
    if ( lpWideCharStr != WideCharStr && lpWideCharStr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    return v28;
  }
  else
  {
    v17 = 128;
    v18 = DestStr;
    v19 = dwMapFlags & 0xB90FFCFF;
    while ( 1 )
    {
      if ( (Locale == 1024 || !Locale || Locale == 127 || Locale == 2048 || Locale == 3072) && (v20 = 0LL, !v19)
        || (v20 = (const WCHAR *)InternalLcidToName(Locale, 0LL)) != 0LL )
      {
        v21 = LCMapStringEx(v20, dwMapFlags & 0xBFFFFFFF, lpWideCharStr, v15, v18, v17, 0LL, 0LL, 0LL);
        if ( v21 )
          break;
      }
      else
      {
        SetLastError_0(0x57u);
        v21 = 0;
      }
      if ( NtCurrentTeb()->LastErrorValue != 122 || v18 != DestStr )
        break;
      SetLastError_0(0);
      v26 = LCMapStringW(Locale, v16, lpWideCharStr, v15, 0LL, 0);
      v19 = dwMapFlags & 0xB90FFCFF;
      v17 = v26;
      if ( v26 )
      {
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v26);
        v19 = dwMapFlags & 0xB90FFCFF;
        v18 = Heap;
        if ( !Heap )
        {
          if ( lpWideCharStr != WideCharStr && lpWideCharStr )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
          v25 = 14;
          goto LABEL_32;
        }
      }
    }
    if ( lpWideCharStr != WideCharStr && lpWideCharStr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    if ( v21 > 0 )
      v21 = WideCharToMultiByte(CodePage, 0, v18, v21, lpDestStr, cchDest, 0LL, 0LL);
    if ( v18 != DestStr )
    {
      if ( v18 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
    }
    return v21;
  }
}
