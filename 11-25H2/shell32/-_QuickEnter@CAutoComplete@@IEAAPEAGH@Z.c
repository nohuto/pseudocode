/*
 * XREFs of ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x18044EDCC
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801DBFD0 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800BE384 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800E91D8 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180100C3C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180131E80 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
PWSTR __fastcall CAutoComplete::_QuickEnter(CAutoComplete *this, int a2)
{
  PWSTR *v4; // rsi
  int v5; // edi
  PWSTR v6; // rbx
  PWSTR v7; // rbx
  __int64 v8; // rbx
  PWSTR v9; // rax
  const WCHAR *v10; // r15
  PWSTR v11; // rbx
  int v12; // eax
  PCWSTR v13; // rbx
  const WCHAR *v14; // rax
  const WCHAR *v15; // r14
  char *v16; // r8
  PCWSTR pszSrch[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszFirst[64]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v21[4174]; // [rsp+C2h] [rbp-3Eh] BYREF

  v4 = (PWSTR *)((char *)this + 1152);
  v5 = 0;
  if ( *((_QWORD *)this + 144) )
  {
    v20 = 0;
    memset_0(v21, 0, 0x1046uLL);
    if ( SHRegGetStringEx(
           HKEY_CURRENT_USER,
           (const unsigned __int16 *)this + 300,
           L"QuickComplete",
           2u,
           pszFirst,
           0x40u) < 0 )
      StringCchCopyW((char *)pszFirst, 64LL, (char *)this + 80);
    StrTrimW(*v4, L" ");
    if ( !StrStrIW(*v4, L"://") )
    {
      v6 = StrStrIW(pszFirst, L"://");
      if ( !v6
        || !StrChrIW(*v4, 0x2Eu)
        || (int)StringCchCopyNW((char *)&v20, 2084LL, (char *)pszFirst, v6 - pszFirst + 3) < 0 )
      {
        v7 = StrStrIW(pszFirst, L"%s");
        if ( v7 )
        {
          v8 = v7 - pszFirst;
          if ( StrCmpNIW(pszFirst, *v4, v8) )
            StringCchCopyNW((char *)&v20, 2084LL, (char *)pszFirst, (int)v8);
        }
      }
    }
    StringCchCatW(&v20, 2084LL, (char *)*v4);
    v9 = StrStrIW(pszFirst, L"%s");
    if ( v9 )
    {
      v10 = v9 + 2;
      v11 = StrStrIW(*v4, v9 + 2);
      if ( !v11 || v11[lstrlenW(v10)] && v11[lstrlenW(v10)] != 92 && v11[lstrlenW(v10)] != 47 )
      {
        pszSrch[0] = 0LL;
        v12 = SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Internet Explorer\\Toolbar\\QuickComplete",
                L"ShiftQuickCompleteSuffix",
                2u,
                (void **)pszSrch);
        v13 = pszSrch[0];
        if ( v12 < 0
          || (v14 = StrStrIW(*v4, pszSrch[0]), (v15 = v14) == 0LL)
          || v14[lstrlenW(v14)] && v15[lstrlenW(v15)] != 92 && v15[lstrlenW(v15)] != 47 )
        {
          if ( a2 && v13 )
          {
            StringCchCatW(&v20, 2084LL, (char *)L".");
            v16 = (char *)v13;
          }
          else
          {
            v16 = (char *)v10;
          }
          StringCchCatW(&v20, 2084LL, v16);
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)pszSrch);
      }
    }
    if ( v20 )
    {
      SetStr(v4, &v20);
      if ( *v4 )
        v5 = lstrlenW(*v4) + 1;
      *((_DWORD *)this + 290) = v5;
    }
  }
  return *v4;
}
