/*
 * XREFs of Internal_EnumSystemCodePages @ 0x180134740
 * Callers:
 *     EnumSystemCodePagesW @ 0x180134320 (EnumSystemCodePagesW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsDispatchAnsiEnumProc @ 0x180054FD0 (NlsDispatchAnsiEnumProc.c)
 *     SetupSystemLocaleHashNode @ 0x180056430 (SetupSystemLocaleHashNode.c)
 *     NlsCompareLocaleNames @ 0x180096B30 (NlsCompareLocaleNames.c)
 *     OpenCodePageKey @ 0x1800C6280 (OpenCodePageKey.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Internal_EnumSystemCodePages(__int64 (__fastcall *a1)(unsigned __int64), unsigned int a2, int a3)
{
  unsigned __int64 v3; // rbp
  ULONG v7; // r12d
  DWORD v8; // ecx
  ULONG i; // edx
  NTSTATUS v10; // eax
  __int64 v11; // rsi
  int v12; // eax
  ULONG v14[8]; // [rsp+70h] [rbp+0h] BYREF

  v3 = (unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_DWORD *)((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL) = 0;
  v7 = 0;
  if ( !a1 )
  {
    v8 = 87;
LABEL_29:
    SetLastError_0(v8);
    return 0LL;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) != 0 || (a2 & 0xFFFFFFFC) != 0 )
  {
    v8 = 1004;
    goto LABEL_29;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0);
  if ( !(unsigned int)OpenCodePageKey() )
    return 0LL;
  memset_0((void *)(v3 + 32), 0, 0x214uLL);
  for ( i = 0; ; i = v7 )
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
      v8 = 1009;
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
          ? a1(v3 + 52)
          : NlsDispatchAnsiEnumProc(
              *(unsigned int *)gpSysLocHashN,
              (__int64 (__fastcall *)(_QWORD, _QWORD))a1,
              a2,
              (const WCHAR *)(v3 + 52),
              0LL,
              0,
              0,
              0LL,
              0);
      if ( v12 != 1 )
        return 1LL;
    }
    ++v7;
    memset_0((void *)(v3 + 32), 0, 0x214uLL);
  }
  if ( a3 )
  {
    if ( (unsigned int)a1((unsigned __int64)L"65000") == 1 )
      a1((unsigned __int64)L"65001");
  }
  else if ( (unsigned int)NlsDispatchAnsiEnumProc(
                            *(unsigned int *)gpSysLocHashN,
                            (__int64 (__fastcall *)(_QWORD, _QWORD))a1,
                            a2,
                            L"65000",
                            0LL,
                            0,
                            0,
                            0LL,
                            0) == 1 )
  {
    NlsDispatchAnsiEnumProc(
      *(unsigned int *)gpSysLocHashN,
      (__int64 (__fastcall *)(_QWORD, _QWORD))a1,
      a2,
      L"65001",
      0LL,
      0,
      0,
      0LL,
      0);
  }
  return 1LL;
}
