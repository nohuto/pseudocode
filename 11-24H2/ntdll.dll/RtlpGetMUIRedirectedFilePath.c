/*
 * XREFs of RtlpGetMUIRedirectedFilePath
 * Callers:
 *     RtlGetFileMUIPath
 * Callees:
 *     __security_check_cookie
 *     GetOverlayFilePathUsingChecksum
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpGetMUIRedirectedFilePathInternal
 */

__int64 __fastcall RtlpGetMUIRedirectedFilePath(
        UNICODE_STRING *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _DWORD *a4,
        char a5,
        char a6,
        void *a7)
{
  WCHAR *v11; // rbx
  NTSTATUS OverlayFilePathUsingChecksum; // eax
  int MUIRedirectedFilePathInternal; // edi
  char *Heap; // rax
  unsigned int Size[4]; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING Source; // [rsp+40h] [rbp-C0h] BYREF
  char BaseAddress[528]; // [rsp+50h] [rbp-B0h] BYREF

  memset_thunk_772440563353939046(BaseAddress, 0, 0x208uLL);
  Size[0] = 520;
  v11 = (WCHAR *)BaseAddress;
  if ( !a6 )
  {
    goto LABEL_5;
  }
  OverlayFilePathUsingChecksum = GetOverlayFilePathUsingChecksum(a1->Buffer, a2, 0LL, 0LL, Size, BaseAddress);
  if ( OverlayFilePathUsingChecksum == STATUS_BUFFER_TOO_SMALL )
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size[0]);
    v11 = (WCHAR *)Heap;
    if ( !Heap )
    {
LABEL_5:
      Source = *a1;
      MUIRedirectedFilePathInternal = RtlpGetMUIRedirectedFilePathInternal(&Source, a2, a3, a4, a5, a7);
      goto LABEL_6;
    }
    OverlayFilePathUsingChecksum = GetOverlayFilePathUsingChecksum(a1->Buffer, a2, 0LL, 0LL, Size, Heap);
  }
  if ( OverlayFilePathUsingChecksum < 0 )
  {
    goto LABEL_5;
  }
  Source = *a1;
  MUIRedirectedFilePathInternal = RtlpGetMUIRedirectedFilePathInternal(&Source, v11, a3, a4, a5, a7);
  if ( MUIRedirectedFilePathInternal < 0 )
  {
    goto LABEL_5;
  }
LABEL_6:
  if ( v11 != (WCHAR *)BaseAddress && v11 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  }
  return (unsigned int)MUIRedirectedFilePathInternal;
}
