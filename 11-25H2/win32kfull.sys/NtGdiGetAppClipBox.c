/*
 * XREFs of NtGdiGetAppClipBox
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepGetAppClipBox@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetAppClipBox(__int64 a1, volatile void *a2)
{
  unsigned int AppClipBox; // ebx
  _QWORD v5[14]; // [rsp+20h] [rbp-98h] BYREF
  struct tagRECT Source; // [rsp+90h] [rbp-28h] BYREF

  Source = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( v5[0] )
  {
    AppClipBox = GrepGetAppClipBox((struct XDCOBJ *)v5, &Source);
  }
  else
  {
    EngSetLastError(6u);
    AppClipBox = 0;
  }
  if ( AppClipBox )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, &Source, 0x10uLL);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
  return AppClipBox;
}
