/*
 * XREFs of QueryRegSortVersionDll @ 0x180020670
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     DefaultSortVersion @ 0x180011A20 (DefaultSortVersion.c)
 *     VersionValue @ 0x180011AE0 (VersionValue.c)
 *     VerpQueryValue @ 0x1800125A0 (VerpQueryValue.c)
 *     StrChrIW @ 0x180012C20 (StrChrIW.c)
 *     FindNLSString @ 0x1800134C0 (FindNLSString.c)
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 *     SortCompareString @ 0x180020A30 (SortCompareString.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     CreateSortVersionDllTableEntry @ 0x180022FA4 (CreateSortVersionDllTableEntry.c)
 *     lstrcmpiW @ 0x180023100 (lstrcmpiW.c)
 *     StrCmpIW @ 0x180031EA0 (StrCmpIW.c)
 *     ChrCmpIW @ 0x180032140 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x180032AA0 (StrStrIW.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     IsDefaultVersion @ 0x18008D690 (IsDefaultVersion.c)
 *     SortFindString @ 0x18009DF20 (SortFindString.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     StringCchCopyW @ 0x180083250 (StringCchCopyW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_BOOL8 __fastcall QueryRegSortVersionDll(__int64 a1, wchar_t *a2, unsigned int a3)
{
  unsigned __int16 *v3; // rbp
  size_t v4; // r14
  __int64 v7; // rbx
  const wchar_t *v8; // r8
  _WORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  ULONG v12; // ecx
  _WORD *v13; // rdx
  unsigned int v14; // eax
  int v15; // ecx
  _WORD *v16; // rax
  __int64 v17; // r8
  _WORD *v18; // rcx
  HANDLE v19; // rbx
  NTSTATUS ValueKey; // eax
  bool v21; // zf
  unsigned int v22; // eax
  const wchar_t *v23; // r8
  unsigned __int16 *v25; // rdx
  int v26; // edx
  __int64 v27; // rax
  _WORD *v28; // rcx
  __int64 v29; // rdx
  const wchar_t *v30; // r8
  unsigned __int16 *v31; // r9
  HANDLE Handle; // [rsp+50h] [rbp+0h] BYREF

  v3 = (unsigned __int16 *)((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL);
  v4 = a3;
  v7 = 2147483646LL;
  if ( !hSortingKey )
  {
    *(_QWORD *)v3 = 0LL;
    v8 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control";
    v9 = v3 + 584;
    *(_OWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0LL;
    v10 = 2147483646LL;
    v11 = 512LL;
    *(_OWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x3C) = 0LL;
    *(_OWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = 0LL;
    *(_OWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 0LL;
    while ( v10 && *v8 )
    {
      *v9++ = *v8++;
      --v10;
      if ( !--v11 )
        goto LABEL_6;
    }
    *v9 = 0;
    v27 = 512LL;
    v28 = v3 + 584;
    do
    {
      if ( !*v28 )
        break;
      ++v28;
      --v27;
    }
    while ( v27 );
    v26 = -2147024809;
    if ( v27 )
    {
      v29 = 2147483646LL;
      v30 = L"\\Nls\\Sorting\\Versions";
      v31 = &v3[512 - v27 + 584];
      do
      {
        if ( !v29 )
          break;
        if ( !*v30 )
          break;
        *v31++ = *v30++;
        --v29;
        --v27;
      }
      while ( v27 );
      v25 = v31 - 1;
      if ( v27 )
        v25 = v31;
      *v25 = 0;
      v26 = -2147024774;
      if ( v27 )
        v26 = 0;
    }
    if ( v26 < 0 )
    {
LABEL_6:
      SetLastError_0(0x3F1u);
      return 0LL;
    }
    RtlInitUnicodeString((PUNICODE_STRING)v3 + 1, v3 + 584);
    *(_DWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = 48;
    *(_QWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = ((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL)
                                                                            + 16;
    *(_QWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 0LL;
    *(_DWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = 64;
    *(_OWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0LL;
    if ( NtOpenKey(
           (PHANDLE)((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL),
           0x20019u,
           (POBJECT_ATTRIBUTES)(v3 + 16)) < 0 )
    {
      *(_QWORD *)v3 = 0LL;
      SetLastError_0(0x3F1u);
      return 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hSortingKey, *(_QWORD *)v3, 0LL) )
      NtClose(*(HANDLE *)v3);
  }
  v12 = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 8) = ((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL)
                                                                       + 1168;
  *(_QWORD *)v3 = 34079240LL;
  if ( RtlIntegerToUnicodeString(v12, 0x10u, (PUNICODE_STRING)((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL)) < 0 )
    return 0LL;
  v13 = v3 + 320;
  v14 = *v3 >> 1;
  v15 = 260;
  while ( v14 < 8 )
  {
    if ( !v15 )
      return 0LL;
    *v13 = 48;
    ++v14;
    ++v13;
    --v15;
  }
  if ( v15 <= 0 )
    return 0LL;
  v16 = *(_WORD **)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 8);
  v17 = (unsigned int)v15;
  do
  {
    if ( !v7 )
      break;
    if ( !*v16 )
      break;
    *v13++ = *v16++;
    --v7;
    --v17;
  }
  while ( v17 );
  v18 = v13 - 1;
  if ( v17 )
    v18 = v13;
  *v18 = 0;
  if ( !v17 )
    return 0LL;
  v19 = hSortingKey;
  *(_DWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x28C) = 7864440;
  *(_DWORD *)v3 = 0;
  *(_OWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)v3 + 1, v3 + 320);
  memset_0(v3 + 48, 0, 0x214uLL);
  ValueKey = NtQueryValueKey(
               v19,
               (PUNICODE_STRING)v3 + 1,
               KeyValueFullInformation,
               v3 + 48,
               0x214u,
               (PULONG)((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL));
  if ( *(_DWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x64) == 1 )
  {
    v21 = ValueKey == 0;
    if ( ValueKey < 0 )
      goto LABEL_36;
    v22 = *(_DWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C);
    if ( (v22 & 1) == 0
      && v22 >= 2
      && !*(unsigned __int16 *)((char *)&v3[((unsigned __int64)v22 >> 1) + 47]
                              + *(unsigned int *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x68)) )
    {
      goto LABEL_27;
    }
  }
  v21 = 0;
LABEL_36:
  if ( !v21 )
    return 0LL;
LABEL_27:
  v23 = (unsigned __int16 *)((char *)v3
                           + *(unsigned int *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x68)
                           + 96);
  return *v23 && (!a2 || !(_DWORD)v4 || StringCchCopyW(a2, v4, v23) >= 0);
}
