/*
 * XREFs of GetUserStateKeyName @ 0x1400A6718
 * Callers:
 *     GetLockoutCounter @ 0x1400A655C (GetLockoutCounter.c)
 *     SetLockoutCounter @ 0x1400A6DD0 (SetLockoutCounter.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400149E8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140029C40 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x14004433C (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009F0B4 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 */

__int64 __fastcall GetUserStateKeyName(PSID Sid, _QWORD *a2)
{
  unsigned __int16 *LastError; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rdi
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-20h]
  const wchar_t *v15; // [rsp+28h] [rbp-18h]
  void *v16; // [rsp+68h] [rbp+28h] BYREF
  LPWSTR StringSid; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  StringSid = 0LL;
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((unsigned __int16 **)&StringSid);
  if ( ConvertSidToStringSidW(Sid, &StringSid) )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( StringSid[v5] );
    v6 = (unsigned int)(2 * v5 + 114);
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, (unsigned int)v6);
    v16 = v8;
    LastError = (unsigned __int16 *)v8;
    if ( v8 )
    {
      v9 = v6 >> 1;
      v10 = StringCchCatW(
              (unsigned __int16 *)v8,
              v9,
              (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\EAS\\UserState");
      if ( v10 )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v10,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          442,
          L"StringCchCat(hr)",
          &pPassword);
        v15 = L"StringCchCat";
        LODWORD(v14) = 443;
      }
      else
      {
        v11 = StringCchCatW(LastError, v9, (char *)L"\\");
        if ( v11 )
        {
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v11,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            451,
            L"StringCchCat(hr)",
            &pPassword);
          v15 = L"StringCchCat";
          LODWORD(v14) = 452;
        }
        else
        {
          v12 = StringCchCatW(LastError, v9, (char *)StringSid);
          if ( !v12 )
          {
            v16 = 0LL;
            *a2 = LastError;
            CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v16);
            LODWORD(LastError) = 0;
            goto LABEL_16;
          }
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v12,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            460,
            L"StringCchCat(hr)",
            &pPassword);
          v15 = L"StringCchCat";
          LODWORD(v14) = 461;
        }
      }
      LODWORD(LastError) = 87;
    }
    else
    {
      LODWORD(LastError) = 14;
      v15 = L"HeapAlloc";
      LODWORD(v14) = 434;
    }
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)LastError,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v14,
      v15,
      &pPassword);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v16);
  }
  else
  {
    LastError = (unsigned __int16 *)GetLastError();
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      LastError,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      425,
      L"ConvertSidToStringSid",
      &pPassword);
  }
LABEL_16:
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((unsigned __int16 **)&StringSid);
  return (unsigned int)LastError;
}
