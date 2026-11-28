/*
 * XREFs of ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x18041F8C0
 * Callers:
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x18041D72C (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x18041F850 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180074FD8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800B60BC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800E94A0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CMVPEditControl::_ReplaceSelInSnapshot(CMVPEditControl *this, const unsigned __int16 *a2)
{
  int v4; // eax
  const WCHAR *v5; // rcx
  int v6; // r13d
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  int v9; // esi
  STRSAFE_LPWSTR v10; // rdi
  int v11; // ebx
  wchar_t *v12; // rcx
  const unsigned __int16 *v13; // r8
  STRSAFE_LPWSTR v15; // [rsp+80h] [rbp+40h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+90h] [rbp+50h] BYREF
  __int64 v17; // [rsp+98h] [rbp+58h]

  v4 = lstrlenW(a2);
  v5 = (const WCHAR *)*((_QWORD *)this + 72);
  v6 = v4;
  v15 = 0LL;
  v7 = v4 + lstrlenW(v5) + 1;
  v9 = _AllocArray<unsigned short,CTCoAllocPolicy>(v8, 1, v7, (void **)&v15);
  if ( v9 >= 0 )
  {
    v10 = v15;
    v12 = v15;
    v13 = (const unsigned __int16 *)*((_QWORD *)this + 72);
    v17 = *((_QWORD *)this + 73);
    v11 = v17;
    pszDest = v15;
    v15 = (STRSAFE_LPWSTR)v7;
    StringCchCopyNExW(v12, v7, v13, (int)v17, &pszDest, (unsigned __int64 *)&v15, 0);
    StringCchCopyExW(pszDest, (size_t)v15, a2, &pszDest, (unsigned __int64 *)&v15, 0);
    StringCchCopyW((char *)pszDest, (__int64)v15, (char *)(*((_QWORD *)this + 72) + 2LL * SHIDWORD(v17)));
    CoTaskMemFree(*((LPVOID *)this + 72));
    *((_QWORD *)this + 72) = v10;
    *((_DWORD *)this + 146) = v11 + v6;
    *((_DWORD *)this + 147) = v11 + v6;
  }
  return (unsigned int)v9;
}
