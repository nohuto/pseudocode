/*
 * XREFs of GetFileVersionInfoExW @ 0x1800A4570
 * Callers:
 *     GetFileVersionInfoExA @ 0x1800A43E0 (GetFileVersionInfoExA.c)
 *     GetFileVersionInfoA @ 0x1800A4490 (GetFileVersionInfoA.c)
 *     GetFileVersionInfoW @ 0x1800A4540 (GetFileVersionInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     SetErrorMode @ 0x180028B30 (SetErrorMode.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     FindVersionResourceSafe @ 0x1800A481C (FindVersionResourceSafe.c)
 *     _ExtractVersionResource16W @ 0x1800A48B4 (_ExtractVersionResource16W.c)
 *     MergeLNFixedVerInfo @ 0x1800F0938 (MergeLNFixedVerInfo.c)
 *     IsFileOwnedByTrustedInstaller @ 0x1800F627C (IsFileOwnedByTrustedInstaller.c)
 *     FilterCorruptedModuleException @ 0x180134E18 (FilterCorruptedModuleException.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall GetFileVersionInfoExW(DWORD dwFlags, LPCWSTR lpwstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  __int64 v5; // rsi
  char v7; // r13
  UINT v8; // ebx
  HMODULE Library; // r14
  BOOL v10; // ebx
  _WORD *VersionResourceSafe; // rax
  unsigned int v12; // ecx
  unsigned int v13; // ebx
  _DWORD *v14; // rdi
  __int64 v15; // rcx
  int v16; // esi
  __int64 (__fastcall *v17)(__int64, _QWORD); // rax
  int v18; // esi
  DWORD v20; // ecx
  unsigned int VersionResource16W; // eax
  void *v22; // r14
  unsigned int v23; // r8d
  unsigned int v24; // edi
  _WORD *v25; // rbx
  DWORD dwErrCode; // [rsp+20h] [rbp-48h]
  void *Src[8]; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v28; // [rsp+88h] [rbp+20h] BYREF

  v5 = dwLen;
  v7 = dwFlags;
  if ( dwLen < 0x48 )
  {
    v20 = 122;
LABEL_34:
    SetLastError_0(v20);
    return 0;
  }
  v8 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  Src[2] = Library;
  SetErrorMode(v8);
  v10 = 0;
  if ( Library )
  {
    if ( (unsigned int)v5 < 0x5C )
    {
      dwErrCode = 122;
    }
    else
    {
      v28 = 0;
      dwErrCode = 0;
      VersionResourceSafe = (_WORD *)FindVersionResourceSafe(v7 & 1, Library, &v28);
      Src[1] = VersionResourceSafe;
      if ( VersionResourceSafe )
      {
        if ( v28 >= 0x5C && *VersionResourceSafe >= 0x5Cu )
        {
          v12 = (unsigned __int16)*VersionResourceSafe;
          if ( v12 <= v28 && *VersionResourceSafe <= 0x8000u )
          {
            if ( v12 >= (((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC) )
              v12 = ((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC;
            v13 = v12;
            v14 = lpData;
            memcpy_0(lpData, VersionResourceSafe, v12);
            v15 = (v13 + 3) & 0xFFFFFFFC;
            LODWORD(Src[0]) = (v13 + 3) & 0xFFFFFFFC;
            *(_DWORD *)((char *)v14 + v15) = 1479689542;
            *(_WORD *)v14 = (v13 + 3) & 0xFFFC;
            if ( (v7 & 1) != 0 && (v7 & 2) != 0 )
            {
              if ( (unsigned int)v5 >= 0x60 )
              {
                MergeLNFixedVerInfo(Library, v14);
                v10 = 1;
                goto LABEL_20;
              }
              dwErrCode = 13;
              v10 = 0;
            }
            else
            {
              v10 = 1;
            }
            if ( !v10 )
              goto LABEL_32;
LABEL_20:
            v16 = 0;
            v17 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1803AEF68;
            if ( qword_1803AEF68
              || (v17 = (__int64 (__fastcall *)(__int64, _QWORD))SbSelectProcedure(2880154539LL, 0LL, "kLsE", 0LL),
                  (qword_1803AEF68 = (__int64)v17) != 0) )
            {
              v16 = v17(v15, 0LL);
            }
            v18 = v16 - 1;
            if ( v18 )
            {
              if ( v18 == 1
                && v14[12] == 655360
                && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename, 0LL) == 1 )
              {
                v14[12] = 393219;
              }
            }
            else if ( v14[12] == 655360 && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename, 0LL) == 1 )
            {
              v14[12] = 393218;
            }
            goto LABEL_32;
          }
        }
        dwErrCode = 13;
      }
      else
      {
        dwErrCode = 1813;
      }
    }
LABEL_32:
    FreeLibrary(Library);
    SetLastError_0(dwErrCode);
    return v10;
  }
  if ( NtCurrentTeb()->LastErrorValue == 2 )
    return 0;
  Src[0] = 0LL;
  VersionResource16W = ExtractVersionResource16W(lpwstrFilename, Src);
  if ( !VersionResource16W )
  {
    v20 = 1812;
    goto LABEL_34;
  }
  if ( VersionResource16W < 0x48
    || (v22 = Src[0], v23 = *(unsigned __int16 *)Src[0], v23 > VersionResource16W)
    || (unsigned __int16)v23 > 0x8000u )
  {
    SetLastError_0(0xDu);
    LocalFree(Src[0]);
    return 0;
  }
  v24 = ((unsigned int)v5 / 3) & 0xFFFFFFFC;
  if ( v23 < v24 )
    v24 = *(unsigned __int16 *)Src[0];
  v25 = lpData;
  memcpy_0(lpData, Src[0], v24);
  *v25 = (v24 + 3) & 0xFFFC;
  LocalFree(v22);
  SetLastError_0(0);
  return 1;
}
