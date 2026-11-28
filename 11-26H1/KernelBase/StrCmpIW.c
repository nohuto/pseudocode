/*
 * XREFs of StrCmpIW @ 0x180031EA0
 * Callers:
 *     <none>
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

int __stdcall StrCmpIW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v4; // rax
  __int64 LocaleHashNode; // rbx
  __int16 *v6; // rdi
  int v7; // ebx
  PVOID SortNode; // rax
  __int64 v10; // rcx
  int v11; // eax
  signed __int32 v12[8]; // [rsp+0h] [rbp-78h] BYREF
  _QWORD v13[4]; // [rsp+50h] [rbp-28h] BYREF

  if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
  {
    if ( GetCurrentNlsCache((__int64)psz1, (__int64)psz2)[2] )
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
    if ( psz1 && psz2 )
    {
      v7 = CompareStringOrdinalNullTerminated((unsigned __int16 *)psz1, (unsigned __int16 *)psz2, 1);
      return v7 - 2;
    }
    goto LABEL_8;
  }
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
          goto LABEL_14;
      }
    }
    else
    {
LABEL_14:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocaleHashNode = FindLocaleHashNode(0x400u);
      if ( !LocaleHashNode )
        LocaleHashNode = MakeLocHashNode(v10);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !LocaleHashNode )
        goto LABEL_8;
    }
    v4 = *(_QWORD *)(LocaleHashNode + 104);
    if ( !v4 )
      goto LABEL_8;
  }
  v6 = *(__int16 **)(v4 + 32);
  if ( !v6 )
  {
LABEL_8:
    SetLastError_0(0x57u);
    v7 = 0;
    return v7 - 2;
  }
  v7 = 0;
  if ( !g_definedDefaultSortVersion )
  {
    v13[0] = 32LL;
    memset(&v13[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v13) && QueryRegSortVersionDll((__int64)v13, 0LL, 0) )
        v11 = HIDWORD(v13[0]);
      else
        v11 = 256;
      dword_1803AE2B4 = v11 | 0xFF;
      dword_1803AE2B8 = v11 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  SortNode = GetSortNode(v6, (__int64)&g_defaultSortVersion, 0LL);
  if ( SortNode )
    v7 = (*((__int64 (__fastcall **)(PVOID, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, _QWORD))SortNode + 30))(
           SortNode,
           134217729LL,
           psz1,
           0xFFFFFFFFLL,
           psz2,
           -1,
           0LL,
           0LL);
  else
    SetLastError_0(0x57u);
  return v7 - 2;
}
