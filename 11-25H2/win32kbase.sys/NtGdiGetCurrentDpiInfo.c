/*
 * XREFs of NtGdiGetCurrentDpiInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DrvGetCurrentDpiInfo
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetCurrentDpiInfo(__int64 a1, volatile void *a2)
{
  __int64 v4; // r8
  int CurrentDpiInfo; // ebx
  _BYTE Source[96]; // [rsp+20h] [rbp-78h] BYREF

  memset(Source, 0, sizeof(Source));
  CurrentDpiInfo = DrvGetCurrentDpiInfo(a1, (__int64)Source, v4);
  if ( CurrentDpiInfo >= 0 )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, Source, 0x60uLL);
  }
  return (unsigned int)CurrentDpiInfo;
}
