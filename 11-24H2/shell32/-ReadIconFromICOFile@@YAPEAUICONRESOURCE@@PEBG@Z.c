/*
 * XREFs of ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180586DB8
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180587404 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     LocalFree_0 @ 0x180237B06 (LocalFree_0.c)
 *     WINRT_IMPL_CloseHandle @ 0x180237B1E (WINRT_IMPL_CloseHandle.c)
 *     CreateFileW_0 @ 0x180237B5A (CreateFileW_0.c)
 *     ReadFile_0 @ 0x180237B66 (ReadFile_0.c)
 *     SetFilePointer_0 @ 0x180238333 (SetFilePointer_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x180586700 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x1805867F0 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x180586854 (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x180586880 (-IsValidPNGImage@@YA_NPEBE@Z.c)
 *     ?ReadICOHeader@@YAIPEAX@Z @ 0x180586900 (-ReadICOHeader@@YAIPEAX@Z.c)
 */

struct ICONRESOURCE *__fastcall ReadIconFromICOFile(LPCWSTR lpSrc)
{
  struct ICONRESOURCE *v1; // rbx
  bool v2; // di
  HANDLE FileW_0; // rax
  void *v4; // rsi
  unsigned int ICOHeader; // eax
  void *v6; // rcx
  unsigned int v7; // r14d
  int v8; // eax
  char *v9; // rcx
  unsigned __int64 v10; // rcx
  void *v11; // rcx
  _DWORD *v12; // r14
  unsigned __int8 *v13; // rcx
  unsigned int i; // r12d
  unsigned __int64 v15; // r13
  const unsigned __int8 *v16; // rcx
  unsigned __int8 *v17; // rdx
  DWORD NumberOfBytesRead[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct ICONRESOURCE *v20; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID lpBuffer; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR Dest[264]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = 0LL;
  v20 = 0LL;
  v2 = 0;
  if ( !ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
    goto LABEL_22;
  FileW_0 = CreateFileW_0(Dest, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
  v4 = FileW_0;
  if ( FileW_0 == (HANDLE)-1LL )
    goto LABEL_22;
  ICOHeader = ReadICOHeader(FileW_0);
  v7 = ICOHeader;
  if ( ICOHeader != -1 )
  {
    v8 = CTLocalAllocPolicy::Alloc(v6, 64, ((unsigned __int64)ICOHeader << 6) + 1112, (void **)&v20);
    v1 = v20;
    if ( v8 >= 0 )
    {
      v9 = (char *)v20 + 4;
      *((_DWORD *)v20 + 261) = v7;
      StringCchCopyW(v9, 260LL, (char *)Dest);
      StringCchCopyW((char *)v1 + 524, 260LL, (char *)&pszStart);
      NumberOfBytesRead[0] = 0;
      v10 = *((unsigned int *)v1 + 261);
      lpBuffer = 0LL;
      v21 = 0LL;
      if ( (int)ULongLongMult(v10, 0x10uLL, &v21) >= 0 && (int)CTLocalAllocPolicy::Alloc(v11, 64, v21, &lpBuffer) >= 0 )
      {
        v12 = lpBuffer;
        if ( ReadFile_0(v4, lpBuffer, 16 * *((_DWORD *)v1 + 261), NumberOfBytesRead, 0LL) )
        {
          v13 = (unsigned __int8 *)(16LL * *((unsigned int *)v1 + 261));
          if ( (unsigned __int8 *)NumberOfBytesRead[0] == v13 )
          {
            v2 = 1;
            for ( i = 0; i < *((_DWORD *)v1 + 261); ++i )
            {
              if ( !v2 )
                break;
              v15 = (unsigned __int64)i << 6;
              v2 = 0;
              if ( (int)CTLocalAllocPolicy::Alloc(
                          v13,
                          64,
                          (unsigned int)v12[4 * i + 2],
                          (void **)((char *)v1 + v15 + 1064)) >= 0 )
              {
                *(_DWORD *)((char *)v1 + v15 + 1072) = v12[4 * i + 2];
                if ( SetFilePointer_0(v4, v12[4 * i + 3], 0LL, 0) != -1
                  && ReadFile_0(v4, *(LPVOID *)((char *)v1 + v15 + 1064), v12[4 * i + 2], NumberOfBytesRead, 0LL)
                  && NumberOfBytesRead[0] == v12[4 * i + 2] )
                {
                  if ( IsPNGImage(*(const unsigned __int8 **)((char *)v1 + v15 + 1064)) )
                  {
                    if ( IsValidPNGImage(v16) )
                    {
                      v17 = v13 + 16;
                      v2 = 1;
                      *(_DWORD *)((char *)v1 + v15 + 1048) = v13[19]
                                                           + ((v13[18] + ((v13[17] + (v13[16] << 8)) << 8)) << 8);
                      v13 = (unsigned __int8 *)(v13[23] + ((v13[22] + ((v13[21] + (v13[20] << 8)) << 8)) << 8));
                      *(_DWORD *)((char *)v1 + v15 + 1052) = (_DWORD)v13;
                      *((_QWORD *)v1 + 8 * i + 136) = v17;
                    }
                  }
                  else
                  {
                    v2 = AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v1 + v15 + 1048));
                  }
                }
              }
            }
            LocalFree_0(v12);
          }
        }
      }
    }
  }
  WINRT_IMPL_CloseHandle(v4);
  if ( !v2 )
  {
LABEL_22:
    FreeIconResource(&v20);
    return v20;
  }
  return v1;
}
