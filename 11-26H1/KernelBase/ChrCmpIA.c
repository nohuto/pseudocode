/*
 * XREFs of ChrCmpIA @ 0x180011130
 * Callers:
 *     StrRStrIA @ 0x180111B60 (StrRStrIA.c)
 *     StrRChrIA @ 0x180136B70 (StrRChrIA.c)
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

BOOL __stdcall ChrCmpIA(WORD w1, WORD w2)
{
  UINT v2; // r15d
  __int64 v5; // rcx
  __int64 v6; // rax
  bool v7; // zf
  int v8; // ebx
  int v9; // r12d
  WCHAR *lpWideCharStr; // rsi
  int cchWideChar; // edi
  int v12; // eax
  int v13; // edi
  __int64 v14; // rax
  int v15; // r14d
  WCHAR *Heap; // rbx
  int v17; // eax
  __int64 v18; // rax
  __int64 LocaleHashNode; // r14
  __int64 v20; // r14
  DWORD v21; // ecx
  int v22; // eax
  DWORD v24; // ecx
  DWORD v25; // eax
  __int64 SortNode; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  CHAR MultiByteStr; // [rsp+50h] [rbp-B0h] BYREF
  char v31; // [rsp+51h] [rbp-AFh]
  char v32; // [rsp+52h] [rbp-AEh]
  CHAR String2[2]; // [rsp+54h] [rbp-ACh] BYREF
  char v34; // [rsp+56h] [rbp-AAh]
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR WideCharStr[128]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR P[128]; // [rsp+160h] [rbp+60h] BYREF

  v2 = gAnsiCodePage;
  MultiByteStr = w1;
  if ( gAnsiCodePage != 65001 )
  {
    if ( gpACPHashN )
    {
      v5 = *(_QWORD *)(gpACPHashN + 48);
      if ( v5 && *(_WORD *)(v5 + 2LL * (unsigned __int8)w1) )
      {
        v31 = HIBYTE(w1);
        v32 = 0;
        goto LABEL_6;
      }
    }
    else
    {
      SetLastError_0(2u);
      v2 = gAnsiCodePage;
    }
  }
  v31 = 0;
LABEL_6:
  *(_WORD *)String2 = w2;
  v34 = 0;
  if ( !v2 )
    goto LABEL_36;
  v6 = -1LL;
  do
    v7 = *(&MultiByteStr + ++v6) == 0;
  while ( !v7 );
  v8 = v6 + 1;
  if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFF )
  {
LABEL_36:
    v21 = 87;
LABEL_37:
    SetLastError_0(v21);
    goto LABEL_38;
  }
  v9 = 127;
  if ( v8 > 127 )
  {
    lpWideCharStr = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 2));
    if ( !lpWideCharStr )
    {
      v21 = 14;
      goto LABEL_37;
    }
    cchWideChar = v8;
  }
  else
  {
    lpWideCharStr = WideCharStr;
    if ( (_DWORD)v6 == -1 )
    {
      v13 = 0;
      WideCharStr[0] = 0;
      goto LABEL_16;
    }
    cchWideChar = 127;
  }
  v12 = MultiByteToWideChar(v2, 0, &MultiByteStr, v8, lpWideCharStr, cchWideChar);
  if ( !v12 || v12 > cchWideChar )
  {
    if ( lpWideCharStr != WideCharStr && lpWideCharStr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    goto LABEL_36;
  }
  v13 = 0;
  lpWideCharStr[v12] = 0;
LABEL_16:
  v14 = -1LL;
  do
    v7 = String2[++v14] == 0;
  while ( !v7 );
  v15 = v14 + 1;
  if ( (unsigned __int64)(v14 + 1) > 0x7FFFFFFF )
  {
LABEL_43:
    v24 = 87;
LABEL_73:
    SetLastError_0(v24);
    if ( lpWideCharStr != WideCharStr && lpWideCharStr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    goto LABEL_38;
  }
  if ( v15 > 127 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v14 + 2));
    if ( !Heap )
    {
      v24 = 14;
      goto LABEL_73;
    }
    v9 = v15;
    goto LABEL_21;
  }
  Heap = P;
  if ( (_DWORD)v14 != -1 )
  {
LABEL_21:
    v17 = MultiByteToWideChar(v2, 0, String2, v15, Heap, v9);
    if ( v17 && v17 <= v9 )
    {
      Heap[v17] = 0;
      goto LABEL_24;
    }
    if ( Heap != P && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_43;
  }
  P[0] = 0;
LABEL_24:
  v18 = CheckSpecialLocales(1024LL);
  if ( !v18 )
  {
    LocaleHashNode = *((_QWORD *)::P + 8);
    if ( LocaleHashNode )
    {
      while ( *(_DWORD *)LocaleHashNode != 1024 )
      {
        LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
        if ( !LocaleHashNode )
          goto LABEL_54;
      }
    }
    else
    {
LABEL_54:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocaleHashNode = FindLocaleHashNode(1024LL);
      if ( !LocaleHashNode )
        LocaleHashNode = MakeLocHashNode(v27);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !LocaleHashNode )
        goto LABEL_57;
    }
    v18 = *(_QWORD *)(LocaleHashNode + 104);
    if ( v18 )
      goto LABEL_28;
LABEL_57:
    if ( !(unsigned int)IsUnspecifiedLcid(1024LL) )
      goto LABEL_29;
    v18 = *(_QWORD *)(GetCurrentNlsCache(v29, v28) + 16);
    if ( !v18 )
      goto LABEL_29;
  }
LABEL_28:
  v20 = *(_QWORD *)(v18 + 32);
  if ( v20 )
  {
    v35 = 0LL;
    v25 = VersionValue(&v35);
    if ( v25 )
    {
      SetLastError_0(v25);
      goto LABEL_30;
    }
    SortNode = GetSortNode(v20, v35, 0LL);
    if ( SortNode )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))(SortNode + 240))(
              SortNode,
              1207959553LL,
              lpWideCharStr,
              0xFFFFFFFFLL,
              Heap,
              -1,
              0LL,
              0LL);
      goto LABEL_30;
    }
  }
LABEL_29:
  SetLastError_0(0x57u);
LABEL_30:
  if ( lpWideCharStr != WideCharStr && lpWideCharStr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
  if ( Heap != P )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  if ( v13 )
    return v13 - 2;
LABEL_38:
  v22 = CompareStringA(0x800u, 0x40000001u, &MultiByteStr, -1, String2, -1);
  if ( v22 )
  {
    v13 = v22;
    return v13 - 2;
  }
  return _stricmp(&MultiByteStr, String2);
}
