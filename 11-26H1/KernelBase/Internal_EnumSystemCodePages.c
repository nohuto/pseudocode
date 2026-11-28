/*
 * XREFs of Internal_EnumSystemCodePages @ 0x18013DBB0
 * Callers:
 *     EnumSystemCodePagesW @ 0x18013D770 (EnumSystemCodePagesW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     OpenCodePageKey @ 0x18007FBF0 (OpenCodePageKey.c)
 *     SetupSystemLocaleHashNode @ 0x180080800 (SetupSystemLocaleHashNode.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800814E0 (NlsDispatchAnsiEnumProc.c)
 *     NlsCompareLocaleNames @ 0x18008E590 (NlsCompareLocaleNames.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Internal_EnumSystemCodePages(__int64 (__fastcall *a1)(PVOID), unsigned int a2, int a3)
{
  unsigned __int64 v3; // rbp
  DWORD v7; // ecx
  ULONG v8; // r12d
  ULONG i; // edx
  NTSTATUS v10; // eax
  __int64 v11; // rsi
  int v12; // eax
  ULONG v14[8]; // [rsp+70h] [rbp+0h] BYREF

  v3 = (unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_DWORD *)((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL) = 0;
  if ( !a1 )
  {
    v7 = 87;
LABEL_29:
    SetLastError_0(v7);
    return 0LL;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) != 0 || (a2 & 0xFFFFFFFC) != 0 )
  {
    v7 = 1004;
    goto LABEL_29;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0);
  if ( !(unsigned int)OpenCodePageKey() )
    return 0LL;
  v8 = 0;
  memset_0((void *)(v3 + 32), 0, 0x214uLL);
  for ( i = 0; ; i = v8 )
  {
    v10 = NtEnumerateValueKey(
            hCodePageKey,
            i,
            KeyValueFullInformation,
            (PVOID)(v3 + 32),
            0x214u,
            (PULONG)((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL));
    if ( v10 == -2147483622 )
      break;
    if ( v10 < 0 )
    {
      v7 = 1009;
      goto LABEL_29;
    }
    v11 = *(_DWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) >> 1;
    if ( (unsigned int)v11 <= 5
      && (unsigned __int16)(*(_WORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34) - 48) <= 9u
      && ((a2 & 1) == 0 || *(_DWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) > 2u)
      && *(_DWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) == 1
      && (unsigned int)NlsCompareLocaleNames((unsigned __int16 *)(v3 + 52), L"65001", 5, 0) )
    {
      *(_WORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34 + 2 * v11) = 0;
      v12 = a3
          ? a1((PVOID)(v3 + 52))
          : NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, a2, (const WCHAR *)(v3 + 52), 0LL, 0, 0, 0LL, 0);
      if ( v12 != 1 )
        return 1LL;
    }
    ++v8;
    memset_0((void *)(v3 + 32), 0, 0x214uLL);
  }
  if ( a3 )
  {
    if ( (unsigned int)a1(L"65000") == 1 )
      a1(L"65001");
  }
  else if ( (unsigned int)NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, a2, L"65000", 0LL, 0, 0, 0LL, 0) == 1 )
  {
    NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, a2, L"65001", 0LL, 0, 0, 0LL, 0);
  }
  return 1LL;
}
