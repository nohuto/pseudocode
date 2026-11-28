/*
 * XREFs of PathAllocCombine @ 0x18002E350
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x18002FA60 (PathCchCombineEx.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     GetModuleHandleW @ 0x180031190 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall PathAllocCombine(PCWSTR pszPathIn, PCWSTR pszMore, ULONG dwFlags, PWSTR *ppszPathOut)
{
  ULONG v5; // edi
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  HMODULE ModuleHandleW; // rax
  const WCHAR *v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  size_t v17; // r14
  WCHAR *v18; // rax
  WCHAR *v19; // rbp
  int v20; // ebx

  v5 = dwFlags;
  if ( !ppszPathOut )
    return -2147024809;
  *ppszPathOut = 0LL;
  if ( (dwFlags & 1) != 0 )
  {
    if ( (dwFlags & 6) == 0 || (((dwFlags & 6) - 1LL) & dwFlags & 6) == 0 )
      goto LABEL_4;
    return -2147024809;
  }
  if ( (dwFlags & 6) != 0 && (dwFlags & 1) == 0 )
    return -2147024809;
LABEL_4:
  if ( (dwFlags & 0x11) != 0 && (((dwFlags & 0x11) - 1LL) & dwFlags & 0x11) != 0 )
    return -2147024809;
  if ( (dwFlags & 7) == 1 )
  {
    RtlAreLongPathsEnabled = (BOOLEAN (*)(void))`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled;
    if ( (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled
       || (ModuleHandleW = GetModuleHandleW(L"ntdll.dll"),
           RtlAreLongPathsEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled"),
           (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled = (__int64)RtlAreLongPathsEnabled) != 0))
      && RtlAreLongPathsEnabled() )
    {
      v5 |= 2u;
    }
    else
    {
      v5 |= 4u;
    }
  }
  if ( !pszPathIn && !pszMore )
    return -2147024809;
  v11 = 0LL;
  v12 = 0x8000LL;
  if ( pszPathIn )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( pszPathIn[v13] );
    if ( v13 >= 0x8000 )
      return -2147024690;
    if ( v13 )
      v11 = &pszPathIn[v13++ - 1];
  }
  else
  {
    v13 = 0LL;
  }
  v14 = 0LL;
  if ( pszMore )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( pszMore[v14] );
    if ( v14 >= 0x8000 )
      return -2147024690;
    if ( v14 )
      v11 = &pszMore[v14++ - 1];
  }
  if ( (v5 & 0x20) != 0 && v11 && *v11 != 92 )
    ++v13;
  v15 = v14 + v13;
  if ( (v5 & 0x11) == 0 )
    v12 = 260LL;
  if ( !v15 )
    v15 = 2LL;
  if ( (v5 & 0x10) != 0 || v15 > 0x104 && (v5 & 5) == 5 )
    v16 = 6LL;
  else
    v16 = 0LL;
  v17 = v16 + v15;
  if ( v16 + v15 > v12 )
    v17 = v12;
  v18 = (WCHAR *)LocalAlloc(0x40u, 2 * v17);
  v19 = v18;
  if ( !v18 )
    return -2147024882;
  v20 = PathCchCombineEx(v18, v17, pszPathIn, pszMore, v5);
  if ( v20 < 0 )
  {
    LocalFree(v19);
    return v20;
  }
  else
  {
    *ppszPathOut = v19;
    return 0;
  }
}
