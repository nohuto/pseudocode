/*
 * XREFs of QueryRegDefaultSortingVersion @ 0x1800116B0
 * Callers:
 *     ChrCmpIW @ 0x18000AF00 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     SortCompareString @ 0x18000FCA0 (SortCompareString.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     IsDefaultVersion @ 0x180011DC0 (IsDefaultVersion.c)
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     DefaultSortVersion @ 0x18003ADB0 (DefaultSortVersion.c)
 *     VersionValue @ 0x18003AE70 (VersionValue.c)
 *     VerpQueryValue @ 0x18003BA40 (VerpQueryValue.c)
 *     StrChrIW @ 0x18003C0B0 (StrChrIW.c)
 *     StrCmpIW @ 0x18003C370 (StrCmpIW.c)
 *     lstrcmpiW @ 0x18003D860 (lstrcmpiW.c)
 *     SortFindString @ 0x1800B5470 (SortFindString.c)
 *     FindNLSString @ 0x1800C19D0 (FindNLSString.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall QueryRegDefaultSortingVersion(__int64 a1)
{
  unsigned __int64 v1; // rbp
  int v2; // edi
  _WORD *v4; // rcx
  __int64 v5; // r8
  __int16 v6; // ax
  _WORD *v7; // rax
  __int64 v8; // rcx
  _WORD *v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  char *v13; // r9
  __int16 v14; // r8
  char *v15; // rcx
  __int64 result; // rax
  HANDLE v17; // rbx
  NTSTATUS ValueKey; // r8d
  __int64 v19; // r9
  bool v20; // sf
  __int64 v21; // rax
  __int16 *v22; // rcx
  __int64 v23; // rax
  unsigned int *v24; // r9
  unsigned int v25; // r8d
  __int16 v26; // dx
  unsigned __int16 v27; // ax
  unsigned int v28; // edx
  HANDLE KeyHandle; // [rsp+50h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL;
  v2 = 0;
  if ( !hSortingKey )
  {
    *(_QWORD *)v1 = 0LL;
    *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = 0LL;
    *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
    v4 = (_WORD *)(v1 + 640);
    *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = 0LL;
    v5 = 512LL;
    *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 0LL;
    *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0LL;
    do
    {
      if ( v5 == -2147483134 )
        break;
      v6 = *(wchar_t *)((char *)&aRegistryMachin_1[-320] + (_QWORD)v4 - v1);
      if ( !v6 )
        break;
      *v4++ = v6;
      --v5;
    }
    while ( v5 );
    v7 = v4 - 1;
    if ( v5 )
      v7 = v4;
    *v7 = 0;
    if ( !v5 )
      goto LABEL_22;
    v8 = 512LL;
    v9 = (_WORD *)(v1 + 640);
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
    if ( !v8 )
      goto LABEL_22;
    v10 = v8;
    v11 = v1 + 640 + 2 * (512 - v8);
    v12 = 2147483646LL;
    v13 = (char *)L"\\Nls\\Sorting\\Versions" - v11;
    do
    {
      if ( !v12 )
        break;
      v14 = *(_WORD *)&v13[v11];
      if ( !v14 )
        break;
      *(_WORD *)v11 = v14;
      --v12;
      v11 += 2LL;
      --v10;
    }
    while ( v10 );
    v15 = (char *)(v11 - 2);
    if ( v10 )
      v15 = (char *)v11;
    *(_WORD *)v15 = 0;
    if ( !v10 )
      goto LABEL_22;
    RtlInitUnicodeString((PUNICODE_STRING)(v1 + 8), (PCWSTR)(v1 + 640));
    *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = 48;
    *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = ((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
                                                                               + 8;
    *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = 0LL;
    *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 64;
    *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = 0LL;
    if ( NtOpenKey(
           (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL),
           0x20019u,
           (POBJECT_ATTRIBUTES)(v1 + 24)) < 0 )
    {
      *(_QWORD *)v1 = 0LL;
LABEL_22:
      SetLastError_0(0x3F1u);
      return 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hSortingKey, *(_QWORD *)v1, 0LL) )
      NtClose(*(HANDLE *)v1);
  }
  v17 = hSortingKey;
  *(_DWORD *)v1 = 0;
  *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)(v1 + 8), 0LL);
  memset_0((void *)(v1 + 96), 0, 0x214uLL);
  ValueKey = NtQueryValueKey(
               v17,
               (PUNICODE_STRING)(v1 + 8),
               KeyValueFullInformation,
               (PVOID)(v1 + 96),
               0x214u,
               (PULONG)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL));
  if ( (unsigned int)*(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x64) != 1 )
    return 0LL;
  v19 = *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x68);
  v20 = ValueKey < 0;
  if ( ValueKey >= 0 )
  {
    v21 = *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C);
    if ( (v21 & 1) != 0
      || (unsigned int)v21 < 2
      || *(_WORD *)((unsigned int)v19 + v1 + 96 + 2 * ((unsigned __int64)(unsigned int)v21 >> 1) - 2) )
    {
      return 0LL;
    }
    v20 = ValueKey < 0;
  }
  if ( !v20 )
    ValueKey = 0;
  if ( ValueKey )
    return 0LL;
  v22 = (__int16 *)((unsigned int)v19 + v1 + 96);
  if ( !*v22 )
    return 0LL;
  v23 = -1LL;
  do
    ++v23;
  while ( v22[v23] );
  if ( v23 != 8 )
    return 0LL;
  v24 = (unsigned int *)(a1 + 4);
  if ( !v22 || a1 == -4 )
    return 0LL;
  *v24 = 0;
  v25 = 0;
  while ( v2 < 8 )
  {
    v26 = *v22++;
    v27 = v26 - 48;
    if ( (unsigned __int16)(v26 - 48) > 9u )
    {
      if ( (unsigned __int16)(v26 - 65) > 5u )
      {
        if ( (unsigned __int16)(v26 - 97) > 5u )
        {
          if ( v26 )
            return 0LL;
          break;
        }
        v27 = v26 - 87;
      }
      else
      {
        v27 = v26 - 55;
      }
    }
    v28 = v27 | (16 * v25);
    *v24 = v28;
    if ( v28 < v25 )
      return 0LL;
    ++v2;
    v25 = v27 | (16 * v25);
  }
  result = 1LL;
  *(_DWORD *)(a1 + 8) = *v24;
  return result;
}
