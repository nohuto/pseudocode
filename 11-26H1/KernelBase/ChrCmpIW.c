/*
 * XREFs of ChrCmpIW @ 0x180032140
 * Callers:
 *     StrRChrIW @ 0x1800FB7B0 (StrRChrIW.c)
 *     StrChrNIW @ 0x18010ADF0 (StrChrNIW.c)
 * Callees:
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     DefaultSortVersion @ 0x180011A20 (DefaultSortVersion.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall ChrCmpIW(WCHAR w1, WCHAR w2)
{
  __int64 v2; // rax
  __int64 LocaleHashNode; // rbx
  __int16 *v4; // rbx
  int v5; // eax
  PVOID SortNode; // rax
  __int64 v8; // rcx
  int v9; // eax
  signed __int32 v10[8]; // [rsp+0h] [rbp-70h] BYREF
  _QWORD v11[4]; // [rsp+50h] [rbp-20h] BYREF
  WCHAR v12; // [rsp+80h] [rbp+10h] BYREF
  __int16 v13; // [rsp+82h] [rbp+12h]
  WCHAR v14; // [rsp+90h] [rbp+20h] BYREF
  __int16 v15; // [rsp+92h] [rbp+22h]

  v14 = w1;
  v15 = 0;
  v12 = w2;
  v13 = 0;
  if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
  {
    if ( GetCurrentNlsCache(w1, w2)[2] )
    {
      if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFF000000) == 0x1000000 )
      {
        `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
        _InterlockedOr(v10, 0);
      }
      `IsIcuSortingDefaultEnabled'::`2'::checked = 1;
    }
    else
    {
      SetLastError_0(0x57u);
    }
  }
  if ( !`IsIcuSortingDefaultEnabled'::`2'::usingICU )
  {
    v2 = CheckSpecialLocales(1024LL);
    if ( v2 )
      goto LABEL_7;
    LocaleHashNode = *((_QWORD *)P + 8);
    if ( LocaleHashNode )
    {
      while ( *(_DWORD *)LocaleHashNode != 1024 )
      {
        LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
        if ( !LocaleHashNode )
          goto LABEL_14;
      }
    }
    else
    {
LABEL_14:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocaleHashNode = FindLocaleHashNode(0x400u);
      if ( !LocaleHashNode )
        LocaleHashNode = MakeLocHashNode(v8);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !LocaleHashNode )
        goto LABEL_8;
    }
    v2 = *(_QWORD *)(LocaleHashNode + 104);
    if ( v2 )
    {
LABEL_7:
      v4 = *(__int16 **)(v2 + 32);
      if ( v4 )
      {
        if ( !g_definedDefaultSortVersion )
        {
          v11[0] = 32LL;
          memset(&v11[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v11)
              && QueryRegSortVersionDll((__int64)v11, 0LL, 0) )
            {
              v9 = HIDWORD(v11[0]);
            }
            else
            {
              v9 = 256;
            }
            dword_1803AE2B4 = v9 | 0xFF;
            dword_1803AE2B8 = v9 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        SortNode = GetSortNode(v4, (__int64)&g_defaultSortVersion, 0LL);
        if ( SortNode )
        {
          v5 = (*((__int64 (__fastcall **)(PVOID, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))SortNode + 30))(
                 SortNode,
                 134217729LL,
                 &v14,
                 0xFFFFFFFFLL,
                 &v12,
                 -1,
                 0LL,
                 0LL);
          return v5 - 2;
        }
      }
    }
LABEL_8:
    SetLastError_0(0x57u);
    v5 = 0;
    return v5 - 2;
  }
  return CompareStringOrdinalNullTerminated(&v14, &v12, 1) - 2;
}
