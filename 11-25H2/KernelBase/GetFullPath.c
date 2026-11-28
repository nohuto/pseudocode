/*
 * XREFs of GetFullPath @ 0x18012377C
 * Callers:
 *     CreateSymbolicLinkW @ 0x1800FF240 (CreateSymbolicLinkW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetFullPathNameW @ 0x18001B270 (GetFullPathNameW.c)
 */

WCHAR *__fastcall GetFullPath(WCHAR *lpFileName)
{
  WCHAR *v1; // rbx
  int FullPathName_UEx; // eax
  DWORD v4; // edi
  WCHAR *Heap; // rax
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  LPWSTR FilePart; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0LL;
  FilePart = 0LL;
  v7 = 0;
  FullPathName_UEx = RtlGetFullPathName_UEx(lpFileName, 0, 0LL, &FilePart, (RTL_PATH_TYPE *)&v7);
  if ( FullPathName_UEx < 0 )
    BaseSetLastNTError(FullPathName_UEx);
  v4 = v7 >> 1;
  if ( v7 >> 1 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v4);
    v1 = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      return 0LL;
    }
    if ( !GetFullPathNameW(lpFileName, v4, Heap, &FilePart) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
      return 0LL;
    }
  }
  return v1;
}
