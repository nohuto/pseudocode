/*
 * XREFs of K32GetMappedFileNameA @ 0x180145480
 * Callers:
 *     <none>
 * Callees:
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     K32GetMappedFileNameW @ 0x1800E1F60 (K32GetMappedFileNameW.c)
 */

DWORD __stdcall K32GetMappedFileNameA(HANDLE hProcess, LPVOID lpv, LPSTR lpFilename, DWORD nSize)
{
  WCHAR *v8; // rax
  WCHAR *v9; // rdi
  DWORD MappedFileNameW; // eax
  DWORD v11; // ebx
  int v12; // r9d

  v8 = (WCHAR *)LocalAlloc(0, 2LL * nSize);
  v9 = v8;
  if ( v8 )
  {
    *v8 = 0;
    MappedFileNameW = K32GetMappedFileNameW(hProcess, lpv, v8, nSize);
    if ( MappedFileNameW )
    {
      v12 = MappedFileNameW + 1;
      if ( MappedFileNameW >= nSize )
        v12 = MappedFileNameW;
      v11 = WideCharToMultiByte(0, 0x400u, v9, v12, lpFilename, nSize, 0LL, 0LL) != 0 ? MappedFileNameW : 0;
    }
    else
    {
      v11 = 0;
    }
    LocalFree(v9);
    LODWORD(v8) = v11;
  }
  return (unsigned int)v8;
}
