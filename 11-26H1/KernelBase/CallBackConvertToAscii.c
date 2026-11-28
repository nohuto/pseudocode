/*
 * XREFs of CallBackConvertToAscii @ 0x1801450B0
 * Callers:
 *     <none>
 * Callees:
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CallBackConvertToAscii(
        _QWORD *pContext,
        PENUM_PAGE_FILE_INFORMATION pPageFileInfo,
        LPCWSTR lpFilename)
{
  __int64 v3; // rax
  int cbMultiByte; // ebp
  CHAR *lpMultiByteStr; // rax
  CHAR *v9; // rdi
  unsigned int v11; // ebx

  v3 = -1LL;
  do
    ++v3;
  while ( lpFilename[v3] );
  cbMultiByte = v3 + 1;
  lpMultiByteStr = (CHAR *)LocalAlloc(0, (unsigned int)(v3 + 1));
  v9 = lpMultiByteStr;
  if ( lpMultiByteStr )
  {
    if ( WideCharToMultiByte(0, 0x400u, lpFilename, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) )
    {
      v11 = ((__int64 (__fastcall *)(_QWORD, PENUM_PAGE_FILE_INFORMATION, CHAR *))pContext[1])(
              *pContext,
              pPageFileInfo,
              v9);
    }
    else
    {
      *((_DWORD *)pContext + 4) = NtCurrentTeb()->LastErrorValue;
      v11 = 0;
    }
    LocalFree(v9);
    return v11;
  }
  else
  {
    *((_DWORD *)pContext + 4) = RtlNtStatusToDosError(-1073741670);
    return 0LL;
  }
}
