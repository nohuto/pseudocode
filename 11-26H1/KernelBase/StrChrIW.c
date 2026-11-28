/*
 * XREFs of StrChrIW @ 0x180012C20
 * Callers:
 *     StrCSpnIW @ 0x180136960 (StrCSpnIW.c)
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
PWSTR __stdcall StrChrIW(PCWSTR pszStart, WCHAR wMatch)
{
  PCWSTR v3; // rbx
  __int64 v4; // rax
  __int64 LocaleHashNode; // rdi
  __int64 v6; // rdi
  int v7; // eax
  __int64 SortNode; // rax
  __int64 v10; // rcx
  int v11; // eax
  signed __int32 v12[8]; // [rsp+0h] [rbp-70h] BYREF
  _QWORD v13[4]; // [rsp+50h] [rbp-20h] BYREF
  WCHAR v14; // [rsp+90h] [rbp+20h] BYREF
  __int16 v15; // [rsp+92h] [rbp+22h]
  WCHAR v16; // [rsp+A0h] [rbp+30h] BYREF
  __int16 v17; // [rsp+A2h] [rbp+32h]

  v3 = pszStart;
  if ( pszStart )
  {
    while ( 1 )
    {
      if ( !*v3 )
        return 0LL;
      v16 = *v3;
      v17 = 0;
      v14 = wMatch;
      v15 = 0;
      if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
      {
        if ( *(_QWORD *)(GetCurrentNlsCache(pszStart, wMatch) + 16) )
        {
          if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFF000000) == 0x1000000 )
          {
            `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
            _InterlockedOr(v12, 0);
          }
          `IsIcuSortingDefaultEnabled'::`2'::checked = 1;
        }
        else
        {
          SetLastError_0(0x57u);
        }
      }
      if ( `IsIcuSortingDefaultEnabled'::`2'::usingICU )
      {
        v7 = CompareStringOrdinalNullTerminated(&v16, &v14, 1);
      }
      else
      {
        v4 = CheckSpecialLocales(1024LL);
        if ( !v4 )
        {
          LocaleHashNode = *((_QWORD *)P + 8);
          if ( LocaleHashNode )
          {
            while ( *(_DWORD *)LocaleHashNode != 1024 )
            {
              LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
              if ( !LocaleHashNode )
                goto LABEL_18;
            }
          }
          else
          {
LABEL_18:
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            LocaleHashNode = FindLocaleHashNode(1024LL);
            if ( !LocaleHashNode )
              LocaleHashNode = MakeLocHashNode(v10);
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            if ( !LocaleHashNode )
            {
LABEL_10:
              SetLastError_0(0x57u);
              v7 = 0;
              goto LABEL_11;
            }
          }
          v4 = *(_QWORD *)(LocaleHashNode + 104);
          if ( !v4 )
            goto LABEL_10;
        }
        v6 = *(_QWORD *)(v4 + 32);
        if ( !v6 )
          goto LABEL_10;
        if ( !g_definedDefaultSortVersion )
        {
          v13[0] = 32LL;
          memset(&v13[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion(v13) && (unsigned int)QueryRegSortVersionDll(v13, 0LL, 0LL) )
              v11 = HIDWORD(v13[0]);
            else
              v11 = 256;
            dword_1803AE2B4 = v11 | 0xFF;
            dword_1803AE2B8 = v11 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        SortNode = GetSortNode(v6, &g_defaultSortVersion, 0LL);
        if ( !SortNode )
          goto LABEL_10;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))(SortNode + 240))(
               SortNode,
               134217729LL,
               &v16,
               0xFFFFFFFFLL,
               &v14,
               -1,
               0LL,
               0LL);
      }
LABEL_11:
      if ( v7 == 2 )
        return (PWSTR)v3;
      ++v3;
    }
  }
  return 0LL;
}
