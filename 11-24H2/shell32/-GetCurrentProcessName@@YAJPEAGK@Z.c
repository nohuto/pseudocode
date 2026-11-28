/*
 * XREFs of ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1801BBF34
 * Callers:
 *     SHOpenWithDialog @ 0x18024E810 (SHOpenWithDialog.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall GetCurrentProcessName(char *a1)
{
  HANDLE CurrentProcess; // rax
  int Error; // ebx
  __int64 v4; // rdx
  char *FileNameW; // rax
  WCHAR ImageFileName[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  memset_0(ImageFileName, 0, 0x208uLL);
  CurrentProcess = GetCurrentProcess();
  if ( !K32GetProcessImageFileNameW(CurrentProcess, ImageFileName, 0x104u) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      v4 = 387LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\OpenWithTelemetry.h",
        (const char *)(unsigned int)Error);
      return (unsigned int)Error;
    }
  }
  FileNameW = (char *)PathFindFileNameW(ImageFileName);
  Error = StringCchCopyW(a1, 260LL, FileNameW);
  if ( Error < 0 )
  {
    v4 = 388LL;
    goto LABEL_4;
  }
  return 0LL;
}
