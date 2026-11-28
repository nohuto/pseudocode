/*
 * XREFs of SHLoadIndirectStringInternal @ 0x18000B170
 * Callers:
 *     RegLoadMUIStringW @ 0x1800589D0 (RegLoadMUIStringW.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180027960 (CompareStringOrdinalCounted.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180037518 (-ResultFromKnownLastError@@YAJXZ.c)
 *     DefaultSortVersion @ 0x18003ADB0 (DefaultSortVersion.c)
 *     VersionValue @ 0x18003AE70 (VersionValue.c)
 *     FindLocaleHashNode @ 0x18003C620 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     LoadStringByReference @ 0x180058F50 (LoadStringByReference.c)
 *     IsResourceManagerQueueIsResourceReferencePresent @ 0x180127EDC (IsResourceManagerQueueIsResourceReferencePresent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHLoadIndirectStringInternal(char *lpString, LPCWSTR Buffer, ULONG cchBuffer, ULONG *a4)
{
  __int64 v4; // r13
  ULONG *v5; // r12
  PWSTR v6; // r14
  __int64 v8; // rdx
  char *v9; // rbx
  WCHAR v10; // ax
  PWSTR v11; // rcx
  __int64 result; // rax
  unsigned __int64 LocaleHashNode; // rdi
  WCHAR *v14; // rax
  WCHAR *v15; // rsi
  WCHAR *v16; // rdx
  unsigned __int64 v17; // rcx
  char *v18; // rbx
  WCHAR v19; // ax
  WCHAR *v20; // rax
  _WORD *i; // rax
  _WORD *v22; // rbx
  int v23; // r15d
  __int64 v24; // rax
  int v25; // eax
  DWORD v26; // ecx
  int Error; // ebx
  __int64 SortNode; // rax
  int v29; // eax
  __int64 v30; // rdi
  int v31; // eax
  DWORD v32; // eax
  __int64 v33; // rax
  int v34; // edx
  _WORD *v35; // rax
  int v36; // r9d
  const WCHAR *v37; // rax
  signed __int32 v38[8]; // [rsp+0h] [rbp-C9h] BYREF
  PCWSTR Directory; // [rsp+28h] [rbp-A1h]
  PULONG pcchBufferOut; // [rsp+30h] [rbp-99h]
  int v41; // [rsp+50h] [rbp-79h] BYREF
  _WORD v42[2]; // [rsp+54h] [rbp-75h] BYREF
  _QWORD v43[5]; // [rsp+58h] [rbp-71h] BYREF
  __int64 v44; // [rsp+80h] [rbp-49h] BYREF
  __int128 v45; // [rsp+88h] [rbp-41h]
  __int128 v46; // [rsp+98h] [rbp-31h]
  __int128 v47; // [rsp+A8h] [rbp-21h]
  __int128 v48; // [rsp+B8h] [rbp-11h]
  __int64 v49; // [rsp+C8h] [rbp-1h] BYREF

  v4 = cchBuffer;
  v5 = a4;
  v6 = (PWSTR)Buffer;
  if ( a4 )
    *a4 = 0;
  if ( !lpString )
    return 2147942487LL;
  if ( *(_WORD *)lpString != 64 )
  {
    if ( Buffer != (LPCWSTR)lpString )
    {
      v8 = cchBuffer;
      if ( cchBuffer )
      {
        if ( cchBuffer > 0x7FFFFFFFuLL )
        {
          *v6 = 0;
        }
        else
        {
          v9 = (char *)(lpString - (char *)v6);
          do
          {
            if ( !(2147483646LL - cchBuffer + v8) )
              break;
            v10 = *(PWSTR)((char *)v6 + (_QWORD)v9);
            if ( !v10 )
              break;
            *v6++ = v10;
            --v8;
          }
          while ( v8 );
          v11 = v6 - 1;
          if ( v8 )
            v11 = v6;
          *v11 = 0;
        }
      }
    }
    return 0LL;
  }
  if ( *((_WORD *)lpString + 1) == 123
    && (unsigned __int8)IsResourceManagerQueueIsResourceReferencePresent()
    && (int)ResourceManagerQueueIsResourceReference(lpString) >= 0 )
  {
    v49 = 0LL;
    result = ResourceManagerQueueGetString(lpString, 0LL, 0LL, v6, v4, &v49);
    if ( v5 )
      *v5 = v49;
    return result;
  }
  LocaleHashNode = lstrlenW((LPCWSTR)lpString) + 1LL;
  v14 = (WCHAR *)LocalAlloc(0x40u, 2 * LocaleHashNode);
  v15 = v14;
  if ( v14 )
  {
    if ( LocaleHashNode )
    {
      if ( LocaleHashNode > 0x7FFFFFFF )
      {
        LocaleHashNode = 0LL;
        *v14 = 0;
      }
      else
      {
        v16 = v14;
        v17 = 2147483646 - LocaleHashNode;
        v18 = (char *)(lpString - (char *)v14);
        do
        {
          if ( !(v17 + LocaleHashNode) )
            break;
          v19 = *(WCHAR *)((char *)v16 + (_QWORD)v18);
          if ( !v19 )
            break;
          *v16++ = v19;
          --LocaleHashNode;
        }
        while ( LocaleHashNode );
        v20 = v16 - 1;
        if ( LocaleHashNode )
          v20 = v16;
        LocaleHashNode = 0LL;
        *v20 = 0;
      }
    }
    i = v15 + 1;
    if ( v15 != (WCHAR *)-2LL )
    {
      while ( *i )
      {
        if ( *i == 63 )
        {
LABEL_30:
          v15[(unsigned int)(i - v15)] = 0;
          goto LABEL_31;
        }
        ++i;
      }
      for ( i = v15 + 1; *i; ++i )
      {
        if ( *i == 64 )
          goto LABEL_30;
      }
    }
LABEL_31:
    v22 = v15;
    v23 = lstrlenW(L"shell32.dll");
LABEL_32:
    if ( v22 )
    {
      while ( *v22 )
      {
        v42[0] = *v22;
        v42[1] = LocaleHashNode;
        v41 = 115;
        if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
        {
          v45 = 0LL;
          v46 = 0LL;
          if ( *(_QWORD *)(GetCurrentNlsCache() + 16) )
          {
            if ( (*(_DWORD *)(DefaultSortVersion() + 4) & 0xFF000000) == 0x1000000 )
            {
              `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
              _InterlockedOr(v38, 0);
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
          v25 = CompareStringOrdinalNullTerminated(v42, &v41, 1LL);
        }
        else
        {
          v24 = CheckSpecialLocales(1024LL);
          if ( !v24 )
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
                goto LABEL_40;
            }
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            LocaleHashNode = FindLocaleHashNode(1024LL);
            if ( !LocaleHashNode )
              LocaleHashNode = MakeLocHashNode();
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            if ( LocaleHashNode )
            {
LABEL_40:
              v24 = *(_QWORD *)(LocaleHashNode + 104);
              LocaleHashNode = 0LL;
            }
            else
            {
              v24 = 0LL;
            }
            if ( !v24 )
              goto LABEL_43;
          }
          LocaleHashNode = *(_QWORD *)(v24 + 32);
          if ( !LocaleHashNode )
          {
LABEL_43:
            SetLastError_0(0x57u);
LABEL_44:
            v25 = LocaleHashNode;
            goto LABEL_45;
          }
          if ( !g_definedDefaultSortVersion )
          {
            v43[0] = 32LL;
            memset(&v43[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              if ( (unsigned int)QueryRegDefaultSortingVersion(v43)
                && (unsigned int)QueryRegSortVersionDll(v43, 0LL, 0LL) )
              {
                v29 = HIDWORD(v43[0]);
              }
              else
              {
                v29 = 256;
                HIDWORD(v43[0]) = 256;
              }
              dword_1803AD2FC = v29 | 0xFF;
              dword_1803AD300 = v29 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          }
          SortNode = GetSortNode(LocaleHashNode, &g_defaultSortVersion, 0LL);
          if ( !SortNode )
          {
            SetLastError_0(0x57u);
            LocaleHashNode = 0LL;
            goto LABEL_44;
          }
          LocaleHashNode = 0LL;
          v25 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, __int64, int *, int, _QWORD, _QWORD))(SortNode + 240))(
                  SortNode,
                  134217729LL,
                  v42,
                  0xFFFFFFFFLL,
                  &v41,
                  -1,
                  0LL,
                  0LL);
        }
LABEL_45:
        if ( v25 == 2 )
        {
          if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
          {
            v47 = 0LL;
            v48 = 0LL;
            if ( *(_QWORD *)(GetCurrentNlsCache() + 16) )
            {
              if ( (*(_DWORD *)(DefaultSortVersion() + 4) & 0xFF000000) == 0x1000000 )
              {
                `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
                _InterlockedOr(v38, 0);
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
            if ( v23 < 0 )
              goto LABEL_104;
            v34 = LocaleHashNode;
            if ( v23 > 0 )
            {
              v35 = v22;
              do
              {
                if ( !*v35 )
                  break;
                ++v34;
                ++v35;
              }
              while ( v34 < v23 );
            }
            v36 = LocaleHashNode;
            if ( v23 > 0 )
            {
              v37 = L"shell32.dll";
              do
              {
                if ( !*v37 )
                  break;
                ++v36;
                ++v37;
              }
              while ( v36 < v23 );
            }
            if ( v34 >= 0 || v36 >= 0 )
            {
              v31 = CompareStringOrdinalCounted((_DWORD)v22, v34, (unsigned int)L"shell32.dll", v36, 1);
              goto LABEL_97;
            }
            if ( v36 == -1 && v34 == -1 )
            {
LABEL_104:
              v31 = CompareStringOrdinalNullTerminated(v22, L"shell32.dll", 1LL);
            }
            else
            {
              SetLastError_0(0x57u);
              v31 = LocaleHashNode;
            }
          }
          else
          {
            v30 = InternalLcidToName(0x400u);
            if ( !v30 )
              goto LABEL_96;
            v44 = 0LL;
            v32 = VersionValue(&v44);
            if ( v32 )
            {
              SetLastError_0(v32);
              v31 = 0;
            }
            else
            {
              v33 = GetSortNode(v30, v44, 0LL);
              if ( v33 )
              {
                v31 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, _QWORD, const WCHAR *, int, _QWORD, _QWORD))(v33 + 240))(
                        v33,
                        402653185LL,
                        v22,
                        (unsigned int)v23,
                        L"shell32.dll",
                        v23,
                        0LL,
                        0LL);
              }
              else
              {
LABEL_96:
                SetLastError_0(0x57u);
                v31 = 0;
              }
            }
          }
LABEL_97:
          if ( v31 != 2 )
          {
            ++v22;
            LocaleHashNode = 0LL;
            goto LABEL_32;
          }
          LocaleHashNode = 0LL;
          goto LABEL_48;
        }
        ++v22;
      }
    }
    v22 = (_WORD *)LocaleHashNode;
LABEL_48:
    v26 = LocaleHashNode;
    if ( !v6 )
      v5 = (ULONG *)LocaleHashNode;
    pcchBufferOut = v5;
    Directory = (PCWSTR)LocaleHashNode;
    if ( v22 )
      v26 = 8;
    if ( LoadStringByReference(v26, 0LL, v15, v6, v4, Directory, pcchBufferOut) )
      Error = LocaleHashNode;
    else
      Error = ResultFromKnownLastError();
    LocalFree(v15);
    if ( Error >= 0 )
      return (unsigned int)Error;
  }
  else
  {
    LOWORD(LocaleHashNode) = 0;
  }
  if ( (_DWORD)v4 )
    *v6 = LocaleHashNode;
  return 2147500037LL;
}
