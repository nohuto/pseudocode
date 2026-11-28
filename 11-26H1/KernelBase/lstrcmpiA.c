/*
 * XREFs of lstrcmpiA @ 0x180011C10
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     VersionValue @ 0x180011AE0 (VersionValue.c)
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall lstrcmpiA(LPCSTR lpString1, LPCSTR lpString2)
{
  UINT v2; // r13d
  __int64 v5; // rax
  bool v6; // zf
  int v7; // edi
  int v8; // r12d
  WCHAR *lpWideCharStr; // r15
  int cchWideChar; // esi
  int v11; // eax
  int v12; // esi
  __int64 v13; // rax
  int v14; // r14d
  WCHAR *Heap; // rdi
  int v16; // eax
  __int64 v17; // rax
  __int64 LocaleHashNode; // r14
  __int64 v19; // r14
  DWORD v20; // ecx
  int v21; // eax
  DWORD v23; // ecx
  DWORD v24; // eax
  __int64 SortNode; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int *v29; // [rsp+50h] [rbp-258h] BYREF
  WCHAR WideCharStr[128]; // [rsp+60h] [rbp-248h] BYREF
  WCHAR P[128]; // [rsp+160h] [rbp-148h] BYREF

  v2 = gAnsiCodePage;
  if ( !gAnsiCodePage )
    goto LABEL_33;
  if ( !lpString1 )
    goto LABEL_33;
  if ( !lpString2 )
    goto LABEL_33;
  v5 = -1LL;
  do
    v6 = lpString1[++v5] == 0;
  while ( !v6 );
  v7 = v5 + 1;
  if ( (unsigned __int64)(v5 + 1) > 0x7FFFFFFF )
  {
LABEL_33:
    v20 = 87;
LABEL_34:
    SetLastError_0(v20);
    goto LABEL_35;
  }
  v8 = 127;
  if ( v7 > 127 )
  {
    lpWideCharStr = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v5 + 2));
    if ( !lpWideCharStr )
    {
      v20 = 14;
      goto LABEL_34;
    }
    cchWideChar = v7;
  }
  else
  {
    lpWideCharStr = WideCharStr;
    if ( (_DWORD)v5 == -1 )
    {
      v12 = 0;
      WideCharStr[0] = 0;
      goto LABEL_13;
    }
    cchWideChar = 127;
  }
  v11 = MultiByteToWideChar(v2, 0, lpString1, v7, lpWideCharStr, cchWideChar);
  if ( !v11 || v11 > cchWideChar )
  {
    if ( lpWideCharStr != WideCharStr && lpWideCharStr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    goto LABEL_33;
  }
  v12 = 0;
  lpWideCharStr[v11] = 0;
LABEL_13:
  v13 = -1LL;
  do
    v6 = lpString2[++v13] == 0;
  while ( !v6 );
  v14 = v13 + 1;
  if ( (unsigned __int64)(v13 + 1) > 0x7FFFFFFF )
  {
LABEL_40:
    v23 = 87;
LABEL_70:
    SetLastError_0(v23);
    if ( lpWideCharStr != WideCharStr && lpWideCharStr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    goto LABEL_35;
  }
  if ( v14 > 127 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v13 + 2));
    if ( !Heap )
    {
      v23 = 14;
      goto LABEL_70;
    }
    v8 = v14;
    goto LABEL_18;
  }
  Heap = P;
  if ( (_DWORD)v13 != -1 )
  {
LABEL_18:
    v16 = MultiByteToWideChar(v2, 0, lpString2, v14, Heap, v8);
    if ( v16 && v16 <= v8 )
    {
      Heap[v16] = 0;
      goto LABEL_21;
    }
    if ( Heap != P && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_40;
  }
  P[0] = 0;
LABEL_21:
  v17 = CheckSpecialLocales(1024LL);
  if ( v17 )
    goto LABEL_25;
  LocaleHashNode = *((_QWORD *)::P + 8);
  if ( LocaleHashNode )
  {
    while ( *(_DWORD *)LocaleHashNode != 1024 )
    {
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
      if ( !LocaleHashNode )
        goto LABEL_51;
    }
LABEL_24:
    v17 = *(_QWORD *)(LocaleHashNode + 104);
    if ( v17 )
      goto LABEL_25;
    goto LABEL_54;
  }
LABEL_51:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocaleHashNode = FindLocaleHashNode(1024LL);
  if ( !LocaleHashNode )
    LocaleHashNode = MakeLocHashNode(v26);
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocaleHashNode )
    goto LABEL_24;
LABEL_54:
  if ( !IsUnspecifiedLcid(1024) )
    goto LABEL_26;
  v17 = *(_QWORD *)(GetCurrentNlsCache(v28, v27) + 16);
  if ( !v17 )
    goto LABEL_26;
LABEL_25:
  v19 = *(_QWORD *)(v17 + 32);
  if ( !v19 )
  {
LABEL_26:
    SetLastError_0(0x57u);
    goto LABEL_27;
  }
  v29 = 0LL;
  v24 = VersionValue(&v29);
  if ( v24 )
  {
    SetLastError_0(v24);
  }
  else
  {
    SortNode = GetSortNode(v19, v29, 0LL);
    if ( SortNode )
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))(SortNode + 240))(
              SortNode,
              1207959553LL,
              lpWideCharStr,
              0xFFFFFFFFLL,
              Heap,
              -1,
              0LL,
              0LL);
    else
      SetLastError_0(0x57u);
  }
LABEL_27:
  if ( lpWideCharStr != WideCharStr && lpWideCharStr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
  if ( Heap != P && Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v12 )
    return v12 - 2;
LABEL_35:
  v21 = CompareStringA(0x800u, 0x40000001u, lpString1, -1, lpString2, -1);
  if ( v21 )
  {
    v12 = v21;
    return v12 - 2;
  }
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( lpString2 )
    return _stricmp(lpString1, lpString2);
  return 1;
}
