/*
 * XREFs of lstrcmpW @ 0x1800116C0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     DefaultSortVersion @ 0x180011A20 (DefaultSortVersion.c)
 *     VersionValue @ 0x180011AE0 (VersionValue.c)
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall lstrcmpW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 v4; // rax
  __int64 LocaleHashNode; // rsi
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 LocHashNode; // rsi
  __int64 v9; // rsi
  int v10; // eax
  __int64 v12; // rax
  __int64 SortNode; // rax
  signed __int64 v14; // rdi
  WCHAR v15; // ax
  DWORD v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // [rsp+70h] [rbp+18h] BYREF

  v4 = CheckSpecialLocales(1024LL);
  if ( v4 )
    goto LABEL_5;
  LocaleHashNode = *((_QWORD *)P + 8);
  if ( LocaleHashNode )
  {
    while ( *(_DWORD *)LocaleHashNode != 1024 )
    {
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
      if ( !LocaleHashNode )
        goto LABEL_28;
    }
LABEL_4:
    v4 = *(_QWORD *)(LocaleHashNode + 104);
    if ( v4 )
      goto LABEL_5;
    goto LABEL_31;
  }
LABEL_28:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocaleHashNode = FindLocaleHashNode(1024LL);
  if ( !LocaleHashNode )
    LocaleHashNode = MakeLocHashNode(v18);
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocaleHashNode )
    goto LABEL_4;
LABEL_31:
  if ( !(unsigned int)IsUnspecifiedLcid(1024LL) )
    goto LABEL_6;
  v4 = *(_QWORD *)(GetCurrentNlsCache(v20, v19) + 16);
  if ( !v4 )
    goto LABEL_6;
LABEL_5:
  v6 = *(_QWORD *)(v4 + 32);
  if ( !v6 || (v12 = DefaultSortVersion(), (SortNode = GetSortNode(v6, v12, 0LL)) == 0) )
  {
LABEL_6:
    SetLastError_0(0x57u);
    goto LABEL_7;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(SortNode + 240))(
          SortNode,
          0x8000000LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v10 )
    return v10 - 2;
LABEL_7:
  v7 = CheckSpecialLocales(2048LL);
  if ( v7 )
    goto LABEL_11;
  LocHashNode = *((_QWORD *)P + 16);
  if ( LocHashNode )
  {
    while ( *(_DWORD *)LocHashNode != 2048 )
    {
      LocHashNode = *(_QWORD *)(LocHashNode + 88);
      if ( !LocHashNode )
        goto LABEL_35;
    }
LABEL_10:
    v7 = *(_QWORD *)(LocHashNode + 104);
    if ( v7 )
      goto LABEL_11;
    goto LABEL_38;
  }
LABEL_35:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocHashNode = FindLocaleHashNode(2048LL);
  if ( !LocHashNode )
    LocHashNode = MakeLocHashNode(v21);
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocHashNode )
    goto LABEL_10;
LABEL_38:
  if ( !(unsigned int)IsUnspecifiedLcid(2048LL) )
    goto LABEL_12;
  v7 = *(_QWORD *)(GetCurrentNlsCache(v23, v22) + 16);
  if ( !v7 )
    goto LABEL_12;
LABEL_11:
  v9 = *(_QWORD *)(v7 + 32);
  if ( !v9 )
  {
LABEL_12:
    SetLastError_0(0x57u);
    v10 = 0;
    goto LABEL_13;
  }
  v24 = 0LL;
  v16 = VersionValue(&v24);
  if ( v16 )
  {
    SetLastError_0(v16);
    v10 = 0;
  }
  else
  {
    v17 = GetSortNode(v9, v24, 0LL);
    if ( !v17 )
      goto LABEL_12;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v17 + 240))(
            v17,
            0x8000000LL,
            lpString1,
            0xFFFFFFFFLL,
            lpString2,
            -1,
            0LL,
            0LL);
  }
LABEL_13:
  if ( v10 )
    return v10 - 2;
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v14 = (char *)lpString2 - (char *)lpString1;
  while ( 1 )
  {
    v15 = *lpString1;
    if ( *lpString1 != *(LPCWSTR)((char *)lpString1 + v14) )
      break;
    ++lpString1;
    if ( !v15 )
      return 0;
  }
  return v15 < *(LPCWSTR)((char *)lpString1 + v14) ? -1 : 1;
}
