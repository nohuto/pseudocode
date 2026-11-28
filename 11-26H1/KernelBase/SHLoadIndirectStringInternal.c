/*
 * XREFs of SHLoadIndirectStringInternal @ 0x1800323C0
 * Callers:
 *     RegLoadMUIStringW @ 0x18007BEC0 (RegLoadMUIStringW.c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18000CBF0 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     DefaultSortVersion @ 0x180011A20 (DefaultSortVersion.c)
 *     VersionValue @ 0x180011AE0 (VersionValue.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18001953C (-ResultFromKnownLastError@@YAJXZ.c)
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     LoadStringByReference @ 0x18007C6F0 (LoadStringByReference.c)
 *     IsResourceManagerQueueIsResourceReferencePresent @ 0x180131AE4 (IsResourceManagerQueueIsResourceReferencePresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHLoadIndirectStringInternal(PWSTR lpString, PWSTR Buffer, ULONG cchBuffer, ULONG *a4)
{
  __int64 v4; // r13
  ULONG *pcchBufferOut; // r12
  PWSTR v6; // r15
  PWSTR v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  PWSTR v10; // rcx
  __int64 result; // rax
  int v12; // esi
  __int64 v13; // rdi
  WCHAR *v14; // r14
  __int64 v15; // rax
  WCHAR *v16; // rdx
  WCHAR *v17; // rcx
  _WORD *v18; // rcx
  _WORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // esi
  unsigned __int16 *v23; // rbx
  __int64 v24; // rax
  __int64 LocaleHashNode; // rdi
  __int16 *v26; // rdi
  int v27; // eax
  PVOID SortNode; // rax
  DWORD v29; // ecx
  signed int Error; // ebx
  __int64 v31; // rcx
  int v32; // eax
  __int16 *v33; // rdi
  int v34; // eax
  DWORD v35; // eax
  PVOID v36; // rax
  __int64 i; // rdx
  __int64 j; // r9
  signed __int32 v39[8]; // [rsp+0h] [rbp-79h] BYREF
  int v40; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v41[4]; // [rsp+58h] [rbp-21h] BYREF
  int *v42; // [rsp+78h] [rbp-1h] BYREF
  __int64 v43; // [rsp+80h] [rbp+7h] BYREF

  v4 = cchBuffer;
  pcchBufferOut = a4;
  v6 = Buffer;
  v7 = lpString;
  if ( a4 )
    *a4 = 0;
  if ( !lpString )
    return 2147942487LL;
  if ( *lpString != 64 )
  {
    if ( Buffer != lpString && cchBuffer )
    {
      if ( cchBuffer > 0x7FFFFFFF )
      {
        *Buffer = 0;
      }
      else
      {
        v8 = 2147483646LL;
        v9 = cchBuffer;
        do
        {
          if ( !v8 )
            break;
          if ( !*v7 )
            break;
          *v6++ = *v7++;
          --v8;
          --v9;
        }
        while ( v9 );
        v10 = v6 - 1;
        if ( v9 )
          v10 = v6;
        *v10 = 0;
      }
    }
    return 0LL;
  }
  if ( lpString[1] == 123
    && (unsigned __int8)IsResourceManagerQueueIsResourceReferencePresent()
    && (int)ResourceManagerQueueIsResourceReference(v7) >= 0 )
  {
    v43 = 0LL;
    result = ResourceManagerQueueGetString(v7, 0LL, 0LL, v6, v4, &v43);
    if ( pcchBufferOut )
      *pcchBufferOut = v43;
    return result;
  }
  v12 = lstrlenW(v7);
  v13 = v12 + 1LL;
  v14 = (WCHAR *)LocalAlloc(0x40u, 2 * v13);
  if ( v14 )
  {
    if ( v12 != -1 )
    {
      if ( (unsigned int)(v12 + 1) > 0x7FFFFFFF )
      {
        *v14 = 0;
      }
      else
      {
        v15 = 2147483646LL;
        v16 = v14;
        if ( v12 != -1LL )
        {
          do
          {
            if ( !v15 )
              break;
            if ( !*v7 )
              break;
            *v16++ = *v7++;
            --v15;
            --v13;
          }
          while ( v13 );
        }
        v17 = v16 - 1;
        if ( v13 )
          v17 = v16;
        *v17 = 0;
      }
    }
    v18 = v14 + 1;
    v19 = v14 + 1;
    if ( v14 != (WCHAR *)-2LL )
    {
      while ( *v19 )
      {
        if ( *v19 == 63 )
          goto LABEL_30;
        ++v19;
      }
      while ( *v18 )
      {
        if ( *v18 == 64 )
          goto LABEL_74;
        ++v18;
      }
    }
    v18 = 0LL;
LABEL_74:
    if ( v18 )
    {
      v19 = v18;
LABEL_30:
      v14[(unsigned int)(v19 - v14)] = 0;
    }
    v22 = lstrlenW(L"shell32.dll");
    v23 = v14;
LABEL_32:
    if ( v23 )
    {
      while ( *v23 )
      {
        LODWORD(v43) = *v23;
        v40 = 115;
        if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
        {
          if ( GetCurrentNlsCache(v21, v20)[2] )
          {
            if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFF000000) == 0x1000000 )
            {
              `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
              _InterlockedOr(v39, 0);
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
          v27 = CompareStringOrdinalNullTerminated((unsigned __int16 *)&v43, (unsigned __int16 *)&v40, 1);
        }
        else
        {
          v24 = CheckSpecialLocales(1024LL);
          if ( !v24 )
          {
            LocaleHashNode = *((_QWORD *)P + 8);
            if ( LocaleHashNode )
            {
              while ( *(_DWORD *)LocaleHashNode != 1024 )
              {
                LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
                if ( !LocaleHashNode )
                  goto LABEL_59;
              }
            }
            else
            {
LABEL_59:
              RtlAcquireSRWLockExclusive(&gTblPtrsLock);
              LocaleHashNode = FindLocaleHashNode(0x400u);
              if ( !LocaleHashNode )
                LocaleHashNode = MakeLocHashNode(v31);
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              if ( !LocaleHashNode )
              {
LABEL_41:
                SetLastError_0(0x57u);
                v27 = 0;
                goto LABEL_42;
              }
            }
            v24 = *(_QWORD *)(LocaleHashNode + 104);
            if ( !v24 )
              goto LABEL_41;
          }
          v26 = *(__int16 **)(v24 + 32);
          if ( !v26 )
            goto LABEL_41;
          if ( !g_definedDefaultSortVersion )
          {
            v41[0] = 32LL;
            memset(&v41[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v41)
                && QueryRegSortVersionDll((__int64)v41, 0LL, 0) )
              {
                v32 = HIDWORD(v41[0]);
              }
              else
              {
                v32 = 256;
              }
              dword_1803AE2B4 = v32 | 0xFF;
              dword_1803AE2B8 = v32 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          }
          SortNode = GetSortNode(v26, (__int64)&g_defaultSortVersion, 0LL);
          if ( !SortNode )
            goto LABEL_41;
          v27 = (*((__int64 (__fastcall **)(PVOID, __int64, __int64 *, __int64, int *, int, _QWORD, _QWORD))SortNode + 30))(
                  SortNode,
                  134217729LL,
                  &v43,
                  0xFFFFFFFFLL,
                  &v40,
                  -1,
                  0LL,
                  0LL);
        }
LABEL_42:
        if ( v27 == 2 )
        {
          if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
          {
            if ( GetCurrentNlsCache(v21, v20)[2] )
            {
              if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFF000000) == 0x1000000 )
              {
                `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
                _InterlockedOr(v39, 0);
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
            if ( v22 < 0 )
              goto LABEL_102;
            for ( i = 0LL; (int)i < v22; i = (unsigned int)(i + 1) )
            {
              if ( !v23[i] )
                break;
            }
            for ( j = 0LL; (int)j < v22; j = (unsigned int)(j + 1) )
            {
              if ( !pszSrch[j] )
                break;
            }
            if ( (int)i >= 0 || (int)j >= 0 )
            {
              v34 = CompareStringOrdinalCounted(v23, i, L"shell32.dll", j, 1);
              goto LABEL_95;
            }
            if ( (_DWORD)j == -1 && (_DWORD)i == -1 )
            {
LABEL_102:
              v34 = CompareStringOrdinalNullTerminated(v23, L"shell32.dll", 1);
              goto LABEL_95;
            }
          }
          else
          {
            v33 = (__int16 *)InternalLcidToName(0x400u);
            if ( !v33 )
              goto LABEL_94;
            v42 = 0LL;
            v35 = VersionValue(&v42);
            if ( v35 )
            {
              SetLastError_0(v35);
              v34 = 0;
              goto LABEL_95;
            }
            v36 = GetSortNode(v33, (__int64)v42, 0LL);
            if ( v36 )
            {
              v34 = (*((__int64 (__fastcall **)(PVOID, __int64, unsigned __int16 *, _QWORD, const WCHAR *, int, _QWORD, _QWORD))v36
                     + 30))(
                      v36,
                      402653185LL,
                      v23,
                      (unsigned int)v22,
                      L"shell32.dll",
                      v22,
                      0LL,
                      0LL);
              goto LABEL_95;
            }
          }
LABEL_94:
          SetLastError_0(0x57u);
          v34 = 0;
LABEL_95:
          if ( v34 == 2 )
            goto LABEL_49;
          ++v23;
          goto LABEL_32;
        }
        ++v23;
      }
    }
    v23 = 0LL;
LABEL_49:
    v29 = 0;
    if ( v23 )
      v29 = 8;
    if ( !v6 )
      pcchBufferOut = 0LL;
    if ( LoadStringByReference(v29, 0LL, v14, v6, v4, 0LL, pcchBufferOut) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    LocalFree(v14);
    if ( Error >= 0 )
      return (unsigned int)Error;
  }
  if ( (_DWORD)v4 )
    *v6 = 0;
  return 2147500037LL;
}
