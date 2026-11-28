/*
 * XREFs of ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002F600
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x18000541C (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x18009687C (-CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository@@AEBVPackage_NoThrow@Entity@34@_JW4PackagePathType@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18012749C (-GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository.c)
 * Callees:
 *     PathCchCombineEx @ 0x18002FA60 (PathCchCombineEx.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     GetModuleHandleW @ 0x180031190 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PathAllocCombine(PCWSTR pszPathIn, PCWSTR pszMore, ULONG dwFlags, unsigned __int16 **a4)
{
  ULONG v5; // esi
  char v8; // dl
  __int64 v9; // r8
  int v10; // edx
  __int64 result; // rax
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  HMODULE ModuleHandleW; // rax
  const WCHAR *v14; // rdx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  size_t v20; // r14
  WCHAR *v21; // rax
  WCHAR *v22; // rbp
  HRESULT v23; // ebx

  v5 = dwFlags;
  if ( !a4 )
    return 2147942487LL;
  v8 = dwFlags;
  *a4 = 0LL;
  v9 = dwFlags & 6;
  v10 = v8 & 1;
  if ( v10 )
  {
    if ( !(_DWORD)v9 || ((v9 - 1) & (unsigned int)v9) == 0 )
      goto LABEL_4;
    return 2147942487LL;
  }
  if ( (_DWORD)v9 )
    return 2147942487LL;
LABEL_4:
  if ( (v5 & 0x11) != 0 && (((v5 & 0x11) - 1LL) & v5 & 0x11) != 0 )
    return 2147942487LL;
  if ( v10 && !(_DWORD)v9 )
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
    return 2147942487LL;
  v14 = 0LL;
  v15 = 0x8000LL;
  if ( pszPathIn )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( pszPathIn[v16] );
    if ( v16 >= 0x8000 )
      return 2147942606LL;
    if ( v16 )
      v14 = &pszPathIn[v16++ - 1];
  }
  else
  {
    v16 = 0LL;
  }
  v17 = 0LL;
  if ( pszMore )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( pszMore[v17] );
    if ( v17 >= 0x8000 )
      return 2147942606LL;
    if ( v17 )
      v14 = &pszMore[v17++ - 1];
  }
  if ( (v5 & 0x20) != 0 && v14 && *v14 != 92 )
    ++v16;
  v18 = v17 + v16;
  if ( (v5 & 0x11) == 0 )
    v15 = 260LL;
  if ( !v18 )
    v18 = 2LL;
  if ( (v5 & 0x10) != 0 || v18 > 0x104 && (v5 & 5) == 5 )
    v19 = 6LL;
  else
    v19 = 0LL;
  v20 = v19 + v18;
  if ( v19 + v18 > v15 )
    v20 = v15;
  v21 = (WCHAR *)LocalAlloc(0x40u, 2 * v20);
  v22 = v21;
  if ( !v21 )
    return 2147942414LL;
  v23 = PathCchCombineEx(v21, v20, pszPathIn, pszMore, v5);
  if ( v23 < 0 )
  {
    LocalFree(v22);
    return (unsigned int)v23;
  }
  else
  {
    result = 0LL;
    *a4 = v22;
  }
  return result;
}
