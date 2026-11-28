/*
 * XREFs of NlsEnumUnicodeToAnsi @ 0x180080AB8
 * Callers:
 *     Internal_EnumUILanguages @ 0x18007FE00 (Internal_EnumUILanguages.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800814E0 (NlsDispatchAnsiEnumProc.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 */

__int64 __fastcall NlsEnumUnicodeToAnsi(UINT CodePage, LPCWCH lpWideCharStr, CHAR **a3)
{
  int v6; // esi
  CHAR *lpMultiByteStr; // rax
  CHAR *v8; // rbx
  DWORD v9; // ecx

  v6 = NlsStrLenW(lpWideCharStr) + 1;
  lpMultiByteStr = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(3 * v6));
  v8 = lpMultiByteStr;
  if ( !lpMultiByteStr )
  {
    v9 = 14;
LABEL_3:
    SetLastError_0(v9);
    return 0LL;
  }
  if ( !WideCharToMultiByte(CodePage, 0, lpWideCharStr, v6, lpMultiByteStr, 3 * v6, 0LL, 0LL) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = 87;
    goto LABEL_3;
  }
  *a3 = v8;
  return 1LL;
}
