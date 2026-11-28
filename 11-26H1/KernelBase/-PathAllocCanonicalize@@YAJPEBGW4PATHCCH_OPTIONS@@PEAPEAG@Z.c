/*
 * XREFs of ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800CC770
 * Callers:
 *     PathAllocCanonicalize @ 0x1800CC760 (PathAllocCanonicalize.c)
 * Callees:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800301B0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     GetModuleHandleW @ 0x180031190 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PathAllocCanonicalize(wint_t *a1, enum PATHCCH_OPTIONS a2, unsigned __int16 **a3)
{
  enum PATHCCH_OPTIONS v4; // edi
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  HMODULE ModuleHandleW; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  WCHAR *v11; // rsi
  int v12; // ebx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // r15
  WCHAR *v16; // rax

  v4 = a2;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 6) != 0 && (((a2 & 6) - 1LL) & a2 & 6) != 0 )
      return 2147942487LL;
  }
  else if ( (a2 & 6) != 0 && (a2 & 1) == 0 )
  {
    return 2147942487LL;
  }
  if ( (a2 & 0x11) != 0 && (((a2 & 0x11) - 1LL) & a2 & 0x11) != 0 )
    return 2147942487LL;
  if ( (a2 & 7) == 1 )
  {
    RtlAreLongPathsEnabled = (BOOLEAN (*)(void))`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled;
    if ( (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled
       || (ModuleHandleW = GetModuleHandleW(L"ntdll.dll"),
           RtlAreLongPathsEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled"),
           (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled = (__int64)RtlAreLongPathsEnabled) != 0))
      && RtlAreLongPathsEnabled() )
    {
      v4 |= 2u;
    }
    else
    {
      v4 |= 4u;
    }
  }
  v9 = -1LL;
  do
    ++v9;
  while ( a1[v9] );
  v10 = 0x8000LL;
  if ( v9 < 0x8000 )
  {
    if ( v9 )
    {
      if ( (v4 & 0x20) != 0 && a1[v9 - 1] != 92 )
        ++v9;
      v13 = v9 + 1;
    }
    else
    {
      v13 = 2LL;
    }
    if ( (v4 & 0x11) == 0 )
      v10 = 260LL;
    if ( (v4 & 0x10) != 0 || v13 > 0x104 && (v4 & 5) == 5 )
      v14 = 6LL;
    else
      v14 = 0LL;
    v15 = v14 + v13;
    if ( v14 + v13 > v10 )
      v15 = v10;
    v16 = (WCHAR *)LocalAlloc(0x40u, 2 * v15);
    v11 = v16;
    if ( v16 )
    {
      v12 = PathCchCanonicalizeEx(v16, v15, a1, v4);
      if ( v12 < 0 )
      {
        LocalFree(v11);
        v11 = 0LL;
      }
    }
    else
    {
      v12 = -2147024882;
    }
  }
  else
  {
    v11 = 0LL;
    v12 = -2147024690;
  }
  *a3 = v11;
  return (unsigned int)v12;
}
