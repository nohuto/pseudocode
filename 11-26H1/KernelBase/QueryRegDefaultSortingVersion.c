/*
 * XREFs of QueryRegDefaultSortingVersion @ 0x180020310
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
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall QueryRegDefaultSortingVersion(__int64 a1)
{
  unsigned __int64 v1; // rbp
  const wchar_t *v3; // r9
  __int64 v4; // rcx
  _WORD *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  HANDLE v8; // rbx
  NTSTATUS ValueKey; // eax
  bool v10; // zf
  unsigned int v11; // eax
  __int16 *v12; // rdx
  __int64 v13; // rax
  unsigned int *v14; // r11
  int v15; // r10d
  unsigned int v16; // r9d
  unsigned int v17; // ecx
  __int16 v18; // r8
  unsigned __int16 v19; // ax
  _WORD *v20; // rcx
  int v21; // r8d
  _WORD *v23; // rax
  __int64 v24; // rdx
  const wchar_t *v25; // r9
  _WORD *v26; // rax
  HANDLE Handle; // [rsp+50h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL;
  if ( !hSortingKey )
  {
    *(_QWORD *)v1 = 0LL;
    v3 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control";
    v4 = 2147483646LL;
    v5 = (_WORD *)(v1 + 640);
    v6 = 2147483646LL;
    *(_OWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 0LL;
    v7 = 512LL;
    *(_OWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x34) = 0LL;
    *(_OWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = 0LL;
    *(_OWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0LL;
    while ( v6 && *v3 )
    {
      *v5++ = *v3++;
      --v6;
      if ( !--v7 )
        goto LABEL_30;
    }
    *v5 = 0;
    v23 = (_WORD *)(v1 + 640);
    v24 = 512LL;
    do
    {
      if ( !*v23 )
        break;
      ++v23;
      --v24;
    }
    while ( v24 );
    v21 = -2147024809;
    if ( v24 )
    {
      v25 = L"\\Nls\\Sorting\\Versions";
      v26 = (_WORD *)(v1 + 640 + 2 * (512 - v24));
      do
      {
        if ( !v4 )
          break;
        if ( !*v25 )
          break;
        *v26++ = *v25++;
        --v4;
        --v24;
      }
      while ( v24 );
      v20 = v26 - 1;
      v21 = -2147024774;
      if ( v24 )
      {
        v20 = v26;
        v21 = 0;
      }
      *v20 = 0;
    }
    if ( v21 < 0 )
    {
LABEL_30:
      SetLastError_0(0x3F1u);
      return 0LL;
    }
    RtlInitUnicodeString((PUNICODE_STRING)(v1 + 8), (PCWSTR)(v1 + 640));
    *(_DWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = 48;
    *(_QWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = ((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL)
                                                                            + 8;
    *(_QWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = 0LL;
    *(_DWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 64;
    *(_OWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = 0LL;
    if ( NtOpenKey(
           (PHANDLE)((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL),
           0x20019u,
           (POBJECT_ATTRIBUTES)(v1 + 24)) < 0 )
    {
      *(_QWORD *)v1 = 0LL;
      goto LABEL_30;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hSortingKey, *(_QWORD *)v1, 0LL) )
      NtClose(*(HANDLE *)v1);
  }
  v8 = hSortingKey;
  *(_DWORD *)v1 = 0;
  *(_OWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)(v1 + 8), 0LL);
  memset_0((void *)(v1 + 96), 0, 0x214uLL);
  ValueKey = NtQueryValueKey(
               v8,
               (PUNICODE_STRING)(v1 + 8),
               KeyValueFullInformation,
               (PVOID)(v1 + 96),
               0x214u,
               (PULONG)((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL));
  if ( *(_DWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x64) != 1 )
    goto LABEL_35;
  v10 = ValueKey == 0;
  if ( ValueKey < 0 )
    goto LABEL_36;
  v11 = *(_DWORD *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C);
  if ( (v11 & 1) != 0
    || v11 < 2
    || *(_WORD *)(*(unsigned int *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x68)
                + v1
                + 96
                + 2 * ((unsigned __int64)v11 >> 1)
                - 2) )
  {
LABEL_35:
    v10 = 0;
LABEL_36:
    if ( !v10 )
      return 0LL;
  }
  v12 = (__int16 *)(*(unsigned int *)(((unsigned __int64)&Handle & 0xFFFFFFFFFFFFFFE0uLL) + 0x68) + v1 + 96);
  if ( !*v12 )
    return 0LL;
  v13 = -1LL;
  do
    ++v13;
  while ( v12[v13] );
  if ( v13 != 8 )
    return 0LL;
  v14 = (unsigned int *)(a1 + 4);
  if ( a1 == -4 )
    return 0LL;
  *v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  while ( 1 )
  {
    if ( v15 >= 8 )
      goto LABEL_34;
    v18 = *v12;
    v19 = *v12 - 48;
    if ( v19 > 9u )
      break;
LABEL_24:
    v17 = v19 | (16 * v16);
    *v14 = v17;
    if ( v17 < v16 )
      return 0LL;
    ++v12;
    v16 = v19 | (16 * v16);
    ++v15;
  }
  if ( (unsigned __int16)(v18 - 65) <= 5u )
  {
    v19 = v18 - 55;
    goto LABEL_24;
  }
  if ( (unsigned __int16)(v18 - 97) <= 5u )
  {
    v19 = v18 - 87;
    goto LABEL_24;
  }
  if ( !v18 )
  {
LABEL_34:
    *(_DWORD *)(a1 + 8) = v17;
    return 1LL;
  }
  return 0LL;
}
