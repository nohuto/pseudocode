/*
 * XREFs of ChrCmpIA @ 0x18003A530
 * Callers:
 *     StrRStrIA @ 0x18010EDA0 (StrRStrIA.c)
 *     StrRChrIA @ 0x18012D030 (StrRChrIA.c)
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     VersionValue @ 0x18003AE70 (VersionValue.c)
 *     IsUnspecifiedLcid @ 0x18003B9F0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C620 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall ChrCmpIA(WORD w1, WORD w2)
{
  UINT v2; // r14d
  __int64 v4; // rdx
  DWORD v5; // ecx
  int v6; // edi
  __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  int v10; // r12d
  WCHAR *Heap; // r15
  int v12; // edi
  int v13; // eax
  __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  WCHAR *v16; // rsi
  int v17; // eax
  _DWORD *v18; // rax
  __int64 LocaleHashNode; // rbx
  __int16 *v20; // rbx
  DWORD v21; // ecx
  DWORD v22; // ecx
  DWORD v23; // eax
  PVOID SortNode; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  CHAR String1; // [rsp+50h] [rbp-B0h] BYREF
  char v28; // [rsp+51h] [rbp-AFh]
  char v29; // [rsp+52h] [rbp-AEh]
  CHAR String2[2]; // [rsp+54h] [rbp-ACh] BYREF
  char v31; // [rsp+56h] [rbp-AAh]
  __int128 *v32; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR WideCharStr[128]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR P[128]; // [rsp+160h] [rbp+60h] BYREF

  v2 = gAnsiCodePage;
  String1 = w1;
  if ( gAnsiCodePage == 65001 )
    goto LABEL_4;
  if ( !gpACPHashN )
  {
    SetLastError_0(2u);
    v2 = gAnsiCodePage;
    v28 = 0;
    goto LABEL_7;
  }
  v4 = *(_QWORD *)(gpACPHashN + 48);
  if ( v4 && *(_WORD *)(v4 + 2LL * (unsigned __int8)w1) )
  {
    v28 = HIBYTE(w1);
    v29 = 0;
  }
  else
  {
LABEL_4:
    v28 = 0;
  }
LABEL_7:
  *(_WORD *)String2 = w2;
  v31 = 0;
  if ( !v2 )
    goto LABEL_8;
  v8 = -1LL;
  do
    ++v8;
  while ( *(&String1 + v8) );
  v9 = v8 + 1;
  if ( v9 > 0x7FFFFFFF )
  {
LABEL_8:
    v5 = 87;
LABEL_9:
    SetLastError_0(v5);
    goto LABEL_10;
  }
  v10 = 127;
  if ( (int)v9 > 127 )
  {
    v12 = v9;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v9 + 1));
    if ( !Heap )
    {
      v5 = 14;
      goto LABEL_9;
    }
  }
  else
  {
    Heap = WideCharStr;
    v12 = 127;
    if ( !(_DWORD)v9 )
    {
      v6 = 0;
      WideCharStr[0] = 0;
      goto LABEL_20;
    }
  }
  v13 = MultiByteToWideChar(v2, 0, &String1, v9, Heap, v12);
  if ( !v13 || v13 > v12 )
  {
    if ( Heap != WideCharStr && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_8;
  }
  v6 = 0;
  Heap[v13] = 0;
LABEL_20:
  v14 = -1LL;
  do
    ++v14;
  while ( String2[v14] );
  v15 = v14 + 1;
  if ( v15 <= 0x7FFFFFFF )
  {
    if ( (int)v15 > 127 )
    {
      v10 = v15;
      v16 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v15 + 1));
      if ( !v16 )
      {
        v22 = 14;
        goto LABEL_70;
      }
    }
    else
    {
      v16 = P;
      if ( !(_DWORD)v15 )
      {
        P[0] = 0;
        goto LABEL_28;
      }
    }
    v17 = MultiByteToWideChar(v2, 0, String2, v15, v16, v10);
    if ( v17 && v17 <= v10 )
    {
      v16[v17] = 0;
LABEL_28:
      v18 = CheckSpecialLocales(0x400u);
      if ( v18 )
        goto LABEL_75;
      LocaleHashNode = *((_QWORD *)::P + 8);
      if ( LocaleHashNode )
      {
        do
        {
          if ( *(_DWORD *)LocaleHashNode == 1024 )
            break;
          LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
        }
        while ( LocaleHashNode );
        if ( LocaleHashNode )
          goto LABEL_76;
      }
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocaleHashNode = FindLocaleHashNode(1024LL);
      if ( !LocaleHashNode )
        LocaleHashNode = MakeLocHashNode(v25);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( LocaleHashNode )
      {
LABEL_76:
        v18 = *(_DWORD **)(LocaleHashNode + 104);
        if ( v18 )
          goto LABEL_75;
      }
      if ( (unsigned int)IsUnspecifiedLcid(1024LL) )
      {
        v18 = *(_DWORD **)(GetCurrentNlsCache(v26) + 16);
        if ( v18 )
        {
LABEL_75:
          v20 = (__int16 *)*((_QWORD *)v18 + 4);
          if ( v20 )
          {
            v32 = 0LL;
            v23 = VersionValue(&v32);
            if ( v23 )
            {
              v21 = v23;
              goto LABEL_35;
            }
            SortNode = GetSortNode(v20, v32, 0LL);
            if ( SortNode )
            {
              v6 = (*((__int64 (__fastcall **)(PVOID, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))SortNode
                    + 30))(
                     SortNode,
                     1207959553LL,
                     Heap,
                     0xFFFFFFFFLL,
                     v16,
                     -1,
                     0LL,
                     0LL);
              goto LABEL_36;
            }
          }
        }
      }
      v21 = 87;
LABEL_35:
      SetLastError_0(v21);
LABEL_36:
      if ( Heap != WideCharStr && Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      if ( v16 != P )
      {
        if ( v16 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
      }
      if ( v6 )
        return v6 - 2;
      goto LABEL_10;
    }
    if ( v16 != P && v16 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  }
  v22 = 87;
LABEL_70:
  SetLastError_0(v22);
  if ( Heap != WideCharStr && Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_10:
  v6 = CompareStringA(0x800u, 0x40000001u, &String1, -1, String2, -1);
  if ( !v6 )
    return _stricmp(&String1, String2);
  return v6 - 2;
}
