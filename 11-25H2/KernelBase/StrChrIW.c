/*
 * XREFs of StrChrIW @ 0x18003C0B0
 * Callers:
 *     StrCSpnIW @ 0x18012CDE0 (StrCSpnIW.c)
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     DefaultSortVersion @ 0x18003ADB0 (DefaultSortVersion.c)
 *     FindLocaleHashNode @ 0x18003C620 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PWSTR __stdcall StrChrIW(PCWSTR pszStart, WCHAR wMatch)
{
  PCWSTR v3; // rbx
  _DWORD *v4; // rax
  __int64 LocaleHashNode; // rdi
  __int16 *v6; // rdi
  int v7; // eax
  PVOID SortNode; // rax
  int v10; // eax
  __int64 v11; // rcx
  signed __int32 v12[8]; // [rsp+0h] [rbp-49h] BYREF
  _QWORD v13[4]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v14; // [rsp+70h] [rbp+27h]
  __int128 v15; // [rsp+80h] [rbp+37h]
  WCHAR v16; // [rsp+B0h] [rbp+67h] BYREF
  __int16 v17; // [rsp+B2h] [rbp+69h]
  WCHAR v18; // [rsp+C0h] [rbp+77h] BYREF
  __int16 v19; // [rsp+C2h] [rbp+79h]

  v3 = pszStart;
  if ( pszStart )
  {
    while ( *v3 )
    {
      v18 = *v3;
      v19 = 0;
      v16 = wMatch;
      v17 = 0;
      if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
      {
        v14 = 0LL;
        v15 = 0LL;
        if ( *(_QWORD *)(GetCurrentNlsCache(pszStart) + 16) )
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
        v7 = CompareStringOrdinalNullTerminated(&v18, &v16, 1);
      }
      else
      {
        v4 = CheckSpecialLocales(0x400u);
        if ( !v4 )
        {
          LocaleHashNode = *((_QWORD *)P + 8);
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
              goto LABEL_9;
          }
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          LocaleHashNode = FindLocaleHashNode(1024LL);
          if ( !LocaleHashNode )
            LocaleHashNode = MakeLocHashNode(v11);
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          if ( LocaleHashNode )
LABEL_9:
            v4 = *(_DWORD **)(LocaleHashNode + 104);
          else
            v4 = 0LL;
          if ( !v4 )
            goto LABEL_12;
        }
        v6 = (__int16 *)*((_QWORD *)v4 + 4);
        if ( !v6 )
          goto LABEL_12;
        if ( !g_definedDefaultSortVersion )
        {
          v13[0] = 32LL;
          memset(&v13[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v13)
              && QueryRegSortVersionDll((__int64)v13, 0LL, 0) )
            {
              v10 = HIDWORD(v13[0]);
            }
            else
            {
              v10 = 256;
              HIDWORD(v13[0]) = 256;
            }
            dword_1803AD2FC = v10 | 0xFF;
            dword_1803AD300 = v10 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        SortNode = GetSortNode(v6, (__int128 *)&g_defaultSortVersion, 0LL);
        if ( SortNode )
        {
          v7 = (*((__int64 (__fastcall **)(PVOID, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))SortNode + 30))(
                 SortNode,
                 134217729LL,
                 &v18,
                 0xFFFFFFFFLL,
                 &v16,
                 -1,
                 0LL,
                 0LL);
        }
        else
        {
LABEL_12:
          SetLastError_0(0x57u);
          v7 = 0;
        }
      }
      if ( v7 == 2 )
        return (PWSTR)v3;
      ++v3;
    }
  }
  return 0LL;
}
