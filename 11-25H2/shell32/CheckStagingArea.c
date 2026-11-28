/*
 * XREFs of CheckStagingArea @ 0x1801C8E80
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FB760 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 */

__int64 CheckStagingArea()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CCDBurn::_NotifyThreadProc, 0LL, 8u, 0LL) )
    return (unsigned int)ResultFromLastError();
  return v0;
}
